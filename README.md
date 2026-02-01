# Arduino-Memory-Game

# Description
A simple memory game using Arduino R3. Randomizing sequences of 3 LEDs and using push button as input.

# Components
1. Arduino UNO R3
2. Breadboard
3. 11 jumper wires
4. 3 220 ohm resistors
5. 3 LEDs
6. Passive buzzer
7. 3 push buttons

# How It Works
* In the first round, the randomized sequence size is 3
1. Randomize the LEDs sequence
2. Waiting input from player until the input sequence size is equal with the randomized sequence 
3. Checking the random sequence with user input sequence
4. Game over and looping to the first round if there are differences between the sequences
5. Adding 1 more to the randomized sequence size and go to the next round if player answered correctly

# Demo
https://youtu.be/2ISebTtoKJc?si=s514pBpysf4szW9D

# Notes
This project was built around Memory Game project from Robonyx Projects.
https://www.robonyx.tech/projects/cmj142b09000104jll3rgk0pt
