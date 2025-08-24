#include<Servo.h>
Servo motor;

void setup(){
  motor.attach(13);
  Serial.begin(9600);
}

void loop(){
  int i,j;
  for(i=0;i<100;i++){
   motor.write(i);
    delay(10);}
    Serial.println("Motor is rotating in Clockwise direction");
  for(j=100;j>0;j--){
    motor.write(j);
    delay(10);
  }
    Serial.println("Motor is rotating in Anticlockwise direction");
}
