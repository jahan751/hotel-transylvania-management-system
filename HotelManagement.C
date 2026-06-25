#include<stdio.h>
#include<string.h>
#include <stdlib.h>
#include <stdbool.h>

int AC=0,GC=0,SC=0,RC=0; // Admin count, Guest count,Staff count,Receptionist count

typedef struct
{
    char name[50];
    char id[20];
    char pass[20];
    //char address[50];

} Admin;

typedef struct
{
    char name[50];
    char id[20];
    char pass[20];        // Keep consistent with your naming
    //char address[50];
    //char phone[50];
    float salary;
    int attendance;
} Staff;
typedef struct
{
    char name[50];
    char id[20];
    char pass[20];
    //char address[50];

} Receptionist;

typedef struct {
    int roomNo;
    char type[20];    // "Single", "Double", "Premium"
    char status[20];  // "Available", "Requested", "Booked"
} Room;

Room rooms[50];
int roomCount = 0;

typedef struct
{
    char name[50];
    char id[20];
    char pass[20];
    //int  age;
    //char gender[10];
    //char address[50];
   // char phone[50];
} Guest;


Admin A[100];//structure for admin info
Guest G[100];//structure for Guest info
Staff S[100];//structure for Staff info
Receptionist R[20];//structure for Recieptionist info

void saveAllData();
void loadAllData();
void initRooms();
void GuestMenu(char* current_Guest_id);
void StaffMenu(char* current_Staff_id);
void AdminMenu(char* current_Admin_id);
void ReceptionistMenu(char* current_Receptionist_id);

void SignUp(int userType);
int Login(int userType, char* user_id);

//GuestMenu Functions
void AvailableRoom();
void ConfirmReservation();
void EditProfile(char* current_Guest_id);
void ServiceRequest();
void Logout();

//StaffMenu Function
void EditStaffProfile(char* current_Staff_id);
void ViewSalary(int staff_index);
void MarkAttendance(int staff_index);
void SubmitFeedback(int staff_index);
void ViewRoomStatus();

//ReceptionistMenu Function
void ViewAllRoomsStatus();
void ConfirmGuestReservation();
void CheckInGuest();
void CheckOutGuest();
void CancelReservation();
void ViewOccupiedRooms();
void DailyRoomReport();
void AddNewRoom();

//AdminMenu Function
void EditAdminProfile(char* current_admin_id);
void ManageSalaryInfo();
void ManageHotelServices();
void ViewStaffDetails();
void ViewGuestDetails();
void ShowHotelStatistics();

void ViewSalaryStructure();
void UpdateStaffSalary();
void ViewIndividualSalary();

void ViewCurrentServices();
void AddNewService();
void RemoveService();


int main()
{

    loadAllData();

    initRooms();

    printf("\n\n\t\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");
    printf("\n\t\t      WELCOME TO HOTEL TRANSYLVANIA");
    printf("\n\t\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~");

    printf("\n\n\t\tRoom Types--");
    printf("\n\t\t     > Single---------2k per day");
    printf("\n\t\t     > Double---------4k per day");
    printf("\n\t\t     > Premium--------7k per day");
    printf("\n\n\t\tRegister/login as :");

    printf("\n\n\t\ta. Guest");
    printf("\n\t\tb. Staff");
    printf("\n\t\tc. Admin");
    printf("\n\t\td. Receptionist");
    printf("\n\t\te. Exit");
    printf("\n\n\t\tEnter your choice: ");

    char choice;

    scanf("%c", &choice);
    getchar();

    switch(choice)
    {
    case 'a':
    {

        printf("\n\n\t\t1. Register as Guest");
        printf("\n\t\t2. Login as Guest");
        printf("\n\n\t\tEnter your choice: ");

        int Gchoice;
        scanf("%d", &Gchoice);
        getchar();

        if(Gchoice == 1)
        {

            SignUp (1);

        }
        else if(Gchoice == 2)
        {
            char G_id[20];
            if(Login(1, G_id))
            {

                GuestMenu(G_id);
            }
            else
            {
                printf("\n\t\tLogin failed. Invalid ID or password.");

            }
        }
        break;
    }
    case 'b':
    {

        printf("\n\n\t\t1. Register as Staff");
        printf("\n\t\t2. Login as Staff");
        printf("\n\n\t\tEnter your choice: ");

        int Schoice;
        scanf("%d", &Schoice);
        getchar();

        if(Schoice == 1)
        {
            SignUp(2);
        }
        else if(Schoice == 2)
        {
            char S_id[20];
            if(Login(2, S_id))
            {

                StaffMenu(S_id);
            }
            else
            {
                printf("\n\t\tLogin failed. Invalid ID or password.");

            }
        }
        break;
    }
    case 'c':
    {
        printf("\n\n\t\t1. Register as Admin");
        printf("\n\t\t2. Login as Admin");
        printf("\n\n\t\tEnter your choice: ");

        int Achoice;
        scanf("%d", &Achoice);
        getchar();

        if(Achoice == 1)
        {
            SignUp(3);
        }
        else if(Achoice == 2)
        {
            char A_id[20];
            if(Login(3, A_id))
            {

                AdminMenu(A_id);
            }
            else
            {
                printf("\n\t\tLogin failed. Invalid ID or password.");

            }
        }
        break;
    }

    case 'd':
    {
        printf("\n\n\t\t1. Register as Receptionist");
        printf("\n\t\t2. Login as Receptionist");
        printf("\n\n\t\tEnter your choice: ");

        int Rchoice;
        scanf("%d", &Rchoice);
        getchar();

        if(Rchoice == 1)
        {
            SignUp(4);
        }
        else if(Rchoice == 2)
    {
    char R_id[20];
    if(Login(4, R_id))
    {
        ReceptionistMenu(R_id); // Now this function exists!
    }
    else
    {
        printf("\n\t\tLogin failed. Invalid ID or password.");
    }
}
        break;
    }



    case 'e':
    {
        saveAllData();

        printf("\n\t\tThank you for using Hotel Transylvania's official website. Goodbye!\n");
        exit(0);
    }
    default:
    {
        printf("\n\t\tInvalid choice. Please try again.");

    }
    }
return 0;

}

