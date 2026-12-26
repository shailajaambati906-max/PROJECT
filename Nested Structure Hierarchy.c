#include <stdio.h>
#include <string.h>

struct Address {
    char city[20];
    char state[20];
};

struct Contact {
    char email[30];
    char phone[15];
};

struct University {
    char name[30];
    struct Address addr;
    struct Contact cont;
    
    struct Department {
        char deptName[20];
        struct Course {
            char code[10];
            char title[20];
            char instructor[20];
            int credits;
            int enrolled;
        } courses[5];
        int numCourses;
    } depts[5];
    
    int numDepts;
};

int main() {
    struct University u;
    int i, j, totalCredits = 0, totalEnrolled = 0;
    char searchCode[10], searchProf[20];

    // 1. User Input for University Details
    printf("Enter University Name (no spaces): ");
    scanf("%s", u.name);
    
    printf("Enter City and State: ");
    scanf("%s %s", u.addr.city, u.addr.state);
    
    printf("Enter Email and Phone: ");
    scanf("%s %s", u.cont.email, u.cont.phone);

    printf("Enter number of departments (max 5): ");
    scanf("%d", &u.numDepts);

    for (i = 0; i < u.numDepts; i++) {
        printf("\n--- Department %d ---\n", i + 1);
        printf("Enter Department Name: ");
        scanf("%s", u.depts[i].deptName);

        printf("Enter number of courses in %s (max 5): ", u.depts[i].deptName);
        scanf("%d", &u.depts[i].numCourses);

        for (j = 0; j < u.depts[i].numCourses; j++) {
            printf("  Course %d (Code Title Instructor Credits Enrolled): ", j + 1);
            scanf("%s %s %s %d %d", 
                  u.depts[i].courses[j].code,
                  u.depts[i].courses[j].title,
                  u.depts[i].courses[j].instructor,
                  &u.depts[i].courses[j].credits,
                  &u.depts[i].courses[j].enrolled);
        }
    }

    // 2. Calculate Total Credits & Enrollment
    for (i = 0; i < u.numDepts; i++) {
        for (j = 0; j < u.depts[i].numCourses; j++) {
            totalCredits += u.depts[i].courses[j].credits;
            totalEnrolled += u.depts[i].courses[j].enrolled;
        }
    }

    printf("\n==============================\n");
    printf("University: %s, %s\n", u.name, u.addr.city);
    printf("Total Credits: %d\n", totalCredits);
    printf("Total Enrolled: %d\n", totalEnrolled);

    // 3. Search by Course Code
    printf("\nEnter Course Code to search: ");
    scanf("%s", searchCode);
    for (i = 0; i < u.numDepts; i++) {
        for (j = 0; j < u.depts[i].numCourses; j++) {
            if (strcmp(u.depts[i].courses[j].code, searchCode) == 0) {
                printf("Code %s -> %s (%s)\n", searchCode, 
                       u.depts[i].courses[j].title, 
                       u.depts[i].courses[j].instructor);
            }
        }
    }

    // 4. Search by Instructor
    printf("\nEnter Instructor Name to search: ");
    scanf("%s", searchProf);
    printf("Courses by %s:\n", searchProf);
    for (i = 0; i < u.numDepts; i++) {
        for (j = 0; j < u.depts[i].numCourses; j++) {
            if (strcmp(u.depts[i].courses[j].instructor, searchProf) == 0) {
                printf("- %s (%s)\n", u.depts[i].courses[j].code, 
                       u.depts[i].courses[j].title);
            }
        }
    }

    return 0;
}
