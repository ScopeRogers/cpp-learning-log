#include <iostream>


void TakeDamage(int* realHealthPtr, int healthClone, int damage) {
    healthClone = healthClone - damage;

    if (healthClone < 0) {
        healthClone = 0;
    }

  
    *realHealthPtr = healthClone;
}

int main() {
	
	int PlayerHealth = 100;

	int* PL = &PlayerHealth;

	std::cout << "Player health value: " << PlayerHealth << std::endl;
	std::cout << "Player Health Value location: " << PL << std::endl;
	std::cout << "Player Health through pointer: " << *PL << std::endl;

	TakeDamage(&PlayerHealth, PlayerHealth,  25);
	std::cout << "Player has taken damage: " << *PL << std::endl;

    return 0;
}
