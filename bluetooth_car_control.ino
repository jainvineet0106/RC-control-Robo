#include "SoftwareSerial.h"
SoftwareSerial MyBlue(2, 3); // RX | TX 

int leftA = 4;
int leftB = 5;
int rightA = 6;
int rightB = 7;
char data = " ";

void forward()
{
  digitalWrite(leftA,HIGH);
  digitalWrite(leftB,LOW);

  digitalWrite(rightA,HIGH);
  digitalWrite(rightB,LOW);
}
void backward()
{
  digitalWrite(leftA,LOW);
  digitalWrite(leftB,HIGH);
  
  digitalWrite(rightA,LOW);
  digitalWrite(rightB,HIGH);
}
void left()
{
  digitalWrite(leftA,LOW);
  digitalWrite(leftB,HIGH);
  
  digitalWrite(rightA,HIGH);
  digitalWrite(rightB,LOW);
}
void right()
{
  digitalWrite(leftA,HIGH);
  digitalWrite(leftB,LOW);
  
  digitalWrite(rightA,LOW);
  digitalWrite(rightB,HIGH);
}
void stop()
{
  digitalWrite(leftA,LOW);
  digitalWrite(leftB,LOW);
  
  digitalWrite(rightA,LOW);
  digitalWrite(rightB,LOW);
}

void setup() 
{
  pinMode(leftA,OUTPUT);
  pinMode(leftB,OUTPUT);
  pinMode(rightA,OUTPUT);
  pinMode(rightB,OUTPUT);
  Serial.begin(9600);
  MyBlue.begin(38400);
}
  
void loop() 
{  
  data = MyBlue.read();
  // if(distance > 30)
  // {
  //   data = MyBlue.read();
  //   // if (MyBlue.available())
  //   // {
      
  //   //   Serial.println(data);
  //   // }    
  // }
  Serial.println(data);
  if(data == 'F')
  {
    forward();
  }
  else if(data == 'B')
  {
    backward();
  }
  else if(data == 'L')
  {
    left();
  }
  else if(data == 'R')
  {
    right();
  }
  else if(data == 'S')
  {
    stop();
  }
}
