# Speed Post and Registered Post Charge Calculator

A console-based C++ application that calculates postal charges for letters,
parcels, and documents. It also generates either a short or detailed receipt.

## Features

- Calculate charges for:
  - Letters
  - Parcels
  - Documents
- Choose between Speed Post and Registered Post
- Add optional registration and acknowledgement charges
- Display a short or detailed receipt
- Uses inheritance, polymorphism, virtual functions, and function overloading

## Charge Structure

### Service Charges

| Service | Charge |
|---|---:|
| Speed Post | Rs. 25 |
| Registered Post | Rs. 15 |

### Letter

| Weight | Basic Charge |
|---|---:|
| Up to 50 grams | Rs. 20 |
| Above 50 grams | Rs. 35 |

### Parcel

| Weight | Basic Charge |
|---|---:|
| Up to 500 grams | Rs. 50 |
| Above 500 grams | Rs. 80 |

### Document

| Weight | Basic Charge |
|---|---:|
| Up to 100 grams | Rs. 30 |
| Above 100 grams | Rs. 50 |

### Optional Charges

| Option | Charge |
|---|---:|
| Registration | Rs. 20 |
| Acknowledgement | Rs. 10 |

**Total charge = Basic charge + Service charge + Registration + Acknowledgement**

## Requirements

- A C++ compiler such as `g++` or `clang++`
- macOS, Linux, or another terminal environment

## Build and Run

Open a terminal in the project directory and run:

```bash
g++ main.cpp -o main
./main
```

To compile with warnings enabled:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o main
./main
```

## Example

```text
1. Letter
2. Parcel
3. Document
Enter choice: 1
Enter weight: 40
1. Speed Post
2. Registered Post
Enter service: 1
Registration (1-Yes, 0-No): 1
Acknowledgement (1-Yes, 0-No): 1

===== POST OFFICE RECEIPT =====
Weight: 40 grams
1. Short Receipt
2. Detailed Receipt
Enter choice: 2

Basic Charge: Rs. 20
Service Charge: Rs. 25
Registration: Rs. 20
Acknowledgement: Rs. 10
Total: Rs. 75
```

## Program Structure

- `Article` - Abstract base class containing weight, service type, and charge
  calculation interfaces
- `Letter` - Implements letter-specific charges
- `Parcel` - Implements parcel-specific charges
- `Document` - Implements document-specific charges
- `main()` - Handles user input and receipt generation
