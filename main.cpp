#include <iostream>

#include "clsQueueLine.h"

using namespace std;


int main() {

    clsQueueLine BayBillsQueue("A0", 10);
    clsQueueLine SubscrebtionsQueue("B0", 5);

    BayBillsQueue.PrintInfo();

    BayBillsQueue.PrintTicketsLineRTL();
    BayBillsQueue.PrintTicketsLineLTR();


    system("pause>0");
    return 0;
}