void SignUp (int usertype)
{
    switch(usertype)
    {

    case 1:
{
    if(GC>= 100)
    {
        printf("\n\t\tGuest capacity full. Cannot register more Guests.");
        return;
    }

    printf("\nEnter Name:\n");

    fgets(G[GC].name, sizeof(G[GC].name), stdin);
    G[GC].name[strcspn(G[GC].name, "\n")] = '\0';

    printf("\nEnter ID: ");

    fgets(G[GC].id, sizeof(G[GC].id), stdin);
    G[GC].id[strcspn(G[GC].id, "\n")] = '\0';

    printf("\nEnter Password: ");

    fgets(G[GC].pass, sizeof(G[GC].pass), stdin);
    G[GC].pass[strcspn(G[GC].pass, "\n")] = '\0';

    GC++;
    saveAllData();
    printf("\nRegistered successfully\n");

    // Automatically login after registration
    char G_id[20];
    strcpy(G_id, G[GC-1].id);  // Use the just registered user's ID
    GuestMenu(G_id);
    break;
}

    case 2:
    {
        if(SC>= 100)
        {
            printf("\n\t\tStaff capacity full. Cannot register more Guests.");

            return;
        }
        printf("\nEnter Name\n");
        //getchar();

        fgets(S[SC].name, sizeof(S[SC].name), stdin);
        S[SC].name[strcspn(S[SC].name, "\n")] = '\0';

        printf("\nEnter ID: ");
        fgets(S[SC].id, sizeof(S[SC].id), stdin);
        S[SC].id[strcspn(S[SC].id, "\n")] = '\0';

        printf("\nEnter Password: ");

        fgets(S[SC].pass, sizeof(S[SC].pass), stdin);
        S[SC].pass[strcspn(S[SC].pass, "\n")] = '\0';
        // Set default values
    S[SC].salary = 25000.00; // Default salary in BDT
    S[SC].attendance = 0;

    SC++;
    saveAllData();
    printf("\n\t\tStaff registered successfully!\n");
    // Automatically login after registration
    char S_id[20];
    strcpy(S_id, S[SC-1].id);  // Use the just registered user's ID
    StaffMenu(S_id);
    break;

    }

    case 3:
    {
        if(AC>= 100)
        {
            printf("\n\t\tAdmin capacity full. Cannot register more Guests.");

            return;
        }
        printf("\nEnter Name\n");
        //getchar();

        fgets(A[AC].name, sizeof(A[AC].name), stdin);
        A[AC].name[strcspn(A[AC].name, "\n")] = '\0';

        printf("\nEnter ID ");
        fgets(A[AC].id, sizeof(A[AC].id), stdin);
        A[AC].id[strcspn(A[AC].id, "\n")] = '\0';

        printf("\nEnter Password ");

        fgets(A[AC].pass, sizeof(A[AC].pass), stdin);
        A[AC].pass[strcspn(A[AC].pass, "\n")] = '\0';
        AC++;
    saveAllData();
    printf("\n\t\tAdmin registered successfully!\n");

    // Auto-login after registration
    char A_id[20];
    strcpy(A_id, A[AC-1].id);
    AdminMenu(A_id);
    break;

    }

    case 4: {
            if (RC >= 20) { printf("\n\t\tReceptionist capacity full.\n"); return; }
            printf("\nEnter Name:\n");
            //getchar();
            fgets(R[RC].name, sizeof(R[RC].name), stdin);
            R[RC].name[strcspn(R[RC].name, "\n")] = '\0';

            printf("Enter ID: ");
            fgets(R[RC].id, sizeof(R[RC].id), stdin);
            R[RC].id[strcspn(R[RC].id, "\n")] = '\0';

            printf("Enter Password: ");
            fgets(R[RC].pass, sizeof(R[RC].pass), stdin);
            R[RC].pass[strcspn(R[RC].pass, "\n")] = '\0';

            RC++;
            printf("\nRegistered successfully\n");
           // Automatically login after registration
    char R_id[20];
    strcpy(R_id, R[RC-1].id);  // Use the just registered user's ID
    ReceptionistMenu(R_id);
    break;
        }

        default:
            printf("Unknown user type\n");
    }

    }


int Login (int userType, char* user_id)
{
    loadAllData();
    char id[20];
    char  password[20];

    printf("\nEnter ID\n");
    //getchar();

    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    printf("\nEnter Password\n");
    //getchar();

    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = '\0';

    switch(userType)
    {
    case 1:
    {
        for(int i = 0; i < GC; i++)
        {
            if(strcmp(G[i].id, id) == 0 && strcmp(G[i].pass, password) == 0)
            {
                strcpy(user_id, id);
                return 1;
            }
        }
        break;

    }

    case 2: { /* Staff */
            for (int i = 0; i < SC; i++) {
                if (strcmp(S[i].id, id) == 0 && strcmp(S[i].pass, password) == 0) {
                    strcpy(user_id, id);
                    return 1;
                }
            }
            break;
        }
        case 3: { /* Admin */
            for (int i = 0; i < AC; i++) {
                if (strcmp(A[i].id, id) == 0 && strcmp(A[i].pass, password) == 0) {
                    strcpy(user_id, id);
                    return 1;
                }
            }
            break;
        }
        case 4: { /* Receptionist */
            for (int i = 0; i < RC; i++) {
                if (strcmp(R[i].id, id) == 0 && strcmp(R[i].pass, password) == 0) {
                    strcpy(user_id, id);
                    return 1;
                }
            }
            break;
        }
        default:
            return 0;
    }
    return 0;

}

void GuestMenu(char* current_Guest_id)
{
    int choice=0;
    char Guest_name[50];

    for(int i = 0; i < GC; i++)
    {
        if(strcmp(G[i].id, current_Guest_id) == 0)
        {
            strcpy(Guest_name, G[i].name);
            break;
        }
    }

    while (choice != 5) {
        printf("\n\n\t\t====================================");
        printf("\n\t\t    Guest PANEL - %s", Guest_name);
        printf("\n\t\t====================================");
        printf("\n\n\t\t1. Room Availability");
        printf("\n\t\t2. Reservation (Request)");
        printf("\n\t\t3. Edit Profile");
        printf("\n\t\t4. Request Service (Meal / Housekeeping)");
        printf("\n\t\t5. Logout");
        printf("\n\n\t\tEnter your choice: ");

        scanf("%d", &choice);
        getchar();

       switch (choice) {
            case 1:
                AvailableRoom();
                break;
            case 2:
                ConfirmReservation();
                break;
            case 3:
                EditProfile(current_Guest_id);
                break;
            case 4:
                ServiceRequest();
                break;
            case 5:
                Logout();
                return;
            default:
                printf("\n\t\tInvalid choice. Please try again.\n");
        }
    }
}

