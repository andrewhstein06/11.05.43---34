//Andrew Stein
//5/2/2023
//The purpose of this program is to display numbers 20 - 180 but only every 20

#include <iostream>

using namespace std;

int main()
{
    float runningTotal = 0.0;
    char sentinalValue = 'a';
    int companyCounter = 1;
    int numberOfPeople = 0;
    int totalNumberOfPeople = 0;
    float Average = 0.0;

    do {
        cout << "Please enter the number of people for comapny # " << companyCounter << " (Enter '-1' when complete): ";
        cin >> numberOfPeople;

        if (numberOfPeople != 0){
            if (numberOfPeople <= 3) {
                runningTotal += numberOfPeople * 150.0;
            }
            else if (numberOfPeople <= 9) {
                runningTotal += numberOfPeople * 100.0;
            }
            else {
                runningTotal += numberOfPeople * 90.0;
            }
            totalNumberOfPeople += numberOfPeople;
            companyCounter += 1;
        }

    } while (numberOfPeople != -1);

    Average = runningTotal / totalNumberOfPeople;

    cout << "Total People: " << totalNumberOfPeople << endl;
    cout << "Total Charge: " << runningTotal << endl;
    cout << "Total Average: " << Average << endl;
}// end of main

//set fixed, sentianl vale