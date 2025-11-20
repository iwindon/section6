#include <iostream>
#include <string>
#include "House.h"
using namespace std;



int main() {

	//House myHouse;
	//House yourHouse;
	//House defaultHouse;

	House anotherHouse(3, 8, "green");
	House myHouse(1, 4, "white");
	House yourHouse(2, 5, "yellow");
	House defaultHouse(1, 4, "white");

	cout << "Before calling any setters:" << endl;
	defaultHouse.print();
	anotherHouse.print();

	// now call setters to change attributes

	defaultHouse.setNumStories(2);
	defaultHouse.setNumWindows(6);
	defaultHouse.setColor("red");

	cout << "After calling setters:" << endl;
	defaultHouse.print();
	// set attributes for myHouse and yourHouse
	myHouse.setNumStories(2);
	myHouse.setNumWindows(6);
	myHouse.setColor("red");

	yourHouse.setNumStories(3);
	yourHouse.setNumWindows(10);
	yourHouse.setColor("blue");

	myHouse.print();
	yourHouse.print();


	return 0;
}
