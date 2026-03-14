#include <iostream>
#include "ParkingLot.h"
#include "Car.h"
#include "Bike.h"
#include "Truck.h"

int main()
{
    ParkingLot lot;

    int choice;

    while (true)
    {
        std::cout << "\n--- Smart Parking System ---\n";
        std::cout << "1. Add Car\n";
        std::cout << "2. Add Bike\n";
        std::cout << "3. Add Truck\n";
        std::cout << "4. Show Vehicles\n";
        std::cout << "5. Clear Parking\n";
        std::cout << "6. Exit\n";

        std::cin >> choice;

        if (choice == 6)
            break;

        if (choice >= 1 && choice <= 3)
        {
            std::string plate;
            int hours;

            std::cout << "Enter vehicle number: ";
            std::cin >> plate;

            std::cout << "Enter parking hours: ";
            std::cin >> hours;

            if (choice == 1)
                lot.addVehicle(std::make_unique<Car>(plate, hours));

            else if (choice == 2)
                lot.addVehicle(std::make_unique<Bike>(plate, hours));

            else
                lot.addVehicle(std::make_unique<Truck>(plate, hours));
        }

        else if (choice == 4)
        {
            lot.displayVehicles();
        }

        else if (choice == 5)
        {
            lot.clearParking();
        }
    }

    return 0;
}