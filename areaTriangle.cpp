// Copyright (c) 2026 Emmanuella Taiwo All rights reserved
// Created by: Emmanuella Taiwo
// Date: 3rd December,2026
// This program calculates the area of a triangle using
// the base and height and it catches errors if the user
// enters a non numeric value in a try catch block

#include <iostream>
#include <stdexcept>

void calcArea(float base, float height) {
    float area = (base * height) / 2;
    std::cout << "The area of the triangle is: " << area << " cm²" << std::endl;
}

main() {
    // declare variables
    float base;
    float height;
    try {
        // get the base and height from the user
        std::cout << "Enter the base of the triangle (cm): ";
        if (!(std::cin >> base)) {
            throw std::invalid_argument("Invalid input");
        }
        std::cout << "Enter the height of the triangle (cm): ";
        if (!(std::cin >> height)) {
            throw std::invalid_argument("Invalid input");
        }
        calcArea(base, height);
    } catch (const std::invalid_argument&) {
        std::cout << "One or more of the inputs are invalid." << std::endl;
    }
}