void initRooms() {
    int i;
    // 5 singles 101-105
    for (i = 0; i < 5; i++) {
        rooms[roomCount].roomNo = 101 + i;
        strcpy(rooms[roomCount].type, "Single");
        strcpy(rooms[roomCount].status, "Available");
        roomCount++;
    }
    // 5 doubles 201-205
    for (i = 0; i < 5; i++) {
        rooms[roomCount].roomNo = 201 + i;
        strcpy(rooms[roomCount].type, "Double");
        strcpy(rooms[roomCount].status, "Available");
        roomCount++;
    }
    // 5 premiums 301-305
    for (i = 0; i < 5; i++) {
        rooms[roomCount].roomNo = 301 + i;
        strcpy(rooms[roomCount].type, "Premium");
        strcpy(rooms[roomCount].status, "Available");
        roomCount++;
    }
}



/* show available rooms */
void AvailableRoom() {
    printf("\nAvailable Rooms:\n");
    printf("%-8s %-10s %-12s\n", "RoomNo", "Type", "Status");
    for (int i = 0; i < roomCount; i++) {
        if (strcmp(rooms[i].status, "Available") == 0) {
            printf("%-8d %-10s %-12s\n", rooms[i].roomNo, rooms[i].type, rooms[i].status);
        }
    }
}

/* request/reserve a room: Available -> Requested */
void ConfirmReservation() {
    int roomNo;
    printf("\nEnter Room Number to request/reserve: ");
    if (scanf("%d", &roomNo) != 1) {
        int c; while ((c=getchar()) != '\n' && c!=EOF);
        printf("Invalid input\n");
        return;
    }
    getchar();

    for (int i = 0; i < roomCount; i++) {
        if (rooms[i].roomNo == roomNo) {
            if (strcmp(rooms[i].status, "Available") == 0) {
                strcpy(rooms[i].status, "Requested");
                printf("\nRoom %d status changed to Requested.\n", roomNo);
            } else {
                printf("\nRoom %d is not available (status: %s).\n", roomNo, rooms[i].status);
            }
            return;
        }
    }
    printf("\nRoom %d not found.\n", roomNo);
}

/* edit profile: update name, id, or password */
void EditProfile(char* current_Guest_id) {
    int c;
    for (int i = 0; i < GC; i++) {
        if (strcmp(G[i].id, current_Guest_id) == 0) {
            printf("\nEdit Profile:\n1. Name\n2. ID\n3. Password\nEnter choice: ");
            int ch;
            if (scanf("%d", &ch) != 1) { int cc; while ((cc=getchar()) != '\n' && cc!=EOF); printf("Invalid\n"); return; }
            getchar(); /* consume newline */

            if (ch == 1) {
                printf("Enter new name: ");
                fgets(G[i].name, sizeof(G[i].name), stdin);
                G[i].name[strcspn(G[i].name, "\n")] = '\0';
                printf("Name updated.\n");
            } else if (ch == 2) {
                printf("Enter new ID: ");
                fgets(G[i].id, sizeof(G[i].id), stdin);
                G[i].id[strcspn(G[i].id, "\n")] = '\0';
                strcpy(current_Guest_id, G[i].id); // update current id
                printf("ID updated.\n");
            } else if (ch == 3) {
                printf("Enter new password: ");
                fgets(G[i].pass, sizeof(G[i].pass), stdin);
                G[i].pass[strcspn(G[i].pass, "\n")] = '\0';
                printf("Password updated.\n");
            } else {
                printf("Invalid choice.\n");
            }
            return;
        }
    }
    printf("Guest not found.\n");
}

/* simple service request handler */
void ServiceRequest() {
    printf("\nService Menu:\n1. Meal Service\n2. Housekeeping\nEnter choice: ");
    int ch;
    if (scanf("%d", &ch) != 1) { int c; while ((c=getchar()) != '\n' && c!=EOF); printf("Invalid\n"); return; }
    getchar();
    if (ch == 1) printf("\nMeal Service request submitted. (We'll notify staff.)\n");
    else if (ch == 2) printf("\nHousekeeping request submitted. (We'll notify staff.)\n");
    else printf("\nInvalid choice.\n");
}

void Logout() {
    printf("\nYou have been logged out of Guest panel.\n");
}

void StaffMenu(char* current_Staff_id)
{
    int choice = 0;
    char Staff_name[50];
    int staff_index = -1;

    // Find the staff member
    for(int i = 0; i < SC; i++)
    {
        if(strcmp(S[i].id, current_Staff_id) == 0)
        {
            strcpy(Staff_name, S[i].name);
            staff_index = i;
            break;
        }
    }

    if(staff_index == -1) {
        printf("\nStaff not found!\n");
        return;
    }

    while (choice != 6) {
        printf("\n\n\t\t====================================");
        printf("\n\t\t    STAFF PANEL - %s", Staff_name);
        printf("\n\t\t====================================");
        printf("\n\n\t\t1. Edit Profile");
        printf("\n\t\t2. View Salary");
        printf("\n\t\t3. Mark Attendance");
        printf("\n\t\t4. Submit Feedback");
        printf("\n\t\t5. View Room Status");
        printf("\n\t\t6. Logout");
        printf("\n\n\t\tEnter your choice: ");

        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                EditStaffProfile(current_Staff_id);
                break;
            case 2:
                ViewSalary(staff_index);
                break;
            case 3:
                MarkAttendance(staff_index);
                break;
            case 4:
                SubmitFeedback(staff_index);
                break;
            case 5:
                ViewRoomStatus();
                break;
            case 6:
                printf("\n\t\tLogged out from Staff panel.\n");
                return;
            default:
                printf("\n\t\tInvalid choice. Please try again.\n");
        }
    }
}

