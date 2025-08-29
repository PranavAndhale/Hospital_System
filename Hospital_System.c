#include<stdio.h>
#include<string.h>

int hasPatient = 0;
int hasDoctor = 0;

struct Date {
    int day,month,year;
};

struct Patient {
int id,age;
char name[50],disease[50], gender;
struct Date admitDate;
};

struct Patient patients[1000];
int patientcount=0;

struct Time {
int start;
char startzone[3];
int end;
char endzone[3];
};

struct Doctor {
int ID;
char NAME[50], specialization[50];
struct Time availabletime;
};

struct Doctor doctors[1000];
int doctorcount=0;

void vvv(int* choice) {
printf("\nEnter your choice: ");
scanf("\n %d", choice);
}

void ppp(int* patientchoice) {
printf("\nEnter your choice: ");
scanf("\n %d", patientchoice);    
}

void sss(int* doctorchoice) {
printf("\nEnter your choice: ");
scanf("\n %d", doctorchoice);    
}

void qqq(int* choicee) {
printf("\nChoose Doctor: ");
scanf("\n %d", choicee);
}

void xxx() {
printf("\n============================================ \n");
printf("\t Hospital Management System \t\n");
printf("============================================ \n");
printf("1. Patient Management \n");
printf("2. Doctor Management \n");
printf("3. Appointment Booking \n");
printf("4. Billing Module \n");
printf("5. Exit \n");
}

void addpatient(struct Patient){
printf("Patient record added successfully! \n");    
}

void adddoctor(struct Doctor){
printf("Doctor record added successfully! \n");    
}


