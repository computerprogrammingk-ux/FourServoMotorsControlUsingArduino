# Four Servo Motors Control Using Arduino

## Project Description

This project demonstrates how to control four servo motors using an Arduino Uno R3.

The four servo motors perform a Sweep motion for 2 seconds. After the 2-second Sweep period is completed, all four servo motors stop and hold their position at 90 degrees.

The circuit was designed, programmed, and simulated using Tinkercad Circuits.

---

## Project Objective

The objective of this project is to:

- Control four servo motors using an Arduino Uno R3.
- Make all four servo motors perform a Sweep motion.
- Run the Sweep motion for 2 seconds.
- Stop the Sweep motion after 2 seconds.
- Move all four servo motors to 90 degrees.
- Keep all servo motors fixed at 90 degrees.

---

## Components Used

The following components were used in this project:

- 1 Arduino Uno R3
- 4 Micro Servo Motors
- 1 Breadboard
- Jumper Wires
- Tinkercad Circuits

---

## Circuit Connections

The four servo motors are connected to the Arduino Uno using digital pins 9, 10, 11, and 12.

| Servo Motor | Signal Pin     | Power | Ground |
| ----------- | -------------- | ----- | ------ |
| Servo 1     | Arduino Pin 9  | 5V    | GND    |
| Servo 2     | Arduino Pin 10 | 5V    | GND    |
| Servo 3     | Arduino Pin 11 | 5V    | GND    |
| Servo 4     | Arduino Pin 12 | 5V    | GND    |

### Power Connections

- The Arduino 5V pin is connected to the positive (+) power rail of the breadboard.
- The Arduino GND pin is connected to the negative (-) power rail of the breadboard.
- The Power pins of all four servo motors are connected to the positive (+) rail of the breadboard.
- The Ground pins of all four servo motors are connected to the negative (-) rail of the breadboard.

### Signal Connections

- Servo 1 Signal -> Arduino Pin 9
- Servo 2 Signal -> Arduino Pin 10
- Servo 3 Signal -> Arduino Pin 11
- Servo 4 Signal -> Arduino Pin 12

---

## How the Project Works

1. The Arduino Uno starts the program.
2. The four servo motors are initialized.
3. Servo 1 is connected to digital pin 9.
4. Servo 2 is connected to digital pin 10.
5. Servo 3 is connected to digital pin 11.
6. Servo 4 is connected to digital pin 12.
7. All four servo motors start performing the Sweep motion together.
8. The servo motors move through different angles during the Sweep motion.
9. The Sweep operation continues for 2 seconds.
10. After 2 seconds, the Sweep motion stops.
11. All four servo motors move to 90 degrees.
12. The four servo motors remain fixed at 90 degrees.

---

## Arduino Library

This project uses the Arduino Servo library.

The library is included in the Arduino code using:

`#include <Servo.h>`

The Servo library is used to control the position of each servo motor.

---

## Servo Pin Configuration

The servo motors are configured in the Arduino program as follows:

- Servo 1 -> Pin 9
- Servo 2 -> Pin 10
- Servo 3 -> Pin 11
- Servo 4 -> Pin 12

---

## Sweep Duration

The Sweep motion duration is set to 2000 milliseconds.

2000 milliseconds = 2 seconds.

After this time is completed, the program stops the Sweep operation and moves all four servo motors to 90 degrees.

---

## Final Position

After completing the Sweep motion for 2 seconds:

- Servo 1 holds at 90 degrees.
- Servo 2 holds at 90 degrees.
- Servo 3 holds at 90 degrees.
- Servo 4 holds at 90 degrees.

The servo motors remain at this position for the rest of the simulation.

---

## Software Used

The following software was used to create and test this project:

- Tinkercad Circuits
- Arduino C/C++

Tinkercad was used to design the electronic circuit, write the Arduino code, and simulate the operation of the four servo motors.

---

## Simulation

The project was tested using the Tinkercad simulation environment.

When the simulation starts:

1. The four servo motors begin the Sweep motion.
2. The Sweep motion runs for 2 seconds.
3. After 2 seconds, all four servo motors move to 90 degrees.
4. All four servo motors remain fixed at 90 degrees.

The simulation successfully demonstrates the required behavior.

---

## Project Files

The project folder is organized as follows:

    servo_project/
    |
    |-- Code_ino/
    |
    |-- image/
    |
    |-- README.md
    |
    |-- Video.mp4

### Code_ino Folder

The `Code_ino` folder contains the Arduino source code file used to control the four servo motors.

The Arduino source code is saved as an `.ino` file.

### image Folder

The `image` folder contains screenshots of the Tinkercad circuit and project simulation.

The images are stored separately and are not displayed inside this README file.

### Video.mp4

The `Video.mp4` file contains a demonstration of the complete project running in Tinkercad.

The video demonstrates:

- The complete circuit.
- The four servo motors.
- The Arduino code.
- The Sweep motion of the four servo motors.
- The Sweep operation running for 2 seconds.
- All four servo motors stopping and holding at 90 degrees after 2 seconds.

### README.md

The `README.md` file contains the complete documentation and explanation of the project.

---

## Expected Output

When the simulation is started:

1. All four servo motors start moving together.
2. The motors perform the Sweep motion.
3. The Sweep motion continues for 2 seconds.
4. After 2 seconds, the Sweep operation stops.
5. All four servo motors move to the 90-degree position.
6. All four servo motors remain fixed at 90 degrees.

---

## Result

The project was successfully implemented and simulated using Tinkercad Circuits.

All four servo motors successfully perform the Sweep motion for 2 seconds.

After the 2-second Sweep period is completed, all four servo motors stop and hold their position at 90 degrees.

The final simulation meets the required task specifications.
