# Queue Ticket System (C++)

A C++ console application that simulates a ticket queue system, like the ones used in banks and service centers. Built with OOP principles and the STL `queue` and `stack` containers.

## Features

- Issue tickets with a unique number and prefix (e.g. `A01`, `B02`)
- Serve the next client in FIFO order
- Track total, served, and waiting clients
- Calculate the expected serve time for each ticket
- Print all tickets with their details
- Print the queue in both directions (RTL and LTR)
- Support multiple independent queues (e.g. Pay Bills, Subscriptions)

## Concepts Used

- Object-Oriented Programming (classes, encapsulation, nested class)
- STL `queue` and `stack`
- Templates and inheritance (custom `clsDynamicArray`, `clsMyQueueArr`, `clsMyStackArr`)
- Header files and `#pragma once`

## Project Structure

```
├── main.cpp          # Entry point and demo
├── clsQueueLine.h    # Queue line and ticket classes
├── clsDate.h         # Date and time helper
└── clsString.h       # String helper
```

## Getting Started

### Requirements

- A C++ compiler (g++ / MinGW / MSVC) with C++11 or later

### Build and Run

```bash
g++ main.cpp -o main.exe
./main.exe
```

## Example

```cpp
clsQueueLine PayBillsQueue("A0", 10);
clsQueueLine SubscriptionsQueue("B0", 5);

PayBillsQueue.IssueTicket();
PayBillsQueue.IssueTicket();
PayBillsQueue.PrintInfo();
PayBillsQueue.ServeNextClient();
```

### Sample Output

```
  +-------------------------------+
  |          Queue Info           |
  +-------------------------------+
  |          Prefix = A0          |
  |      Total Tickets = 2        |
  |     Served Clients = 0        |
  |     Waiting Clients = 2       |
  +-------------------------------+
```

## Author

**Hatem Alkordy**
[GitHub](https://github.com/hatemalkordy)
