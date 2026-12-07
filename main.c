
#include <stdio.h>

#define TOTAL_SEATS 10

int seats[TOTAL_SEATS] = {0};

void displaySeats() {
    printf("\n--- Bus Seat Status ---\n");

    for (int i = 0; i < TOTAL_SEATS; i++) {
        if (seats[i] == 0)
            printf("Seat %d: Available\n", i + 1);
        else
            printf("Seat %d: Reserved\n", i + 1);
    }
}

void reserveSeat() {
    int seat;

    printf("Enter seat number to reserve (1-10): ");
    scanf("%d", &seat);

    if (seat < 1 || seat > TOTAL_SEATS) {
        printf("Invalid seat number!\n");
    }
    else if (seats[seat - 1] == 1) {
        printf("Seat already reserved!\n");
    }
    else {
        seats[seat - 1] = 1;
        printf("Seat reserved successfully!\n");
    }
}

void cancelReservation() {
    int seat;

    printf("Enter seat number to cancel (1-10): ");
    scanf("%d", &seat);

    if (seat < 1 || seat > TOTAL_SEATS) {
        printf("Invalid seat number!\n");
    }
    else if (seats[seat - 1] == 0) {
        printf("This seat is not reserved!\n");
    }
    else {
        seats[seat - 1] = 0;
        printf("Reservation cancelled successfully!\n");
    }
}

void checkAvailability() {
    int available = 0;

    for (int i = 0; i < TOTAL_SEATS; i++) {
        if (seats[i] == 0)
            available++;
    }

    printf("Available seats: %d\n", available);
    printf("Reserved seats: %d\n",
           TOTAL_SEATS - available);
}

int main() {
    int choice;

    do {
        printf("\n===== BUS RESERVATION SYSTEM =====\n");
        printf("1. Display Seats\n");
        printf("2. Reserve Seat\n");
        printf("3. Cancel Reservation\n");
        printf("4. Check Availability\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displaySeats();
                break;

            case 2:
                reserveSeat();
                break;

            case 3:
                cancelReservation();
                break;

            case 4:
                checkAvailability();
                break;

            case 5:
                printf("Thank you for using the system!\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 5);

    return 0;
}