void EditStaffProfile(char* current_Staff_id)
{
    for(int i = 0; i < SC; i++)
    {
        if(strcmp(S[i].id, current_Staff_id) == 0)
        {
            printf("\n\t\t=== Edit Staff Profile ===\n");

            printf("\n\t\tCurrent Name: %s", S[i].name);
            printf("\n\t\tEnter New Name (or press Enter to keep current): ");
            char temp[50];
            fgets(temp, sizeof(temp), stdin);
            if(strlen(temp) > 1) { // If user entered something
                temp[strcspn(temp, "\n")] = '\0';
                strcpy(S[i].name, temp);
            }

            /*printf("\n\t\tCurrent Address: %s", S[i].address);
            printf("\n\t\tEnter New Address (or press Enter to keep current): ");
            fgets(temp, sizeof(temp), stdin);
            if(strlen(temp) > 1) {
                temp[strcspn(temp, "\n")] = '\0';
                strcpy(S[i].address, temp);
            }

            printf("\n\t\tCurrent Phone: %s", S[i].phone);
            printf("\n\t\tEnter New Phone (or press Enter to keep current): ");
            fgets(temp, sizeof(temp), stdin);
            if(strlen(temp) > 1) {
                temp[strcspn(temp, "\n")] = '\0';
                strcpy(S[i].phone, temp);
            }*/

            printf("\n\t\tEnter New Password: ");
            fgets(S[i].pass, sizeof(S[i].pass), stdin);
            S[i].pass[strcspn(S[i].pass, "\n")] = '\0';

            saveAllData(); // Save changes
            printf("\n\t\tProfile updated successfully!\n");
            return;
        }
    }
    printf("\n\t\tStaff not found!\n");
}

void ViewSalary(int staff_index)
{
    printf("\n\t\t=== Salary Information ===\n");
    printf("\n\t\tStaff Name: %s", S[staff_index].name);
    printf("\n\t\tStaff ID: %s", S[staff_index].id);
    printf("\n\t\tBase Salary: %.2f BDT", S[staff_index].salary);
    printf("\n\t\tDays Present: %d", S[staff_index].attendance);

    // Calculate bonus based on attendance
    float bonus = S[staff_index].attendance * 100.0; // 100 BDT per day bonus
    float total = S[staff_index].salary + bonus;

    printf("\n\t\tAttendance Bonus: %.2f BDT", bonus);
    printf("\n\t\tTotal Salary: %.2f BDT\n", total);
}

// Mark Attendance function
void MarkAttendance(int staff_index)
{
    S[staff_index].attendance++;
    saveAllData(); // Save the updated attendance
    printf("\n\t\tAttendance marked successfully!");
    printf("\n\t\tTotal Days Present: %d\n", S[staff_index].attendance);
}

// Submit Feedback function
void SubmitFeedback(int staff_index)
{
    FILE *file = fopen("staff_feedback.txt", "a");
    if (file == NULL) {
        printf("\n\t\tError: Could not open feedback file.\n");
        return;
    }

    char feedback[200];
    printf("\n\t\tEnter your feedback: ");
    fgets(feedback, sizeof(feedback), stdin);
    feedback[strcspn(feedback, "\n")] = '\0';

    // Add timestamp and staff info
    fprintf(file, "Staff: %s (ID: %s) - %s\n",
            S[staff_index].name, S[staff_index].id, feedback);
    fclose(file);

    printf("\n\t\tThank you! Your feedback has been saved.\n");
}

// View Room Status function (staff can see room status)
void ViewRoomStatus()
{
    printf("\n\t\t=== Room Status ===\n");
    printf("\n\t\t%-8s %-10s %-12s\n", "RoomNo", "Type", "Status");
    printf("\t\t---------------------------------\n");

    for (int i = 0; i < roomCount; i++) {
        printf("\t\t%-8d %-10s %-12s\n",
               rooms[i].roomNo, rooms[i].type, rooms[i].status);
    }
}

void ReceptionistMenu(char* current_Receptionist_id)
{
    int choice = 0;
    char Receptionist_name[50];

    // Find the receptionist
    for(int i = 0; i < RC; i++)
    {
        if(strcmp(R[i].id, current_Receptionist_id) == 0)
        {
            strcpy(Receptionist_name, R[i].name);
            break;
        }
    }

    while (choice != 9) {
        printf("\n\n\t\t====================================");
        printf("\n\t\t  RECEPTIONIST PANEL - %s", Receptionist_name);
        printf("\n\t\t====================================");
        printf("\n\n\t\t1. View All Rooms Status");
        printf("\n\t\t2. Confirm Guest Reservation (Requested -> Booked)");
        printf("\n\t\t3. Check-In Guest (Booked -> Occupied)");
        printf("\n\t\t4. Check-Out Guest (Occupied -> Available)");
        printf("\n\t\t5. Cancel Reservation (Requested/Booked -> Available)");
        printf("\n\t\t6. View Occupied Rooms");
        printf("\n\t\t7. Daily Room Report");
        printf("\n\t\t8. Add New Room");
        printf("\n\t\t9. Logout");
        printf("\n\n\t\tEnter your choice: ");

        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                ViewAllRoomsStatus();
                break;
            case 2:
                ConfirmGuestReservation();
                break;
            case 3:
                CheckInGuest();
                break;
            case 4:
                CheckOutGuest();
                break;
            case 5:
                CancelReservation();
                break;
            case 6:
                ViewOccupiedRooms();
                break;
            case 7:
                DailyRoomReport();
                break;
            case 8:
                AddNewRoom();
                break;
            case 9:
                printf("\n\t\tLogged out from Receptionist panel.\n");
                return;
            default:
                printf("\n\t\tInvalid choice. Please try again.\n");
        }
    }
}

// View all rooms with their current status
void ViewAllRoomsStatus()
{
    printf("\n\t\t=== All Rooms Status ===\n");
    printf("\n\t\t%-8s %-10s %-15s %-10s", "Room No", "Type", "Status", "Price");
    printf("\n\t\t------------------------------------------------");

    for (int i = 0; i < roomCount; i++) {
        char price[20];
        if (strcmp(rooms[i].type, "Single") == 0) {
            strcpy(price, "2000 BDT");
        } else if (strcmp(rooms[i].type, "Double") == 0) {
            strcpy(price, "4000 BDT");
        } else if (strcmp(rooms[i].type, "Premium") == 0) {
            strcpy(price, "7000 BDT");
        }

        printf("\n\t\t%-8d %-10s %-15s %-10s",
               rooms[i].roomNo, rooms[i].type, rooms[i].status, price);
    }
    printf("\n");
}

