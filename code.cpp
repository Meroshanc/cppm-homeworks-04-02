#include "code.h"
#include <fstream>
#include <vector>
#include <iostream>

int main()
{
	int addrAmount(0);
	vector<Building> addrVect;
	ifstream inFile("in.txt");
	if (inFile.is_open())
	{
		string sBuff[4];
		inFile >> sBuff[0];
		addrAmount = stoi(sBuff[0]);
		for (int c = 0; c <= addrAmount; c++)
		{
			for (int i = 0; i <4; i++)
			{
				inFile >> sBuff[i];
			}
			addrVect.push_back(Building(sBuff[0], sBuff[1], sBuff[2], sBuff[3]));
		}

	}
	inFile.close();
	ofstream outFile("out.txt");
	int sortCount = 0;
	do
	{
		for (int i = 0; i < addrAmount-1; i++)
		{
			if (i == 0)
				sortCount = 0;
			if ((addrVect[i].getCity().compare(addrVect[i + 1].getCity()) > 0))
				swap(addrVect[i], addrVect[i + 1]);
			else
				sortCount++;
		}
	} while(sortCount != addrAmount-1);
	if (outFile.is_open())
	{
		outFile << addrAmount;
		for (int c = 0; c < addrAmount; c++)
		{
			outFile << '\n' << addrVect[c].getCity() << ", " << addrVect[c].getStreet() << ", " <<
				addrVect[c].getHomeNum() << ", " << addrVect[c].getflatNum();
		}
	}
	outFile.close();
	addrVect.clear();
	return EXIT_SUCCESS;
}