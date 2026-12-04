// Copyright (c) 2026 Nathan Greenfield. All rights reserved

#include <iostream>
#include <string>

int main()
{
	// Declare Variables
	std::string userName;
	int feetCalc = 0;
	int inchCalc = 0;
	double weightCalc = 0.0;

	// User Interaction
	std::cout << "Hello, whose BMI shall I calculate? ";
	std::cin >> userName;
	std::cout << "Okay first I need " << userName << "'s" << " height." << " I'll take it in feet and inches. " << std::endl;
	std::cout << "Feet first... ";
	std::cin >> feetCalc;
	std::cout << "Now inches... ";
	std::cin >> inchCalc;
	std::cout << "Thanks. " << "Now I need " << userName << "'s " << "weight in pounds." << std::endl;
	std::cout << "Please enter " << userName << "'s " << "weight... ";
	std::cin >> weightCalc;

	// Math For Total
	int inchSum = feetCalc * 12 + inchCalc;
	double heightMeters = inchSum / 39.3701;
	double massKilo = weightCalc / 2.20462;
	double numBMI = massKilo / (heightMeters * heightMeters);
	// Result Display
	std::cout << userName << "'s " << "BMI is " << numBMI << std::endl;
	return 0;
}