
Aim

To write a C program using nested structures (struct) to store, calculate, and search university, department, and course details entered dynamically by the user.

Description

This program organizes real-world university data using nested structures in C. Instead of creating separate, unrelated variables, related information is grouped cleanly into layers:
1. Address & Contact Structures: Store the university's city, state, email, and phone number.
2. Course Structure: Stores individual subject details such as course code, title, instructor name, credits, and number of enrolled students.
3. Department Structure: Holds the department name and an array of up to 5 courses.
4. University Structure: Acts as the main container holding the university name, address, contact details, and an array of up to 5 departments.

Working of the Program

1. Data Input: Using scanf and nested for loops, the program asks the user to enter university details, the number of departments, and the courses inside each department.
2. Total Calculation: It loops through every department and course to add up the total credits and total enrolled students across the entire university.
3. Searching: Using the strcmp() function from <string.h>, the program compares user-entered search terms against stored records to:
	• Find and display a specific course using its Course Code.
	• Find and display all courses taught by a specific Instructor.

Result

The program successfully accepts dynamic input from the user, accurately calculates total credits and student enrollment, and retrieves matching course details based on course code and instructor name.

Sample input :

JNTU
Hyderabad Telangana
info@jntu.ac.in 9876543210
2
CSE
2
CS101 C_Prog Rao 4 100
CS102 DSA Verma 4 90
ECE
1
EC101 Digital Rao 3 80
CS102
Rao

 Sample Output:

 Enter University Name (no spaces): JNTU
Enter City and State: Hyderabad Telangana
Enter Email and Phone: info@jntu.ac.in 9876543210
Enter number of departments (max 5): 2

--- Department 1 ---
Enter Department Name: CSE
Enter number of courses in CSE (max 5): 2
  Course 1 (Code Title Instructor Credits Enrolled): CS101 C_Prog Rao 4 100
  Course 2 (Code Title Instructor Credits Enrolled): CS102 DSA Verma 4 90

--- Department 2 ---
Enter Department Name: ECE
Enter number of courses in ECE (max 5): 1
  Course 1 (Code Title Instructor Credits Enrolled): EC101 Digital Rao 3 80

==============================
University: JNTU, Hyderabad
Total Credits: 11
Total Enrolled: 270

Enter Course Code to search: CS102
Code CS102 -> DSA (Verma)

Enter Instructor Name to search: Rao
Courses by Rao:
- CS101 (C_Prog)
- EC101 (Digital)

 
