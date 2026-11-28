# 🚗 Smart Campus Vehicle Parking System

A simple, menu-driven parking management system written in **pure C**, built for a hackathon.
It manages parking slots on a campus: park vehicles, remove them with automatic fee calculation, search for a vehicle, and view the live status of every slot.

## ✨ Features

- **Park a vehicle**: automatically assigns the first free slot
- **Remove a vehicle**: frees the slot and calculates the parking fee
- **Search a vehicle**: find the slot, owner and type using the vehicle number
- **Show all slots**: see every slot and how many are free
- **Validation**: blocks duplicate vehicles, invalid vehicle types and a full parking lot

## 🧠 C Concepts Used

| Concept | Where it is used |
|---|---|
| **Structures** | `struct Slot` stores the data of one parking slot |
| **Arrays** | `struct Slot slots[MAX]` holds the whole parking lot |
| **Strings** | `strcpy` / `strcmp` handle vehicle numbers, owner names and types |
| **Pointers** | `struct Slot *s` lets functions edit the real parking data |
| **Functions** | 7 small, reusable functions |
| **Loops & switch** | `for` scans slots, `do-while` + `switch` runs the menu |

## 🗂️ Data Structure

```c
struct Slot {
    int occupied;      // 1 = taken, 0 = free
    char number[15];   // vehicle number
    char owner[30];    // owner name
    char type[10];     // "car" or "bike"
};
```

## 💰 Parking Fee

| Vehicle | Rate |
|---|---|
| Car | Rs 20 / hour |
| Bike | Rs 10 / hour |

Rates and the number of slots can be changed at the top of the file:

```c
#define MAX 10
#define CAR_RATE 20
#define BIKE_RATE 10
```

## ⚙️ How to Run

**Requirements:** a C compiler such as GCC.

```bash
git clone https://github.com/kartikbahuguna07/smart-campus-parking.git
cd smart-campus-parking
gcc campus_parking.c -o parking
./parking
```

On Windows, run `parking.exe` instead of `./parking`.

## 📋 Menu

```
===== SMART CAMPUS PARKING =====
1. Park Vehicle
2. Remove Vehicle (pay fee)
3. Search Vehicle
4. Show All Slots
5. Exit
```

## 🖥️ Sample Output

```
Slot   Vehicle      Owner        Type
---------------------------------------
1      UK07AB1234   Rahul        car
2      -- FREE --
3      UK08XY9999   Aman         bike
4      -- FREE --
...
Free slots: 8 / 10
```

## 🔧 Functions Overview

| Function | Purpose |
|---|---|
| `initSlots()` | marks all slots as free at the start |
| `findFree()` | returns the first free slot, or -1 if full |
| `findVehicle()` | returns the slot of a vehicle, or -1 if not found |
| `parkVehicle()` | parks a new vehicle |
| `removeVehicle()` | removes a vehicle and shows the fee |
| `searchVehicle()` | shows the details of a parked vehicle |
| `displaySlots()` | prints the status of all slots |

## ⚠️ Limitations

- Owner names and vehicle numbers must be a **single word** (no spaces), because input uses `scanf("%s")`
- Data is stored in memory only, so it is lost when the program exits

## 🚀 Future Improvements

- Save and load data using file handling
- Separate zones for cars and bikes
- Entry/exit time tracking instead of typing hours
- Daily collection report

## 👨‍💻 Authors
**Aksh Shaurya**
**Kartik Bahuguna**
**Sanidhya Shrivastava**
GitHub: [@kartikbahuguna07](https://github.com/kartikbahuguna07)
        [@sarcasticidiot](https://github.com/sarcasticidiot)
        [@Maestrosenseiii](https://github.com/maestrosenseiii)

