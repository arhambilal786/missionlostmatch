#include <iostream>
#include <string>
using namespace std;

class vehicle {
public:
	string name;

	vehicle() {
		name = "";
	}

	vehicle(string n) {
		name = n;
	}
};

class car : public vehicle {
public:
	int rent;

	car() : vehicle() {
		rent = 0;
	}

	car(string n, int r) : vehicle(n) {
		rent = r;
	}
};

void showcars(car c[], int size) {
	cout << "\nno  car name   rent per day\n";
	for (int i = 0; i < size; i++) {
		cout << i + 1 << "   " << c[i].name << "      " << c[i].rent << endl;
	}
}

void bookcar(car c[], int size) {
	int choice;
	cout << "enter car number: ";
	cin >> choice;

	if (choice >= 1 && choice <= size) {
		cout << "car booked: " << c[choice - 1].name << endl;
		cout << "rent per day: " << c[choice - 1].rent << endl;
	}
}

int main() {
	car cars[3] = {
		car("alto", 3000),
		car("civic", 8000),
		car("corolla", 7000)
	};

	int option;

	do {
		cout << "\n1 show cars";
		cout << "\n2 book car";
		cout << "\n3 exit\n";
		cin >> option;

		if (option == 1) {
			showcars(cars, 3);
		}
		else if (option == 2) {
			bookcar(cars, 3);
		}

	} while (option != 3);

	return 0;
}
