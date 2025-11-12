
#include <iostream>
#include "Voiture.h"
#include "Electrique.h"
#include "Classic.h"
#include "Hybride.h"
int main()
{
	
	cout << "classe hybride" << endl;
	Hybride toyota("Toyota", 2022, 400, 500, 400, "Essence", 50, 30, 0);
	toyota.afficher();
	toyota.consommer(100);
	toyota.afficher();
	toyota.switchMode();
	toyota.consommer(10);
	toyota.afficher();
	cout << "classe classic" << endl;
	Classic kia("kia", 2025, 4000, "Diesel", 40);
	kia.afficher();
	kia.consommer(5);
	kia.afficher();
	cout << "classe electric" << endl;
	Electrique mercedes("mercedes", 2023, 100, 500, 80);
	mercedes.afficher();
	mercedes.consommer(50);
	mercedes.afficher();
	mercedes.charger();
	mercedes.afficher();
}