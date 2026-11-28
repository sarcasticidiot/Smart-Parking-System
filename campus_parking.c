/* Smart Campus Vehicle Parking System
   Concepts used: structures, arrays, strings, pointers, functions, loops */

#include <stdio.h>
#include <string.h>

#define MAX 10          /* total parking slots */
#define CAR_RATE 20     /* Rs per hour */
#define BIKE_RATE 10    /* Rs per hour */

struct Slot {
    int occupied;       /* 1 = taken, 0 = free */
    char number[15];    /* vehicle number, e.g. UK07AB1234 */
    char owner[30];     /* owner name (single word) */
    char type[10];      /* "car" or "bike" */
};

/* mark every slot as free */
void initSlots(struct Slot *s) {
    int i;
    for (i = 0; i < MAX; i++)
        s[i].occupied = 0;
}

/* return index of first free slot, -1 if full */
int findFree(struct Slot *s) {
    int i;
    for (i = 0; i < MAX; i++)
        if (s[i].occupied == 0)
            return i;
    return -1;
}

/* return index of the slot holding this vehicle, -1 if not found */
int findVehicle(struct Slot *s, char *num) {
    int i;
    for (i = 0; i < MAX; i++)
        if (s[i].occupied && strcmp(s[i].number, num) == 0)
            return i;
    return -1;
}

void parkVehicle(struct Slot *s) {
    char num[15], owner[30], type[10];
    int i = findFree(s);

    if (i == -1) {
        printf("\nParking is FULL!\n");
        return;
    }

    printf("Enter vehicle number: ");
    scanf("%s", num);
    if (findVehicle(s, num) != -1) {
        printf("\nThis vehicle is already parked!\n");
        return;
    }
    printf("Enter owner name: ");
    scanf("%s", owner);
    printf("Enter type (car/bike): ");
    scanf("%s", type);

    if (strcmp(type, "car") != 0 && strcmp(type, "bike") != 0) {
        printf("\nInvalid type! Use car or bike.\n");
        return;
    }

    strcpy(s[i].number, num);
    strcpy(s[i].owner, owner);
    strcpy(s[i].type, type);
    s[i].occupied = 1;

    printf("\nVehicle parked at slot %d\n", i + 1);
}

void removeVehicle(struct Slot *s) {
    char num[15];
    int i, hours, fee;

    printf("Enter vehicle number: ");
    scanf("%s", num);

    i = findVehicle(s, num);
    if (i == -1) {
        printf("\nVehicle not found!\n");
        return;
    }

    printf("Enter hours parked: ");
    scanf("%d", &hours);

    if (strcmp(s[i].type, "car") == 0)
        fee = hours * CAR_RATE;
    else
        fee = hours * BIKE_RATE;

    s[i].occupied = 0;
    printf("\nSlot %d is now free. Parking fee: Rs %d\n", i + 1, fee);
}

void searchVehicle(struct Slot *s) {
    char num[15];
    int i;

    printf("Enter vehicle number: ");
    scanf("%s", num);

    i = findVehicle(s, num);
    if (i == -1)
        printf("\nVehicle not found!\n");
    else
        printf("\nFound at slot %d | Owner: %s | Type: %s\n",
               i + 1, s[i].owner, s[i].type);
}

void displaySlots(struct Slot *s) {
    int i, free_count = 0;

    printf("\n%-6s %-12s %-12s %-6s\n", "Slot", "Vehicle", "Owner", "Type");
    printf("---------------------------------------\n");
    for (i = 0; i < MAX; i++) {
        if (s[i].occupied)
            printf("%-6d %-12s %-12s %-6s\n",
                   i + 1, s[i].number, s[i].owner, s[i].type);
        else {
            printf("%-6d %-12s\n", i + 1, "-- FREE --");
            free_count++;
        }
    }
    printf("\nFree slots: %d / %d\n", free_count, MAX);
}

int main() {
    struct Slot slots[MAX];
    int choice;

    initSlots(slots);

    do {
        printf("\n===== SMART CAMPUS PARKING =====\n");
        printf("1. Park Vehicle\n");
        printf("2. Remove Vehicle (pay fee)\n");
        printf("3. Search Vehicle\n");
        printf("4. Show All Slots\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: parkVehicle(slots);   break;
            case 2: removeVehicle(slots); break;
            case 3: searchVehicle(slots); break;
            case 4: displaySlots(slots);  break;
            case 5: printf("\nThank you!\n"); break;
            default: printf("\nInvalid choice!\n");
        }
    } while (choice != 5);

    return 0;
}