// Confirm guest reservation: Change status from "Requested" to "Booked"
void ConfirmGuestReservation()
{
    printf("\n\t\t=== Confirm Guest Reservation ===\n");
    printf("\n\t\tRooms with 'Requested' status:\n");

    bool found_requested = false;
    for (int i = 0; i < roomCount; i++) {
        if (strcmp(rooms[i].status, "Requested") == 0) {
            printf("\t\tRoom %d (%s)\n", rooms[i].roomNo, rooms[i].type);
            found_requested = true;
        }
    }

    if (!found_requested) {
        printf("\n\t\tNo rooms with 'Requested' status found.\n");
        return;
    }

    int roomNo;
    printf("\n\t\tEnter Room Number to confirm reservation: ");
    if (scanf("%d", &roomNo) != 1) {
        int c; while ((c=getchar()) != '\n' && c!=EOF);
        printf("\t\tInvalid input.\n");
        return;
    }
    getchar();

    for (int i = 0; i < roomCount; i++) {
        if (rooms[i].roomNo == roomNo) {
            if (strcmp(rooms[i].status, "Requested") == 0) {
                strcpy(rooms[i].status, "Booked");
                saveAllData(); // Save the change
                printf("\n\t\tRoom %d reservation confirmed! Status: Booked\n", roomNo);
                return;
            } else {
                printf("\n\t\tRoom %d is not in 'Requested' status (Current: %s)\n",
                       roomNo, rooms[i].status);
                return;
            }
        }
    }
    printf("\n\t\tRoom %d not found.\n", roomNo);
}

// Check-in guest: Change status from "Booked" to "Occupied"
void CheckInGuest()
{
    printf("\n\t\t=== Guest Check-In ===\n");
    printf("\n\t\tRooms with 'Booked' status:\n");

    bool found_booked = false;
    for (int i = 0; i < roomCount; i++) {
        if (strcmp(rooms[i].status, "Booked") == 0) {
            printf("\t\tRoom %d (%s)\n", rooms[i].roomNo, rooms[i].type);
            found_booked = true;
        }
    }

    if (!found_booked) {
        printf("\n\t\tNo rooms with 'Booked' status found.\n");
        return;
    }

    int roomNo;
    printf("\n\t\tEnter Room Number for check-in: ");
    if (scanf("%d", &roomNo) != 1) {
        int c; while ((c=getchar()) != '\n' && c!=EOF);
        printf("\t\tInvalid input.\n");
        return;
    }
    getchar();

    for (int i = 0; i < roomCount; i++) {
        if (rooms[i].roomNo == roomNo) {
            if (strcmp(rooms[i].status, "Booked") == 0) {
                strcpy(rooms[i].status, "Occupied");
                saveAllData(); // Save the change
                printf("\n\t\tCheck-in successful! Room %d is now Occupied.\n", roomNo);
                return;
            } else {
                printf("\n\t\tRoom %d is not booked (Current status: %s)\n",
                       roomNo, rooms[i].status);
                return;
            }
        }
    }
    printf("\n\t\tRoom %d not found.\n", roomNo);
}

// Check-out guest: Change status from "Occupied" to "Available"
void CheckOutGuest()
{
    printf("\n\t\t=== Guest Check-Out ===\n");
    printf("\n\t\tCurrently Occupied Rooms:\n");

    bool found_occupied = false;
    for (int i = 0; i < roomCount; i++) {
        if (strcmp(rooms[i].status, "Occupied") == 0) {
            printf("\t\tRoom %d (%s)\n", rooms[i].roomNo, rooms[i].type);
            found_occupied = true;
        }
    }

    if (!found_occupied) {
        printf("\n\t\tNo occupied rooms found.\n");
        return;
    }

    int roomNo;
    printf("\n\t\tEnter Room Number for check-out: ");
    if (scanf("%d", &roomNo) != 1) {
        int c; while ((c=getchar()) != '\n' && c!=EOF);
        printf("\t\tInvalid input.\n");
        return;
    }
    getchar();

    for (int i = 0; i < roomCount; i++) {
        if (rooms[i].roomNo == roomNo) {
            if (strcmp(rooms[i].status, "Occupied") == 0) {
                strcpy(rooms[i].status, "Available");
                saveAllData(); // Save the change
                printf("\n\t\tCheck-out successful! Room %d is now Available.\n", roomNo);
                return;
            } else {
                printf("\n\t\tRoom %d is not occupied (Current status: %s)\n",
                       roomNo, rooms[i].status);
                return;
            }
        }
    }
    printf("\n\t\tRoom %d not found.\n", roomNo);
}

// Cancel reservation: Change "Requested" or "Booked" to "Available"
void CancelReservation()
{
    printf("\n\t\t=== Cancel Reservation ===\n");
    printf("\n\t\tRooms that can be cancelled:\n");

    bool found_cancelable = false;
    for (int i = 0; i < roomCount; i++) {
        if (strcmp(rooms[i].status, "Requested") == 0 || strcmp(rooms[i].status, "Booked") == 0) {
            printf("\t\tRoom %d (%s) - Status: %s\n", rooms[i].roomNo, rooms[i].type, rooms[i].status);
            found_cancelable = true;
        }
    }

    if (!found_cancelable) {
        printf("\n\t\tNo reservations to cancel.\n");
        return;
    }

    int roomNo;
    printf("\n\t\tEnter Room Number to cancel: ");
    if (scanf("%d", &roomNo) != 1) {
        int c; while ((c=getchar()) != '\n' && c!=EOF);
        printf("\t\tInvalid input.\n");
        return;
    }
    getchar();

    for (int i = 0; i < roomCount; i++) {
        if (rooms[i].roomNo == roomNo) {
            if (strcmp(rooms[i].status, "Requested") == 0 || strcmp(rooms[i].status, "Booked") == 0) {
                strcpy(rooms[i].status, "Available");
                saveAllData(); // Save the change
                printf("\n\t\tReservation cancelled! Room %d is now Available.\n", roomNo);
                return;
            } else {
                printf("\n\t\tRoom %d cannot be cancelled (Current status: %s)\n",
                       roomNo, rooms[i].status);
                return;
            }
        }
    }
    printf("\n\t\tRoom %d not found.\n", roomNo);
}

