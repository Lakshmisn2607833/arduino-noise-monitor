Arduino-Based Smart Noise Pollution Monitoring System

1. Introduction

This project uses an Arduino Uno and KY-038 sound sensor to monitor surrounding sound activity. It displays readings on a 16×2 LCD and provides visual and audible alerts based on noise levels.

2. Objectives

- Monitor surrounding sound activity.
- Display sensor readings on an LCD.
- Classify noise into three categories.
- Provide LED and buzzer alerts.

3. Hardware Components

- Arduino Uno
- KY-038 Sound Sensor
- 16×2 I2C LCD
- Green, Yellow and Red LEDs
- Buzzer
- Breadboard, jumper wires and resistors

4. Pin Connections

Component| Arduino Pin
Sound Sensor| A0
Green LED| D2
Yellow LED| D3
Red LED| D4
Buzzer| D5
LCD SDA| A4
LCD SCL| A5

5. Working Principle

1. The sound sensor detects surrounding sound.
2. Arduino reads analog values through A0.
3. The program samples sound for 100 ms.
4. It calculates the peak-to-peak value (maximum minus minimum).
5. The reading is displayed on the LCD.
6. LEDs and buzzer indicate the noise category.

6. Noise Classification

Reading| Category| Indication
Below 15| Normal| Green LED
15–39| High| Yellow LED
40 and above| Danger| Red LED + Buzzer

7. Features

- Real-time sound monitoring.
- Peak-to-peak measurement.
- Three-level LED indication.
- Automatic buzzer alert.
- LCD and Serial Monitor display.

8. Applications

- Schools and colleges.
- Hospitals.
- Residential areas.
- Offices and workplaces.


9. Future Enhancements

- Wi-Fi or Bluetooth connectivity.
- Noise data logging.
- Calibrated dB measurement.
- Online monitoring dashboard.

10. Conclusion

This project demonstrates a low-cost noise monitoring system using Arduino, a sound sensor, LCD, LEDs and buzzer to provide real-time sound activity alerts.

11. Project Information

- Domain: Electronics and Communication Engineering
- Project Area: Embedded Systems
- Controller: Arduino Uno
- Programming: Arduino C/C++
## Arduino Source Code

The complete Arduino program is available here:

[View Arduino Code](smart_noise_monitor.ino)
### Project Image 1
![Project Image 1](WhatsApp%20Image%202026-12-13%20at%201.05.41%20PM.jpeg)

### Project Image 2
![Project Image 2](WhatsApp%20Image%202026-12-13%20at%201.05.41%20PM%20(1).jpeg)
