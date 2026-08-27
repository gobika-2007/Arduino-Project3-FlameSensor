int led=13;
int soilmoisturepin=8;
void setup(){
  pinMode(8,INPUT);
  pinMode(13,OUTPUT);
  Serial.begin(115200);
}
void loop(){
  if(digitalRead(8)==LOW){
    digitalWrite(13,HIGH);
    Serial.println("Sensor Detected");
    delay(1000);
  }
  else{
    digitalWrite(13,LOW);
    Serial.println("Sensor not Detected");
    delay(1000);
  }
}