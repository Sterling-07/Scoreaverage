// Scoreaverage.cpp : This file contains the 'main' function. Program execution begins and ends there.
//File Name: Score Average
// Programmer: Philip Rodgers
//Requirements: Take three scores and get their average

#include <iostream>
using namespace std;

int main()
{
    int score1, score2, score3, sum;
    double average;

    cout << "Please enter your first score ";
    cin >> score1;
    cout << "Please enter your second score ";
    cin >> score2;
    cout << "Please enter your third score ";
    cin >> score3;

    average = (score1 + score2 + score3) / 3;

    cout << "Your average is " << average;
}


