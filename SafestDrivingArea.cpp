// SafestDrivingArea.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
void getRegInfo(string& region, int& accidents)
{
    cout << "Enter the region name: ";
    cin >> region;
    cout << "Enter the number of accidents in " << region << ": ";
    cin >> accidents;
    if (accidents < 0)
    {
        cout << "Accidents cannot be negative. Please enter a valid number." << endl;
        cin >> accidents;
	}
}
bool isLowest(int accidents, int lowestAccidents)
{
    return accidents <= lowestAccidents;
}
void showLowest(string regionLowest, int lowestAccidents)
{
    cout << "The safest driving region is " << regionLowest << " with " << lowestAccidents << " accidents." << endl;
}
int main()
{
    string region, regionLowest;
    int accidents, lowestAccidents;
	getRegInfo(region, accidents);
    regionLowest = region;
    lowestAccidents = accidents;
    for (int i = 1; i < 5;)
    {
        i++;
        getRegInfo(region, accidents);
        if (isLowest(accidents, lowestAccidents))
        {
            lowestAccidents = accidents;
            regionLowest = region;
        }
    }
    showLowest(regionLowest, lowestAccidents);
	return 0;
}