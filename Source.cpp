#include <iostream>
#include <string>

using namespace std;

struct Address {

	string city;
	string street;
	int houseNumber;
	int flastNumber;
	int zipCode;
};

void printAddress(const Address &addr) {
	cout << "City: " << addr.city << endl;
	cout << "Street:" << addr.street << endl;
	cout << "housNumber: " << addr.houseNumber << endl;
	cout << "flastNumber: " << addr.flastNumber << endl;
	cout << "zipCod: " << addr.zipCode << endl;


}

int main() {

	Address myHome;
	myHome.city = "Novosibirsk";
	myHome.street = "Lenina Steet";
	myHome.houseNumber = 27;
	myHome.flastNumber = 16;
	myHome.zipCode = 630099;
	
	printAddress(myHome);

	Address neighborn{};
	neighborn.city = "Tomsk";
	neighborn.street = "Bakunina Street ";
	neighborn.houseNumber = 19;
	neighborn.flastNumber = 37;
	neighborn.zipCode = 634003;

	printAddress(neighborn);






	return 0;
}