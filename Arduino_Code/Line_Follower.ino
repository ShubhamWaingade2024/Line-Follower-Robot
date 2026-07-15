
//Line Following Robot using Arduino UNO

// IR Sensor Pins
#define LEFT_SENSOR 2
#define RIGHT_SENSOR 3


// Motor Driver Pins
#define ENA 5
#define ENB 6

#define IN1 8
#define IN2 9
#define IN3 10
#define IN4 11

// Motor Speed (0-255)
int motorSpeed = 180;

void setup()
{
    pinMode(LEFT_SENSOR, INPUT);
    pinMode(RIGHT_SENSOR, INPUT);

    pinMode(ENA, OUTPUT);
    pinMode(ENB, OUTPUT);

    pinMode(IN1, OUTPUT);
    pinMode(IN2, OUTPUT);
    pinMode(IN3, OUTPUT);
    pinMode(IN4, OUTPUT);

    analogWrite(ENA, motorSpeed);
    analogWrite(ENB, motorSpeed);
}

void loop()
{
    int leftSensor = digitalRead(LEFT_SENSOR);
    int rightSensor = digitalRead(RIGHT_SENSOR);

    if (leftSensor == LOW && rightSensor == LOW)
    {
        moveForward();
    }
    else if (leftSensor == LOW && rightSensor == HIGH)
    {
        turnLeft();
    }
    else if (leftSensor == HIGH && rightSensor == LOW)
    {
        turnRight();
    }
    else
    {
        stopRobot();
    }
}

// Motor Functions

void moveForward()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);

    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
}

void turnLeft()
{
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);

    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
}

void turnRight()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);

    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
}

void stopRobot()
{
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);

    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
}