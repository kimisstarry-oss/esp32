#include <Arduino.h>

#define LED_PIN 0x1

//回显数据，串口发送数据，这边回调，还在窗口端显示
void serialEvent(){
  if(Serial.available() > 0){
    String inputString = Serial.readString();
    Serial.println("SerialEvent:" + inputString);
}
}

void setup() {
  // put your setup code here, to run once:
  //配置串口
  Serial.begin(115200);
  //配置引脚输出模式
  pinMode(LED_PIN,OUTPUT);//默认打开时钟
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(LED_PIN,HIGH);
  delay(1000);
  digitalWrite(LED_PIN,LOW);
  delay(1000);

  Serial.println("Hello World!");
  Serial.print("Hellow World!");
  Serial.printf("Hello World! %d\n",1234);
}
