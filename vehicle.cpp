// vehicle.cpp
// D. Singletary
// 11/5/24
// simulates a vehicle with multiple inheritance and a friend function

#include <iostream>
using namespace std;

// Base class 1: Engine
class Engine {
protected:
    int horsepower;

public:
    Engine(int hp) : horsepower(hp) {}
};

// Base class 2: Body
class Body {
protected:
    string body_type;

public:
    Body(string type) : body_type(type) {}
};

// Derived class that should inherit from Engine and Body
class Vehicle
    : public Engine, public Body
{
private:
    string model;

public:
    // Constructor that initializes Engine, Body, and model
    Vehicle(int hp, string type, string mdl)
        : Engine(hp), Body(type)
    {
        model = mdl;
    }

    // Friend function declaration to access private and protected members
    friend void displayVehicleDetails(const Vehicle& car);
};

// Friend function definition
void displayVehicleDetails(const Vehicle& car)
{
    cout << "Vehicle Model: " << car.model << endl;
    cout << "Engine Horsepower: " << car.horsepower << endl;
    cout << "Body Type: " << car.body_type << endl;
}

int main() {
    // Create an object of the Vehicle class
    Vehicle car(150, "Sedan", "Toyota Camry");

    // Use the friend function to display vehicle details
    displayVehicleDetails(car);

    return 0;
}