// View only occupied rooms
void ViewOccupiedRooms()
{
    printf("\n\t\t=== Occupied Rooms ===\n");

    int count = 0;
    for (int i = 0; i < roomCount; i++) {
        if (strcmp(rooms[i].status, "Occupied") == 0) {
            printf("\t\tRoom %d (%s)\n", rooms[i].roomNo, rooms[i].type);
            count++;
        }
    }

    if (count == 0) {
        printf("\n\t\tNo rooms currently occupied.\n");
    } else {
        printf("\n\t\tTotal Occupied Rooms: %d\n", count);
    }
}

// Daily report of room statuses
void DailyRoomReport()
{
    printf("\n\t\t=== Daily Room Status Report ===\n");

    int available = 0, requested = 0, booked = 0, occupied = 0;

    for (int i = 0; i < roomCount; i++) {
        if (strcmp(rooms[i].status, "Available") == 0) available++;
        else if (strcmp(rooms[i].status, "Requested") == 0) requested++;
        else if (strcmp(rooms[i].status, "Booked") == 0) booked++;
        else if (strcmp(rooms[i].status, "Occupied") == 0) occupied++;
    }

    printf("\n\t\tTotal Rooms: %d", roomCount);
    printf("\n\t\tAvailable Rooms: %d", available);
    printf("\n\t\tRequested Rooms: %d", requested);
    printf("\n\t\tBooked Rooms: %d", booked);
    printf("\n\t\tOccupied Rooms: %d", occupied);

    // Calculate occupancy rate
    float occupancy_rate = ((float)(booked + occupied) / roomCount) * 100;
    printf("\n\t\tOccupancy Rate: %.1f%%\n", occupancy_rate);
}

// Add new room to the system
void AddNewRoom()
{
    if (roomCount >= 50) {
        printf("\n\t\tRoom capacity full. Cannot add more rooms.\n");
        return;
    }

    printf("\n\t\t=== Add New Room ===\n");

    int roomNo;
    printf("\n\t\tEnter Room Number: ");
    if (scanf("%d", &roomNo) != 1) {
        int c; while ((c=getchar()) != '\n' && c!=EOF);
        printf("\t\tInvalid input.\n");
        return;
    }
    getchar();

    // Check if room number already exists
    for (int i = 0; i < roomCount; i++) {
        if (rooms[i].roomNo == roomNo) {
            printf("\n\t\tRoom %d already exists!\n", roomNo);
            return;
        }
    }

    printf("\n\t\tRoom Types:");
    printf("\n\t\t1. Single (2000 BDT/day)");
    printf("\n\t\t2. Double (4000 BDT/day)");
    printf("\n\t\t3. Premium (7000 BDT/day)");
    printf("\n\t\tEnter choice (1-3): ");

    int type_choice;
    if (scanf("%d", &type_choice) != 1) {
        int c; while ((c=getchar()) != '\n' && c!=EOF);
        printf("\t\tInvalid input.\n");
        return;
    }
    getchar();

    rooms[roomCount].roomNo = roomNo;
    strcpy(rooms[roomCount].status, "Available");

    switch(type_choice) {
        case 1:
            strcpy(rooms[roomCount].type, "Single");
            break;
        case 2:
            strcpy(rooms[roomCount].type, "Double");
            break;
        case 3:
            strcpy(rooms[roomCount].type, "Premium");
            break;
        default:
            printf("\n\t\tInvalid choice. Setting as Single room.\n");
            strcpy(rooms[roomCount].type, "Single");
    }

    roomCount++;
    saveAllData(); // Save the new room
    printf("\n\t\tRoom %d (%s) added successfully!\n", roomNo, rooms[roomCount-1].type);
}


void AdminMenu(char* current_admin_id)
{
    int choice = 0;
    char admin_name[50];

    // Find the admin
    for(int i = 0; i < AC; i++) {
        if(strcmp(A[i].id, current_admin_id) == 0) {
            strcpy(admin_name, A[i].name);
            break;
        }
    }

    while (choice != 7) {
        printf("\n\n\t\t====================================");
        printf("\n\t\t    ADMIN PANEL - %s", admin_name);
        printf("\n\t\t====================================");
        printf("\n\n\t\t1. Edit Profile");
        printf("\n\t\t2. Manage Salary Information");
        printf("\n\t\t3. Manage Hotel Services");
        printf("\n\t\t4. View Staff Details");
        printf("\n\t\t5. View Guest Details");
        printf("\n\t\t6. Hotel Statistics");
        printf("\n\t\t7. Logout");
        printf("\n\n\t\tEnter your choice: ");

        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1:
                EditAdminProfile(current_admin_id);
                break;
            case 2:
                ManageSalaryInfo();
                break;
            case 3:
                ManageHotelServices();
                break;
            case 4:
                ViewStaffDetails();
                break;
            case 5:
                ViewGuestDetails();
                break;
            case 6:
                ShowHotelStatistics();
                break;
            case 7:
                printf("\n\t\tLogged out from Admin panel.\n");
                return;
            default:
                printf("\n\t\tInvalid choice. Please try again.\n");
        }
    }
}

// Edit Admin Profile function
void EditAdminProfile(char* current_admin_id)
{
    printf("\n\t\t=== Edit Admin Profile ===\n");
    printf("\n\t\t1. Edit Name");
    printf("\n\t\t2. Edit Password");
    printf("\n\t\t3. Edit Address");
    printf("\n\n\t\tEnter your choice: ");

    int choice;
    scanf("%d", &choice);
    getchar();

    for(int i = 0; i < AC; i++) {
        if(strcmp(A[i].id, current_admin_id) == 0) {
            switch(choice) {
                case 1:
                    printf("\n\t\tCurrent Name: %s", A[i].name);
                    printf("\n\t\tEnter new name: ");
                    fgets(A[i].name, sizeof(A[i].name), stdin);
                    A[i].name[strcspn(A[i].name, "\n")] = '\0';
                    printf("\n\t\tName updated successfully!\n");
                    break;

                case 2:
                    printf("\n\t\tEnter new password: ");
                    fgets(A[i].pass, sizeof(A[i].pass), stdin);
                    A[i].pass[strcspn(A[i].pass, "\n")] = '\0';
                    printf("\n\t\tPassword updated successfully!\n");
                    break;

               /* case 3:
                    printf("\n\t\tCurrent Address: %s", A[i].address);
                    printf("\n\t\tEnter new address: ");
                    fgets(A[i].address, sizeof(A[i].address), stdin);
                    A[i].address[strcspn(A[i].address, "\n")] = '\0';
                    printf("\n\t\tAddress updated successfully!\n");
                    break;*/

                default:
                    printf("\n\t\tInvalid choice.\n");
                    return;
            }
            saveAllData(); // Save changes
            return;
        }
    }
    printf("\n\t\tAdmin not found.\n");
}

