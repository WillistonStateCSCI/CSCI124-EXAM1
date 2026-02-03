  
#include <iostream>
#include <cmath>
#include <iomanip>
 
using namespace std;

void getData(int& wind, int& fahrenheit);
int calculateWindChillFactor(int wind, int fahrenheit);

int main()
{
	int windSpeed;
	int temperatureFahrenheit;
	int windChillFactor;

    cout << fixed << showpoint << setprecision(2);

    getData(windSpeed, temperatureFahrenheit);

	windChillFactor = calculateWindChillFactor(windSpeed, temperatureFahrenheit);

	cout << "Current temperature: " << temperatureFahrenheit
		 << "F" << endl;
	cout << "Windchill factor: " << windChillFactor << "F" << endl;

	return 0;
}

void getData(int& wind, int& fahrenheit)
{
	//Add the code for your getData function here
}

int calculateWindChillFactor(int wind, int fahrenheit)
{
	//Add the code for you calculateWindChillFactor function here
}