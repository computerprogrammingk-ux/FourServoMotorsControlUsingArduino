#include <Servo.h>

Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;

const unsigned long sweepDuration = 2000;
unsigned long startTime;

void setup()
{
  // Connect the four servo motors
  servo1.attach(9);
  servo2.attach(10);
  servo3.attach(11);
  servo4.attach(12);

  // Start counting the 2-second Sweep period
  startTime = millis();
}

void loop()
{
  // Sweep from 0 to 180 degrees
  for (int pos = 0; pos <= 180; pos++)
  {
    // Stop Sweep exactly after 2 seconds
    if (millis() - startTime >= sweepDuration)
    {
      holdAt90();
    }

    servo1.write(pos);
    servo2.write(pos);
    servo3.write(pos);
    servo4.write(pos);

    delay(15);
  }

  // Sweep from 180 to 0 degrees
  for (int pos = 180; pos >= 0; pos--)
  {
    // Stop Sweep exactly after 2 seconds
    if (millis() - startTime >= sweepDuration)
    {
      holdAt90();
    }

    servo1.write(pos);
    servo2.write(pos);
    servo3.write(pos);
    servo4.write(pos);

    delay(15);
  }
}

void holdAt90()
{
  // Hold all servo motors at 90 degrees
  servo1.write(90);
  servo2.write(90);
  servo3.write(90);
  servo4.write(90);

  // Stay at 90 degrees
  while (true)
  {
    delay(100);
  }
}