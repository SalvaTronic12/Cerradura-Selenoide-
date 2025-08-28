
int cerradura = 13;

void setup() {
 pinMode(cerradura,OUTPUT);
}

void loop() {
digitalWrite(cerradura,LOW);
delay(2000);
digitalWrite(cerradura,HIGH);
delay(2000);

 
 
}