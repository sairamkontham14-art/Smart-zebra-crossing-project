#include <Servo.h>

#include <Servo.h>

Servo tap_servo;
Servo tap_servo1;
int sensor_pin = 4;
int tap_servo_pin =5;
int tap_servo1_pin1 =6;
int val;

void setup(){
  pinMode(sensor_pin,INPUT);
  tap_servo.attach(tap_servo_pin);
  tap_servo1.attach(tap_servo1_pin1);
   pinMode(7,OUTPUT);  // BUZZER  
  
}

void loop(){
  val = digitalRead(sensor_pin);

  if (val==0)
  {tap_servo.write(0);
  tap_servo1.write(0);
   digitalWrite(7,LOW);
  /*}
  if (val==1)
 // delay(500); 
  {*/
    delay(6000); 
    digitalWrite(7,HIGH);
    tap_servo.write(90);
  tap_servo1.write(90);
  delay(10000); 
    }
}
