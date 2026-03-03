// Chapter2Problem3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <iomanip> // for std::fixed and std::setprecision

int main() {
    // Given survey data
    const int totalCustomers = 16500;
    const double percentEnergyDrinkers = 0.15; // 15%
    const double percentCitrusDrinkers = 0.58;  // 58% of energy drinkers

    // Calculate number of energy drink customers
    int energyDrinkCustomers = static_cast<int>(totalCustomers * percentEnergyDrinkers + 0.5);
    // +0.5 for rounding to nearest integer

    // Calculate number of citrus-flavored drink customers
    int citrusDrinkCustomers = static_cast<int>(energyDrinkCustomers * percentCitrusDrinkers + 0.5);

    // Display results
    std::cout << "Survey Results:\n";
    std::cout << "-----------------------------\n";
    std::cout << "Total customers surveyed: " << totalCustomers << "\n";
    std::cout << "Customers who purchase one or more energy drinks per week: "
        << energyDrinkCustomers << "\n";
    std::cout << "Customers who prefer citrus-flavored energy drinks: "
        << citrusDrinkCustomers << "\n";

    return 0;
}

