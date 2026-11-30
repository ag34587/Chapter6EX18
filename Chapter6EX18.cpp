
#include <iostream>
using namespace std;

double nextPopulation(double population, double birthRate, double deathRate) {
    return population * (1.0 + birthRate) * (1.0 - deathRate);
}

int main() {
    double startPop;
    double birthRate;
    double deathRate;
    int years;

    do {
        cout << "Enter starting population (minimum 2): ";
        cin >> startPop;
    } while (startPop < 2);

    cout << "Enter annual birth rate (as decimal, e.g. 0.05): ";
    cin >> birthRate;

    cout << "Enter annual death rate (as decimal, e.g. 0.02): ";
    cin >> deathRate;

    do {
        cout << "Enter number of years (minimum 1): ";
        cin >> years;
    } while (years < 1);

    cout << "\nStarting population: " << startPop << "\n";

    double currentPop = startPop;
    for (int year = 1; year <= years; year++) {
        currentPop = nextPopulation(currentPop, birthRate, deathRate);
        cout << "Year " << year << ": " << currentPop << "\n";
    }

    return 0;
}