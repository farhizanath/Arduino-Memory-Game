// VARIABLES DEFINITION
int LED4 = 4;
int LED5 = 5;
int LED6 = 6;
int button4 = 8;
int button5 = 10;
int button6 = 12;
int buzzer = 3;
int number;
int index = 3; // THE MINIMUM SEQUENCE SIZE IS 3
int i;
int data[50]; // THE MAXIMUM SEQUENCE SIZE IS 50
int indata[50];
bool gameOver = false;
bool roundOver = false;

void setup(){
  // SETUP
  Serial.begin(9600);
  randomSeed(analogRead(A0));
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(button4, INPUT_PULLUP);
  pinMode(button5, INPUT_PULLUP);
  pinMode(button6, INPUT_PULLUP);
}

void loop() {
  // (RE)DEFINITION
  index = 3;
  gameOver = false;

  // MAIN GAME
  while (!gameOver) {
    // CLEAN THE ARRAY
    for (int i = 0; i < index; i++) {
      data[i] = 0;
    }
    for (int i = 0; i < index; i++) {
      indata[i] = 0;
    }

    // START
    delay(2000);
    digitalWrite(LED4, HIGH);
    digitalWrite(LED5, HIGH);
    digitalWrite(LED6, HIGH);
    tone(buzzer, 200);
    Serial.println("START");
    delay(2000);
    digitalWrite(LED4, LOW);
    digitalWrite(LED5, LOW);
    digitalWrite(LED6, LOW);
    noTone(buzzer);
    delay(3000);
    

    // RANDOMIZE THE SEQUENCE
    for (int i = 0; i < index; i++) {
      number = random(4, 7);
      data[i] = number;
      digitalWrite(number, HIGH);
      delay(1500);
      digitalWrite(number, LOW);
      delay(1500);
    }

    // SEQUENCE INPUT
    roundOver = false;
    while (!roundOver) {
      i = 0;
      while (i < index) {
        if (digitalRead(button4) == 0) {
          indata[i] = 4;
          i++;
          delay(1000);
        } else if (digitalRead(button5) == 0) {
          indata[i] = 5;
          i++;
          delay(1000);
        } else if (digitalRead(button6) == 0) {
          indata[i] = 6;
          i++;
          delay(1000);
        }
        if (i == (index - 1)) {
          roundOver = true;
        }
      }
    }

    // CHECK THE INPUT 
    for (int i = 0; i < index; i++) {
      if (data[i] != indata[i]) {
        gameOver = true;
        break;
      }
    }

    // EXPAND THE SEQUENCE SIZE IF CORRECT
    Serial.println("CORRECT");
    index++;
  }

  // GAME OVER
  Serial.println("GAME OVER!");
  digitalWrite(LED4, HIGH);
  digitalWrite(LED5, HIGH);
  digitalWrite(LED6, HIGH);
  tone(buzzer, 200);
  delay(2500);
  digitalWrite(LED4, LOW);
  digitalWrite(LED5, LOW);
  digitalWrite(LED6, LOW);
  noTone(buzzer);
}

