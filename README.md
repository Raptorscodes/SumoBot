# Autonomous SumoBot

![Arduino](https://img.shields.io/badge/Arduino-blue?logo=arduino&style=flat-square)
![C++](https://img.shields.io/badge/C++-blue?logo=c%2B%2B&style=flat-square)
![Electronics](https://img.shields.io/badge/Electronics-yellow?style=flat-square)
![Hardware Project](https://img.shields.io/badge/Hardware_Project-orange?style=flat-square)


A small autonomous robot designed for sumo competitions and the winner of high school's SumoBot class competition.

### Hardware Used
  - Used an Arduino UNO for the microcontroller for the bot.
  - 2 Color sensors to detect the edge of the arena.
  - 2 continous Servo Motors.
  - Ultrasonic Sensor for distance checking.
  - Battery pack.
  - Metal chassis.

### Libraries and Software Used
  - Software
    - Arudino IDE
  - Libraries
    - 'Servo.h' - Allows us to communicate with the servo motors.
 
### Algorithm
- The match starts, the bot goes in a straight line, when the color sensors on the bottom of the robot reads white, indicating the edge of the arena, the bot reverses hard till the centre of the arena and turns around, continuing in a staright line.
- When the ultrasonic sensor on the front of the robot detects the enemy, the bot speeds up to ram the enemy out of the arena.

### Demo Videos (My bot starts the match on the right side)

https://github.com/user-attachments/assets/f1d6bae3-4c0c-4439-b5e5-f93dfd7d24ad

Tournament Finals 1

https://github.com/user-attachments/assets/5bc79e49-7574-487d-8377-2bf30f6366a2

Tournament Finals 2
