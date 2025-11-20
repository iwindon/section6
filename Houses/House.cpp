#include "House.h"
#include <iostream>
using namespace std;

House::House() {
	this->numStories = 1;
	this->numWindows = 4;
	this->color = "white";
}//  end ctor


House::House(int stories, int windows, string color) {
	this->numStories = stories;
	this->numWindows = windows;
	this->color = color;
} // end parameterized ctor
House::~House() {
	cout << "House destructor called." << endl;
	cout << "Destroying a " << color
		<< " house with " << numStories
		<< " stories and " << numWindows
		<< " windows." << endl;
	// no dynamic memory to free
}
void House::setNumStories(int numStories) {
	this->numStories = numStories;
}
void House::setNumWindows(int numWindows) {
	this->numWindows = numWindows;
}
void House::setColor(string color) {
	this->color = color;
}

int House::getNumStories() const {
	return numStories;
}

int House::getNumWindows() const {
	return numWindows;
}

string House::getColor() const {
	return color;
}

void House::print() const {
	cout << "The house is " << color
		<< " and has " << numStories
		<< " stories and " << numWindows
		<< " windows." << endl;
}