int main() {
    
int choice,id,ID;
char specialization[50];
int patientchoice=0,doctorchoice=0,choicee=0;
struct Patient;
struct Doctor;
char timeRange[50], IDStr[10];
int found = 0, got = 0;
int selectedIndex = -1;


xxx();
vvv(&choice);
switch(choice) {
    case 1:
while (choice==1) {
printf("\n---------------------------------------- \n");
printf("\t Patient Management \t\n");
printf("---------------------------------------- \n");
printf("1. Add Patient \n");
printf("2. View Patients \n");
printf("3. Search Patient by ID \n");
printf("4. Update Patient \n");
printf("5. Delete Patient \n");
printf("6. Back to Main Menu \n");

while(patientchoice!=6){
ppp(&patientchoice);
switch(patientchoice) {
    case 1:
        struct Patient;
        printf("Enter Patient ID            : ");
        scanf(" %d", &patients[patientcount].id);
        printf("Enter Name                  : ");
        getchar();
        fgets(patients[patientcount].name, sizeof(patients[patientcount].name), stdin);
        patients[patientcount].name[strcspn(patients[patientcount].name, "\n")] = '\0';
        printf("Enter Age                   : ");
        scanf(" %d", &patients[patientcount].age);
        printf("Enter Gender (M/F)          : ");
        scanf(" %c", &patients[patientcount].gender);
        printf("Enter Disease               : ");
        scanf(" %s", patients[patientcount].disease);
        printf("Enter Admit Date (dd/mm/yy) : ");
        scanf(" %d/%d/%d", &patients[patientcount].admitDate.day,&patients[patientcount].admitDate.month,&patients[patientcount].admitDate.year);
        addpatient(patients[patientcount]);
        hasPatient=1;
        patientcount++;
        break;
    case 2:
        if (hasPatient == 0) {
        printf("⚠️  No patient data available. Please add a patient first.\n");
        } else {
        printf("---List of Patients---\n");
        printf("%-5s %-15s %-5s %-7s %-15s %-12s\n", 
       "ID", "Name", "Age", "Gender", "Disease", "Admit Date");
        printf("--------------------------------------------------------------------\n");
        for (int i = 0; i < patientcount; i++) {
        printf("%-5d %-15s %-5d %-7c %-15s %d/%d/%d\n", 
        patients[i].id, patients[i].name, patients[i].age, patients[i].gender, patients[i].disease, 
        patients[i].admitDate.day, patients[i].admitDate.month, patients[i].admitDate.year);
        }

        }
        break;
    case 3:
        found=0;
        printf("Enter patient ID to search: ");
        scanf("%d", &id);
        for (int i = 0; i < patientcount; i++) {
        if (patients[i].id == id) {
            printf("\n--- Patient Found ---\n");
            printf("ID        : %d\n", patients[i].id);
            printf("Name      : %s\n", patients[i].name);
            printf("Age       : %d\n", patients[i].age);
            printf("Gender    : %c\n", patients[i].gender);
            printf("Disease   : %s\n", patients[i].disease);
            printf("Admit Date: %d/%d/%d\n", 
                   patients[i].admitDate.day,
                   patients[i].admitDate.month,
                   patients[i].admitDate.year);
            found=1;
            break;
            }
        }
        if(!found){
            printf("\nPatient with ID %d not found.\n", id);
        }
        break;
    case 4:
        printf("Enter patient ID to update: ");
        scanf("%d", &id);
        for (int i = 0; i < patientcount; i++) {
            if (patients[i].id == id) {
            printf("\n--- Patient Found ---\n");
            printf("ID        : %d\n", patients[i].id);
            printf("Name      : %s\n", patients[i].name);
            printf("Age       : %d\n", patients[i].age);
            printf("Gender    : %c\n", patients[i].gender);
            printf("Disease   : %s\n", patients[i].disease);
            printf("Admit Date: %d/%d/%d\n", 
                   patients[i].admitDate.day,
                   patients[i].admitDate.month,
                   patients[i].admitDate.year);
                found=1;
            printf("\n---Enter The New Details---\n");
            printf("ID        : ");
            scanf(" %d", &patients[i].id);
            printf("Name      : ");
            getchar();
            fgets(patients[i].name, sizeof(patients[i].name), stdin);
            patients[i].name[strcspn(patients[i].name, "\n")] = '\0';
            printf("Age       : ");
            scanf(" %d", &patients[i].age);
            printf("Gender    : ");
            scanf(" %c", &patients[i].gender);
            printf("Disease   : ");
            scanf(" %s", patients[i].disease);
            printf("Admit Date: ");
            scanf(" %d/%d/%d", &patients[i].admitDate.day,&patients[i].admitDate.month,&patients[i].admitDate.year);
            printf("Patient Updated Successfully!");       
            break;
            }
        }
        if(!found){
            printf("\nPatient with ID %d not found.\n", id);
        }   
        break;
    case 5:
        printf("Enter patient ID to delete: ");
        scanf("%d", &id);
        for (int i = 0; i < patientcount; i++) {
        if (patients[i].id == id) {
            for (int j = i; j < patientcount - 1; j++) {
                patients[j] = patients[j+1];
            }
            patientcount--;
            printf("\nPatient with ID %d deleted successfully!\n", id);
            found=1;
            break;
            }
        }
        if(!found){
            printf("\nPatient with ID %d not found.\n", id);
        }
        break;
    case 6:
        printf("\nExited Patient Management!\n");
        choice=0;
        patientchoice=6;
        break;
   }
}
}
xxx();
vvv(&choice);
    case 2:
while (choice==2) {
printf("\n---------------------------------------- \n");
printf("\t Doctor Management \t\n");
printf("---------------------------------------- \n");
printf("1. Register Doctor \n");
printf("2. View Doctors \n");
printf("3. Search by Specialization \n");
printf("4. Back to Main Menu \n");    

while(doctorchoice!=4) {
sss(&doctorchoice);
switch(doctorchoice) {
    case 1:
        struct Doctor;
        printf("Enter Doctor ID     : D");
        scanf(" %d", &doctors[doctorcount].ID);
        printf("Enter Name          : ");
        getchar();
        fgets(doctors[doctorcount].NAME, sizeof(doctors[doctorcount].NAME), stdin);
        doctors[doctorcount].NAME[strcspn(doctors[doctorcount].NAME, "\n")] = '\0';
        printf("Enter Specialization: ");
        scanf(" %s", doctors[doctorcount].specialization);
        printf("Enter Available Time (start (AM/PM) - end (AM/PM)): ");
        scanf(" %d %s - %d %s", &doctors[doctorcount].availabletime.start, doctors[doctorcount].availabletime.startzone, &doctors[doctorcount].availabletime.end, doctors[doctorcount].availabletime.endzone);
        adddoctor(doctors[doctorcount]);
        hasDoctor=1;
        doctorcount++;
        break;
    case 2:
        if (hasDoctor == 0) {
        printf("⚠️  No doctor data available. Please add a doctor first.\n");
        } 
        else {
        printf("---List of Doctors---\n");
        printf("%-8s %-19s %-24s %-29s\n", 
       "ID", "Name", "Specialization", "Available Time");
        printf("--------------------------------------------------------------------\n");
        for (int k = 0; k < doctorcount; k++) {
        char timeRange[50];
        snprintf(timeRange, sizeof(timeRange), "%d %s - %d %s",
             doctors[k].availabletime.start,
             doctors[k].availabletime.startzone,
             doctors[k].availabletime.end,
             doctors[k].availabletime.endzone);
        printf("D%-7d %-19s %-24s %-29s\n", doctors[k].ID, doctors[k].NAME, doctors[k].specialization, timeRange);
        }

        }
        break;
    case 3:
        printf("Enter required Specialization: ");
        scanf("%s", specialization);
        for (int k = 0; k < doctorcount; k++) {
        char timeRange[50];
        snprintf(timeRange, sizeof(timeRange), "%d %s - %d %s",
             doctors[k].availabletime.start,
             doctors[k].availabletime.startzone,
             doctors[k].availabletime.end,
             doctors[k].availabletime.endzone);    
        if (strcmp(doctors[k].specialization, specialization)==0) {
            printf("\n--- Doctor Found ---\n");
            printf("ID             : D%d\n", doctors[k].ID);
            printf("Name           : %s\n", doctors[k].NAME);
            printf("Specialization : %s\n", doctors[k].specialization);
            printf("Available Time : %s\n", timeRange);
            got=1;
            }
        }
        if(!got){
            printf("\nDoctor with Specialization %s not found.\n", specialization);
        }
        break;
        choice=0;
    case 4:
        printf("\nExited Doctor Management!\n");
        choice=0;
        doctorchoice=4;
        break;
}
}
}
xxx();
vvv(&choice);
    case 3:
while(choice==3) {
printf("\n---------------------------------------- \n");
printf("\t Appointment Booking \t\n");
printf("---------------------------------------- \n");
if (hasDoctor == 0) {
        printf("⚠️  No doctor data available. Please add a doctor first.\n");
        } 
else {
int enteredID;
char requiredSpec[50];    
printf("Enter Patient ID  : ");
scanf(" %d", &enteredID);
printf("Enter Required Specialization: ");
scanf(" %s", requiredSpec);

printf("\n--- Available Doctors ---\n");

int count = 1;
for (int k = 0; k < doctorcount; k++) {
char timeRange[50];
snprintf(timeRange, sizeof(timeRange), "%d %s - %d %s",
        doctors[k].availabletime.start,
        doctors[k].availabletime.startzone,
        doctors[k].availabletime.end,
        doctors[k].availabletime.endzone);
if (strcmp(doctors[k].specialization, requiredSpec) == 0) {
printf("%d.\tDr.%s - %s\n", count, doctors[k].NAME, timeRange);  
count++;
}
}
if (selectedIndex == -1) {
    int choice;
    printf("\nEnter the number of the doctor to book: ");
    scanf("%d", &choice);

    selectedIndex = choice - 1; // Adjust index
}
if (selectedIndex >= 0 && selectedIndex < doctorcount) {
    printf("Appointment booked successfully with Dr.%s!\n", doctors[selectedIndex].NAME);
} else {
    printf("Invalid choice.\n");
}
}
choice=0;
}
break;

xxx();
vvv(&choice);
    case 4:
while(choice==4) {
if (hasPatient == 0) {
        printf("⚠️  No patient data available. Please add a patient first.\n");
    }
else {    
printf("\n---------------------------------------- \n");
printf("\t Billing \t\n");
printf("---------------------------------------- \n");  
int patientid,fee,test,medicine,sum;
printf("Enter Patient ID      : ");
scanf("%d", &patientid);
printf("Enter Consultation Fee: ");
scanf("%d", &fee);
printf("Enter Test Charges    : ");
scanf("%d", &test);
printf("Enter Medicine Charges: ");
scanf("%d", &medicine);

printf("\n--- Bill Generated ---\n");
for (int i = 0; i < patientcount; i++) {
    if (patientid == patients[i].id) {
        printf("\nPatient Name : %s", patients[i].name);
        printf("\nConsultation : ₹%d", fee);
        printf("\nTests        : ₹%d", test);
        printf("\nMedicines    : ₹%d", medicine);
        printf("\n--------------------------------");
        sum = fee+test+medicine;
        printf("\nTotal Bill   : ₹%d", sum);
        printf("\n-------------------------------- \n");
    }
    else {
        printf("Invalid Id");
    }
}
}
choice=0;
}
break;

xxx();
vvv(&choice);
    case 5:
while(choice==5) {
printf("\nExiting the Hospital Management System...");
printf("\nThank you!");
choice=0;
}
break;
    default:
        printf("\nInvalid Choice");
}
    return 0;
}

