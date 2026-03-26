// this is an incredible work of engineering. you should be astounded by the 
// absolute glory of this assignment

void setup() {
  pinMode(8, INPUT);
  pinMode(19, OUTPUT);
  pinMode(18, OUTPUT);
  pinMode(17, OUTPUT);
}

void loop() {
  if (digitalRead(8) == HIGH)
  {
    digitalWrite(19, HIGH);
    delay(500);             
    digitalWrite(19, LOW);   
    delay(500);
    digitalWrite(18, HIGH);
    delay(500);             
    digitalWrite(18, LOW);   
    delay(500); 
    digitalWrite(17, HIGH);
    delay(500);                 
    digitalWrite(17, LOW);  
    delay(500); 
  }
}

// Jonathan Tsang has edited this file with a new comment at the bottom.
//hello this is Gargi and Jonathan is teaching me how to use github
