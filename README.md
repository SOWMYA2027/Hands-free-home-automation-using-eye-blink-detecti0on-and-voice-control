
# Hands-Free Home Automation Using Eye Blink Detection and Voice Control

## Project Overview
A hands-free home automation system designed to help users control household appliances using eye-blink gestures and voice commands.

The system combines embedded hardware, sensor input, speech recognition and relay-based appliance control.

## Objectives
- Enable appliance control without physical switches.
- Detect eye-blink signals using an eye-blink sensor.
- Recognize voice commands through a microphone.
- Control electrical appliances using relay modules.
- Improve accessibility and convenience.

## Technologies Used
- Python
- Embedded C / Arduino
- ESP32
- Eye Blink Sensor
- Voice Recognition
- Serial Communication
- Relay Module

## Key Features
- Eye-blink-based light control
- Voice-controlled light and fan
- Multiple appliance control
- Serial communication between Python and ESP32

## Project Architecture

Eye Blink Sensor → ESP32 → Relay Module → Appliance

Microphone → Python Speech Recognition → Serial Communication → ESP32 → Relay Module

## Sample Voice Commands
- Light On
- Light Off
- Fan On
- Fan Off
- All Off

## Installation

1. Clone the repository.
2. Install Python dependencies:
   pip install -r requirements.txt
3. Upload esp32_firmware.ino to the ESP32.
4. Update the ESP32 COM port in main.py.
5. Connect the microphone.
6. Run:
   python main.py

## Future Enhancements
- Mobile application integration
- Real-time appliance status monitoring
- Multiple blink gesture recognition
- IoT dashboard integration

## Author
Sowmya S.

## Project Type
Final Year Engineering Project
