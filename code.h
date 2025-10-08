#pragma once
#include <string>

using namespace std;

class Building
{
private:
	string city, street, homeNum, flatNum;
public:
	Building(const string& iCity, const string& iStreet, const string& iHomeNum, const string& iFlatNum)
		: city{ iCity }, street{ iStreet }, homeNum{ iHomeNum }, flatNum{ iFlatNum } {}
	~Building() {}

	string getCity() { return city; }
	string getStreet() { return street; }
	string getHomeNum() { return homeNum; }
	string getflatNum() { return flatNum; }
};