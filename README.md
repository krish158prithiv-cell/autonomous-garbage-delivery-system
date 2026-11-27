# TBWC Autonomous Robot

Arduino-controlled Teddy Bear Wheelchair at the University of Guelph. I was the lead programmer for Team 6, and we placed **2nd overall in the course competition**.

## How it worked

The robot drove forward, stopped to trigger the delivery mechanism with a servo, then backed up and stopped again. I wrote the Arduino C++ sketch that ran the sequence and used an L298N motor driver to control the drive motor.

## What I worked on

When the servo wasn’t moving as expected, I tested it on its own before going back to the full sketch. I also gave the forward and reverse legs their own timing settings so I could adjust one without changing the other during test runs.

The chassis and delivery mechanism were a team effort. My main role was getting the code and hardware to work together.

## What I Troubleshot

When the servo wouldn’t move during a full run, I spent too long troubleshooting the entire robot at once. The test that actually helped was a small Arduino sketch that only commanded the servo to move. When it didn't responded, we checked our code with another servo motor which ended up working. Now I had a knew that the issue wasn't with the code but rather with the components.

If I did it again, I’d start with that baseline, then test the servo right after the motor stops. That’s the point where the two systems have to work together. If the servo worked on its own but failed at that step, I’d know which part of the sequence to investigate before running the entire robot again.
