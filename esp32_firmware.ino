
// Hands-Free Home Automation
// ESP32 + Eye Blink Sensor + Relay Module

#define EYE_SENSOR 34
#define LIGHT_RELAY 26
#define FAN_RELAY 27

// Change this if your sensor produces LOW when activated.
#define EYE_ACTIVE_STATE HIGH

bool lightState = false;
bool fanState = false;

unsigned long lastBlinkTime = 0;
const unsigned long blinkDelay = 1000;

void setRelay(int pin, bool state) {
  // Assumes an active-LOW relay module.
  digitalWrite(pin, state ? LOW : HIGH);
}

void setup() {
  Serial.begin(115200);

  pinMode(EYE_SENSOR, INPUT);
  pinMode(LIGHT_RELAY, OUTPUT);
  pinMode(FAN_RELAY, OUTPUT);

  // Keep appliances OFF at startup.
  setRelay(LIGHT_RELAY, false);
  setRelay(FAN_RELAY, false);

  Serial.println("Home automation system ready");
}

void loop() {
  // Eye-blink detection
  int eyeValue = digitalRead(EYE_SENSOR);

  if (eyeValue == EYE_ACTIVE_STATE &&
      millis() - lastBlinkTime > blinkDelay) {

    lightState = !lightState;
    setRelay(LIGHT_RELAY, lightState);

    lastBlinkTime = millis();

    Serial.println("BLINK_DETECTED");
    Serial.println(lightState ? "LIGHT_ON" : "LIGHT_OFF");
  }

  // Receive voice commands from Python
  if (Serial.available()) {
    String command = Serial.readStringUntil('\n');
    command.trim();

    if (command == "LIGHT_ON") {
      lightState = true;
      setRelay(LIGHT_RELAY, true);
    }
    else if (command == "LIGHT_OFF") {
      lightState = false;
      setRelay(LIGHT_RELAY, false);
    }
    else if (command == "FAN_ON") {
      fanState = true;
      setRelay(FAN_RELAY, true);
    }
    else if (command == "FAN_OFF") {
      fanState = false;
      setRelay(FAN_RELAY, false);
    }
    else if (command == "ALL_OFF") {
      lightState = false;
      fanState = false;
      setRelay(LIGHT_RELAY, false);
      setRelay(FAN_RELAY, false);
    }

    Serial.println("COMMAND_RECEIVED: " + command);
  }

  delay(20);
}
