#include <iostream>
#include "LinkedList.h"
using namespace std;

int main() {
    LinkedList queue;

    cout << "=== Bank Queue Simulation using LinkedList ===" << endl;

    queue.append(101);
    queue.append(102);
    queue.append(103);

    cout << "Current queue: ";
    queue.printList();

    cout << "Serving customer 101..." << endl;
    queue.remove(101);
    queue.printList();

    cout << "Is customer 102 in queue? ";
    cout << (queue.search(102) ? "Yes" : "No") << endl;

    cout << "Adding new customer 104..." << endl;
    queue.append(104);
    queue.printList();

    return 0;
}
