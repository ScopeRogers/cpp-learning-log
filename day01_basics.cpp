#include <iostream>
#include <string>   
#include <cmath>    


void Userinput(int& AppleAmount, int& BananaAmount) { 
std::cout << "Please enter the amount of Bananas you would like to buy: ";
std::cin >> BananaAmount;

std::cout << " Please enter the amount of Apples you would like to buy: ";
std::cin >> AppleAmount; 

}

void Formula(int AppleAmount, int BananaAmount, int Apple, int Banana, double Tax) {
    double Total1 = 0;
    double Total2 = 0;
    double FinalTotal = 0;

    if (BananaAmount > 0) {
        Total1 = Banana * BananaAmount;
    } else {
        Total1 = 0;
    }

    if (AppleAmount > 0) {
        Total2 = AppleAmount * Apple;
    } else {
        Total2 = 0;
    }

    FinalTotal = Total1 + Total2;
    std::cout << "This is your Total Before Tax: " << FinalTotal << std::endl;

    if (FinalTotal > 50) {
        FinalTotal = FinalTotal * (Tax + 1);
        std::cout << "This is your Total with Tax: " << FinalTotal << std::endl;
	}
	else {
	std::cout << "This is your Total with Tax: " << FinalTotal << std::endl;
	}
}


int main() {
const int Banana = 5;
const int Apple = 4;
const double Tax = 0.15;

int BananaAmount = 0;
int AppleAmount = 0;

Userinput(AppleAmount, BananaAmount);
Formula(AppleAmount, BananaAmount, Apple, Banana, Tax);
}