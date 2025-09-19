/*
filename: oceanlevels67.cpp
programmer: cole fischbach
date:9/18/2025
purpose:Assuming the ocean's level is currently rising at about 1.5 millimeters per year, write a program that displays:
• The number of millimeters higher than the current level that the ocean's level will be in 5 years.
• The number of millimeters higher than the current level that the ocean's level will be in 7 years.
• The number of millimeters higher than the current level that the ocean's level will be in 10 years.

*/

#include <iostream>
using namespace std;

int main()
{


    cout << "Ocean Level Rise :\n";
    cout << "In 5 years, the ocean's level will be " <<  1.5  * 5   << " millimeters higher than the current level.\n" ;
    cout << "In 7 years, the ocean's level will be " << 1.5 * 7   << " millimeters higher than the current level \n";
    cout << "In 10 years, the ocean's level will be " << 1.5 * 10 << " millimeters higher than the current level.\n";

    return 0;


}