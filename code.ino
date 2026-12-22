```cpp
unsigned long prevmillism=0;
unsigned long prevmillisl=0;
const unsigned long timel=400;
unsigned long prevmillisb=0;
const unsigned long timebh=200;
const unsigned long timebl=500;
int threshold=400;
bool lstate=false;
bool gstate=false;
bool prevgstate=false;
bool bzstate=false;
void setup()
{
  pinMode(9, OUTPUT);
  Serial.begin(9600);
  noTone(8);
  digitalWrite(9, lstate);
}

void loop()
{
 int value=analogRead(A0);
  if(value>=threshold){
    gstate=true;
    if(gstate!=prevgstate){
    tone(8, 1000);
    Serial.println("GAS DETECTED");
    bzstate=true;
    prevmillisb=millis();
    }
    if(millis()-prevmillisl>=timel){
    lstate=!lstate;
    prevmillisl=millis();
    }
    if(bzstate==true){
    if(millis()-prevmillisb>=timebh){
    noTone(8);
    prevmillisb=millis();
    bzstate=!bzstate;
    }
    }
    else{
    if(millis()-prevmillisb>=timebl){
    tone(8, 1000);
    prevmillisb=millis();
    bzstate=!bzstate;
    }
    }
    if(millis()-prevmillism>=timebl){
    Serial.println(value);
    prevmillism=millis();
    }
    prevgstate=gstate;
  }
  if(value<threshold){
  bzstate=false;
  gstate=false;
    if(prevgstate==true){
    Serial.println("NORMAL CONDITIONS");
    prevgstate=false;
    }
  lstate=false;
  prevmillisl=0;
  prevmillisb=0;
  noTone(8);
  }
  digitalWrite(9, lstate);
}
```
