#include <stdio.h>
#include <stdlib.h>
#pragma pack(1)
int count = 0;
enum user_roles {STUDENT, ADMIN};

typedef struct student {
    char name[30];
    int ID;
    float grade;
} std;

std **ptr = NULL;

void add_std() {
    int number_id;
    int found = 0;
    int i;
    printf("please enter studentID\n");
    scanf("%d", &number_id);
    for (i = 0; i < count; i++) {
        if (ptr[i]->ID == number_id) {
            found = 1;
            break;
        }
    }
    if (found == 0) {
        count++;
        ptr = (std**)realloc(ptr, count * sizeof(std*));
        ptr[count-1]=(std*)malloc(sizeof(std));
        printf("please enter the name ,and grade \n");
        scanf("%s  %f", ptr[count-1]->name, &ptr[count-1]->grade);
        ptr[count-1]->ID=number_id;
    }
    else if (found == 1) {
        printf("student already exists\n");
    }
}

void veiw_all_students() {
    for (int i = 0; i < count; i++) {
        printf("Name: %s ID: %d  grade: %f\n", ptr[i]->name, ptr[i]->ID, ptr[i]->grade);
    }
}

void Search_for_student_by_ID() {
    int number_id;
    int found = 0;
    printf("please enter student ID\n");
    scanf("%d", &number_id);
    for (int i = 0; i < count; i++) {
        if (ptr[i]->ID == number_id) {
            printf("Name: %s ID: %d  grade: %f\n", ptr[i]->name, ptr[i]->ID, ptr[i]->grade);
            found = 1;
            break;
        }
    }
    if (found == 0) {
        printf("student not found\n");
    }
}

void update_student_grade() {
    int number_id;
    int found = 0;
    int i;
    printf("please enter studentID\n");
    scanf("%d", &number_id);
    for (i = 0; i < count; i++) {
        if (ptr[i]->ID == number_id) {
            printf("Name: %s ID: %d  grade: %f\n", ptr[i]->name, ptr[i]->ID, ptr[i]->grade);
            found = 1;
            break;
        }
    }
    if (found == 0) {
        printf("student not found\n");
    }
    else if (found == 1) {
        printf("please enter the new grade\n");
        scanf("%f", &ptr[i]->grade);
    }
}

void delete_student_by_id() {
    int student_id;
    int found = 0;
    printf("Please enter student ID:   ");
    scanf("%d", &student_id);

    for (int i = 0; i < count; i++) {
        if (ptr[i]->ID == student_id) {
            found = 1;
            free(ptr[i]);
            // Shift elements
            for (int j = i; j < count - 1; j++) {
                ptr[j] = ptr[j + 1];
            }
            count--;
            ptr = (std**)realloc(ptr, count * sizeof(std*));
            printf("Student deleted successfully\n");
            break;
        }}
         if (found == 0) {
            printf("student not found\n");
        }
}

int main() {
    do {
        int role;
        int id;
        int num;

        printf("please enter 1 for admin and 2 for student\n");
        scanf("%d", &role);
        switch (role) {
        case 1:
            do {
                printf(" 1 - Add a new student\n 2 - View all students\n 3 - Search for a student by ID\n 4 - Update a student’s grade\n 5 - Delete a student\n 6 - Exit");
                scanf("%d", &num);
                switch (num) {
                case 1:
                    add_std();
                    break;
                case 2:
                    veiw_all_students();
                    break;
                case 3:
                    Search_for_student_by_ID();
                    break;
                case 4:
                    update_student_grade();
                    break;
                case 5:
                    delete_student_by_id();
                    break;
                default:
                    printf("please enter number from 1 to 6 \n");
                    break;
                }
            } while (num != 6);
            break;
        case 2:
            Search_for_student_by_ID();
            break;
        }
    } while (1);
    return 0;
}