// Manage salary information
void ManageSalaryInfo()
{
    printf("\n\t\t=== Salary Management ===\n");
    printf("\n\t\t1. View Salary Structure");
    printf("\n\t\t2. Update Staff Salary");
    printf("\n\t\t3. View Individual Staff Salary");
    printf("\n\n\t\tEnter your choice: ");

    int choice;
    scanf("%d", &choice);
    getchar();

    switch(choice) {
        case 1:
            ViewSalaryStructure();
            break;
        case 2:
            UpdateStaffSalary();
            break;
        case 3:
            ViewIndividualSalary();
            break;
        default:
            printf("\n\t\tInvalid choice.\n");
    }
}

// View salary structure for all positions
void ViewSalaryStructure()
{
    printf("\n\t\t=== Hotel Salary Structure ===\n");
    printf("\n\t\t--- ADMIN ---");
    printf("\n\t\tBase Salary: 30,000 BDT");
    printf("\n\t\tBonus: 30%%");
    printf("\n\t\tYearly Increase: 20%%\n");

    printf("\n\t\t--- STAFF ---");
    printf("\n\t\tBase Salary: 25,000 BDT");
    printf("\n\t\tAttendance Bonus: 100 BDT/day");
    printf("\n\t\tYearly Increase: 10%%\n");

    printf("\n\t\t--- RECEPTIONIST ---");
    printf("\n\t\tBase Salary: 28,000 BDT");
    printf("\n\t\tBonus: 25%%");
    printf("\n\t\tYearly Increase: 15%%\n");
}

// Update staff salary
void UpdateStaffSalary()
{
    if (SC == 0) {
        printf("\n\t\tNo staff members found.\n");
        return;
    }

    printf("\n\t\t=== Update Staff Salary ===\n");
    printf("\n\t\tCurrent Staff List:\n");

    for(int i = 0; i < SC; i++) {
        printf("\t\t%d. %s (ID: %s) - Current Salary: %.2f BDT\n",
               i+1, S[i].name, S[i].id, S[i].salary);
    }

    printf("\n\t\tEnter staff number to update (1-%d): ", SC);
    int staff_num;
    scanf("%d", &staff_num);
    getchar();

    if (staff_num < 1 || staff_num > SC) {
        printf("\n\t\tInvalid staff number.\n");
        return;
    }

    int index = staff_num - 1;
    printf("\n\t\tCurrent salary for %s: %.2f BDT", S[index].name, S[index].salary);
    printf("\n\t\tEnter new salary: ");
    scanf("%f", &S[index].salary);
    getchar();

    saveAllData();
    printf("\n\t\tSalary updated successfully for %s!\n", S[index].name);
}

// View individual staff salary details
void ViewIndividualSalary()
{
    if (SC == 0) {
        printf("\n\t\tNo staff members found.\n");
        return;
    }

    printf("\n\t\t=== Staff Salary Details ===\n");
    for(int i = 0; i < SC; i++) {
        float bonus = S[i].attendance * 100.0;
        float total = S[i].salary + bonus;

        printf("\n\t\t--- Staff %d ---", i+1);
        printf("\n\t\tName: %s", S[i].name);
        printf("\n\t\tID: %s", S[i].id);
        printf("\n\t\tBase Salary: %.2f BDT", S[i].salary);
        printf("\n\t\tDays Present: %d", S[i].attendance);
        printf("\n\t\tAttendance Bonus: %.2f BDT", bonus);
        printf("\n\t\tTotal Salary: %.2f BDT\n", total);
    }
}

// Manage hotel services
void ManageHotelServices()
{
    printf("\n\t\t=== Hotel Services Management ===\n");
    printf("\n\t\t1. View Current Services");
    printf("\n\t\t2. Add New Service");
    printf("\n\t\t3. Remove Service");
    printf("\n\n\t\tEnter your choice: ");

    int choice;
    scanf("%d", &choice);
    getchar();

    switch (choice) {
        case 1:
            ViewCurrentServices();
            break;
        case 2:
            AddNewService();
            break;
        case 3:
            RemoveService();
            break;
        default:
            printf("\n\t\tInvalid choice.\n");
    }
}

// View current hotel services
void ViewCurrentServices()
{
    printf("\n\t\t=== Current Hotel Services ===\n");
    printf("\n\t\t1. Room Service (24/7)");
    printf("\n\t\t2. Housekeeping");
    printf("\n\t\t3. Laundry Service");
    printf("\n\t\t4. Restaurant & Bar");
    printf("\n\t\t5. Wi-Fi (Complimentary)");
    printf("\n\t\t6. Parking");
    printf("\n\t\t7. Concierge Service");
    printf("\n\t\t8. Spa & Wellness Center");
    printf("\n\t\t9. Business Center\n");
}

// Add new service (saves to file)
void AddNewService()
{
    FILE *file = fopen("hotel_services.txt", "a");
    if (file == NULL) {
        printf("\n\t\tError: Could not open services file.\n");
        return;
    }

    char service[100];
    printf("\n\t\tEnter new service name: ");
    fgets(service, sizeof(service), stdin);
    service[strcspn(service, "\n")] = '\0';

    fprintf(file, "%s\n", service);
    fclose(file);

    printf("\n\t\t'%s' service added successfully!\n", service);
}

// Remove service
void RemoveService()
{
    char service[100];
    printf("\n\t\tEnter service name to remove: ");
    fgets(service, sizeof(service), stdin);
    service[strcspn(service, "\n")] = '\0';

    // For now, just show confirmation (actual file removal would be more complex)
    printf("\n\t\t'%s' service marked for removal.\n", service);
    printf("\t\t(Note: Service will be removed from active listings)\n");
}

