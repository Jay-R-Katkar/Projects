#include <stdio.h>
#include <string.h>

// Function to calculate average of grades
float calculate_average(int grades[], int num_subjects) {
    int total = 0;
    for (int i = 0; i < num_subjects; i++) {
        total += grades[i];
    }
    return total / num_subjects;
}

// Function to determine letter grade
char determine_letter_grade(float average) {
    if (average >= 90) return 'A';
    else if (average >= 80) return 'B';
    else if (average >= 70) return 'C';
    else if (average >= 60) return 'D';
    else return 'F';
}

int main() {
    int num_students;
    int num_subjects = 5;
    
    // Get number of students
    printf("Enter the number of students: ");
    scanf("%d", &num_students);
    
    // Arrays to store student data
    char names[num_students][50];
    int grades[num_students][num_subjects];
    float averages[num_students];
    char letter_grades[num_students];
    double total_class_average = 0;
    
    // Process each student
    for (int i = 0; i < num_students; i++) {
        printf("\n--- Student %d ---\n", i + 1);
        
        // Get student name
        printf("Enter student name: ");
        scanf("%s", names[i]);
        
        // Get grades for 5 subjects
        for (int j = 0; j < num_subjects; j++) {
            printf("Enter grade for subject %d (0-100): ", j + 1);
            scanf("%d", &grades[i][j]);
        }
        
        // Calculate average
        averages[i] = calculate_average(grades[i], num_subjects);
        letter_grades[i] = determine_letter_grade(averages[i]);
        
        total_class_average += averages[i];
    }
    
    // Display results
    printf("\n");
    printf("============================================================\n");
    printf("STUDENT GRADE REPORT\n");
    printf("============================================================\n");
    
    for (int i = 0; i < num_students; i++) {
        printf("\nStudent Name: %s\n", names[i]);
        printf("Grades: ");
        for (int j = 0; j < num_subjects; j++) {
            printf("%d ", grades[i][j]);
        }
        printf("\nAverage: %.2f\n", averages[i]);
        printf("Letter Grade: %c\n", letter_grades[i]);
    }
    
    // Display class average
    double class_average = total_class_average / num_students;
    printf("\n============================================================\n");
    printf("OVERALL CLASS AVERAGE: %.2f\n", class_average);
    printf("============================================================\n");
    
    return 0;
}