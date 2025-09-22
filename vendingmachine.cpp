#include "vendingmachine.h" // Includes the header file for this class for class declaration visibility.
#include <iostream>


// Definition of VendingMachine constructor.
VendingMachine::VendingMachine()
    : sodaTypes_()  // Initialization of sodaTypes_ vector. Explicit call to the constructor.
    , owner_{"Default owner"}
{
    std::cout << "Vending machine object constructed!" << std::endl;
}


// Legger til constructor for eier av maskinen
VendingMachine::VendingMachine(std::string owner)
    : sodaTypes_()
    , owner_{owner}
{
    std::cout << "Owner of this machine is called: " << owner_ << '\n';
}


// Will be called when the object is deleted. Could do clean-up tasks here.
VendingMachine::~VendingMachine()
{
    // Do nothing.
}


// Add a Soda to the sodaTypes_ vector by using the vector push_back() method (function).
void VendingMachine::addType(Soda s)
{
    sodaTypes_.push_back(s);
}


// Print number of registered sodaTypes (types we added to the sodaTypes_ vector).
void VendingMachine::printInventory()
{
    std::cout << "Number of soda types registered: " << sodaTypes_.size() << std::endl;
}

// Print menu
void VendingMachine::printMeny()
{
    for(int i{0}; i < static_cast<int>(sodaTypes_.size()); ++i)
    {
        std::cout << (i+1) << ")" << sodaTypes_[i].name_ << " - " << sodaTypes_[i].price_ << "Kr - " << sodaTypes_[i].inventory_ << " antall igjen" << '\n';
    }
}
