int PIR_pin = 13;
int LED_pin = 14;
int PIR_status = 0;

void setup() {
  pinMode(PIR_pin, INPUT);
  pinMode(LED_pin, OUTPUT);
  Serial.begin(9600);
  Serial.println("serial monitor connected");
}

void loop() {
  PIR_status = digitalRead(PIR_pin);
  if (PIR_status == HIGH){
    Serial.println("Motion Detected!");
    digitalWrite(LED_pin,HIGH);
  }
  else{
    Serial.println("-");
    digitalWrite(LED_pin,LOW);
  }
  delay(100);
}
