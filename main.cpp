// Stephen Caldwell
// CSC.1202.502 C++ Software Dev 
// December 7, 2026
// Programming Assignment 15b - Templates 

#include<iostream> 
#include<cmath>
using namespace std; 

// Calculates half of a floating-point value.
template <typename T>
T half(T value) { 
    return value / 2;
}

// Calculate half of an integer and rounds the result. 
int half(int value) { 
    return static_cast<int>(round(static_cast<double>(value) / 2));
}

int main() { 

    // Tests the half function using different data types.
    double doubleValue = 7.0;
    float floatValue = 5.0f;
    int intValue = 3; 

    cout << "Double: " << half(doubleValue) << endl;
    cout << "Float: " << half(floatValue) << endl;
    cout << "Integer: " << half(intValue) << endl;


    return 0;
}