// View staff details
void ViewStaffDetails()
{
    printf("\n\t\t=== Staff Details ===\n");

    if (SC == 0) {
        printf("\n\t\tNo staff members registered.\n");
        return;
    }

    for(int i = 0; i < SC; i++) {
        printf("\n\t\t--- Staff Member %d ---", i+1);
        printf("\n\t\tName: %s", S[i].name);
        printf("\n\t\tID: %s", S[i].id);
        printf("\n\t\tSalary: %.2f BDT", S[i].salary);
        printf("\n\t\tAttendance: %d days\n", S[i].attendance);
    }
}

// View guest details
void ViewGuestDetails()
{
    printf("\n\t\t=== Guest Details ===\n");

    if (GC == 0) {
        printf("\n\t\tNo guests registered.\n");
        return;
    }

    for(int i = 0; i < GC; i++) {
        printf("\n\t\t--- Guest %d ---", i+1);
        printf("\n\t\tName: %s", G[i].name);
        printf("\n\t\tID: %s\n", G[i].id);
    }
}

// Show comprehensive hotel statistics
void ShowHotelStatistics()
{
    printf("\n\t\t=== Hotel Statistics Dashboard ===\n");

    // User Statistics
    printf("\n\t\t--- User Statistics ---");
    printf("\n\t\tTotal Admins: %d", AC);
    printf("\n\t\tTotal Staff: %d", SC);
    printf("\n\t\tTotal Guests: %d", GC);
    printf("\n\t\tTotal Receptionists: %d", RC);

    // Room Statistics
    int available = 0, requested = 0, booked = 0, occupied = 0;
    for (int i = 0; i < roomCount; i++) {
        if (strcmp(rooms[i].status, "Available") == 0) available++;
        else if (strcmp(rooms[i].status, "Requested") == 0) requested++;
        else if (strcmp(rooms[i].status, "Booked") == 0) booked++;
        else if (strcmp(rooms[i].status, "Occupied") == 0) occupied++;
    }

    printf("\n\n\t\t--- Room Statistics ---");
    printf("\n\t\tTotal Rooms: %d", roomCount);
    printf("\n\t\tAvailable: %d", available);
    printf("\n\t\tRequested: %d", requested);
    printf("\n\t\tBooked: %d", booked);
    printf("\n\t\tOccupied: %d", occupied);

    if (roomCount > 0) {
        float occupancy_rate = ((float)(booked + occupied) / roomCount) * 100;
        printf("\n\t\tOccupancy Rate: %.1f%%", occupancy_rate);
    }

    // Financial Overview
    printf("\n\n\t\t--- Financial Overview ---");
    float total_staff_salary = 0;
    for (int i = 0; i < SC; i++) {
        total_staff_salary += S[i].salary + (S[i].attendance * 100.0);
    }
    printf("\n\t\tTotal Staff Payroll: %.2f BDT/month", total_staff_salary);

    // Revenue estimation (basic)
    float daily_revenue = (booked + occupied) * 3000; // Average room rate
    printf("\n\t\tEstimated Daily Revenue: %.2f BDT", daily_revenue);
    printf("\n\t\tEstimated Monthly Revenue: %.2f BDT\n", daily_revenue * 30);
}


/* Save guest and room info to files (basic) */
void saveAllData() {
    FILE *file;

    // Save Guests
    file = fopen("Guest.txt", "w");
    if (file != NULL) {
        for (int i = 0; i < GC; i++) {
            fprintf(file, "%s  %s  %s\n", G[i].name, G[i].id, G[i].pass);
        }
        fclose(file);
    }

    // Save Staff (CORRECTED)
file = fopen("Staff.txt", "w");
if (file != NULL) {
    for (int i = 0; i < SC; i++) {
        fprintf(file, "%s|%s|%s|%.2f|%d\n",
                S[i].name, S[i].id, S[i].pass, S[i].salary, S[i].attendance);
    }
    fclose(file);
}

    // Save Admins
    file = fopen("Admin.txt", "w");
    if (file != NULL) {
        for (int i = 0; i < AC; i++) {
            fprintf(file, "%s  %s  %s\n", A[i].name, A[i].id, A[i].pass);
        }
        fclose(file);
    }

    // Save Receptionists
    file = fopen("Receptionist.txt", "w");
    if (file != NULL) {
        for (int i = 0; i < RC; i++) {
            fprintf(file, "%s  %s  %s\n", R[i].name, R[i].id, R[i].pass);
        }
        fclose(file);
    }

    // Save Rooms
    file = fopen("Rooms.txt", "w");
    if (file != NULL) {
        for (int i = 0; i < roomCount; i++) {
            fprintf(file, "%d  %s  %s\n", rooms[i].roomNo, rooms[i].type, rooms[i].status);
        }
        fclose(file);
    }
}
void loadAllData() {
    FILE *file;
    char line[200];

    // Load Guests
    file = fopen("Guest.txt", "r");
    if (file != NULL) {
        GC = 0;
        while(fscanf(file, "%s  %s  %s", G[GC].name, G[GC].id, G[GC].pass) == 3) {
            GC++;
            if (GC >= 100) break;
        }
        fclose(file);
    }

    // Load Staff (CORRECTED)
file = fopen("Staff.txt", "r");
if (file != NULL) {
    SC = 0;
    while(fscanf(file, "%49[^|]|%19[^|]|%19[^|]|%f|%d\n",
                 S[SC].name, S[SC].id, S[SC].pass,
                 &S[SC].salary, &S[SC].attendance) == 5) {
        SC++;
        if (SC >= 100) break;
    }
    fclose(file);
}

    // Load Admins
    file = fopen("Admin.txt", "r");
    if (file != NULL) {
        AC = 0;
        while(fscanf(file, "%s  %s  %s", A[AC].name, A[AC].id, A[AC].pass) == 3) {
            AC++;
            if (AC >= 100) break;
        }
        fclose(file);
    }

    // Load Receptionists
    file = fopen("Receptionist.txt", "r");
    if (file != NULL) {
        RC = 0;
        while(fscanf(file, "%s  %s  %s", R[RC].name, R[RC].id, R[RC].pass) == 3) {
            RC++;
            if (RC >= 20) break;
        }
        fclose(file);
    }

    // Load Rooms
    file = fopen("Rooms.txt", "r");
    if (file != NULL) {
        roomCount = 0;
        while(fscanf(file, "%d  %s  %s", &rooms[roomCount].roomNo, rooms[roomCount].type, rooms[roomCount].status) == 3) {
            roomCount++;
            if (roomCount >= 50) break;
        }
        fclose(file);
    }
}





