/*
Program 4-2
Filename:ShippingCharge.cpp
Date : 5/10/2026
Programmer Thomas Pressey
Step 1: Ask the user to enter the weight of the package and the distance to be shipped.
Step 2: The program then does some step-throughs to display to the user the charge(s)





*/
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    double weight, distance, rate, total_charges;

    // Get user input for weight
    cout << "Enter the weight of the package (in kg): ";
    cin >> weight;

    // Input Validation for weight
    if (weight <= 0 || weight > 20) {
        cout << "Error: Weight must be greater than 0 and no more than 20kg." << endl;
        return 0;
    }

    // Get user input for distance
    cout << "Enter the distance to be shipped (in miles): ";
    cin >> distance;

    // Input Validation for distance
    if (distance < 10 || distance > 3000) {
        cout << "Error: Distance must be between 10 and 3,000 miles." << endl;
        return 0;
    }

    // Determine the rate per 500 miles based on weight tiers
    if (weight <= 2)
        rate = 1.10;
    else if (weight <= 6)
        rate = 2.20;
    else if (weight <= 10)
        rate = 3.70;
    else // Over 10kg up to 20kg
        rate = 4.80;

    // Calculate total charges
    // Note: ceil is used because any fraction of 500 miles is charged the full 500-mile rate
    total_charges = ceil(distance / 500.0) * rate;

    // Display the results formatted as currency
    cout << fixed << showpoint << setprecision(2);
    cout << "\nThe shipping charges are: $" << total_charges << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
