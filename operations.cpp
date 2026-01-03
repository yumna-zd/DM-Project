#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const int COL = 25;

// function prototypes
void performUnion();
void performIntersection();
void performDifference();
void performPowerSet();
void performCartesianProduct();
void performSetEqualityCheck();
void displayMenu();
void validateSet(string *arr, int index);

int main() {
    int choice;
    do {
        displayMenu();
        
        cout << "Enter your choice: ";
        cin >> choice;
        cout << "\n";
        
        switch (choice) {
            case 1:
                performUnion();
                break;
            case 2:
                performIntersection();
                break;
            case 3:
                performDifference();
                break;
            case 4:
                performPowerSet();
                break;
            case 5:
                performCartesianProduct();
                break;
            case 6:
                performSetEqualityCheck();
                break;
            case 0:
                cout << " Thank you for using Set Operations Visualiser!\n";
                cout << " Exiting...\n\n";
                break;
            default:
                cout << "Invalid choice! Please select a number from 0-6.\n";
        }
        
        if (choice != 0) {
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
    } while (choice != 0);
    
    return 0;
}

void displayMenu() {
    cout << "\n";
    cout << " ============================================\n";
    cout << "       SET OPERATIONS VISUALISER\n";
    cout << " ============================================\n";
    cout << "  " << setw(2) << "1" << ". Union (A U B)\n";
    cout << "  " << setw(2) << "2" << ". Intersection (A n B)\n";
    cout << "  " << setw(2) << "3" << ". Difference (A - B)\n";
    cout << "  " << setw(2) << "4" << ". Power Set (P(A))\n";
    cout << "  " << setw(2) << "5" << ". Cartesian Product (A x B)\n";
    cout << "  " << setw(2) << "6" << ". Set Equality Check (A = B?)\n";
    cout << "  " << setw(2) << "0" << ". Exit\n";
    cout << " ============================================\n";
}

void validateSet(string *arr, int index) {
    string element;
    bool isDuplicate;
    do {
        isDuplicate = false;
        cin >> element;
        //Check if already entered
        for (int i = 0; i < index; i++) {
            if (arr[i] == element) {
                isDuplicate = true;
                cout << "Element already exists. Enter a different element: ";
                break;
            }
        }
    } while (isDuplicate);
    arr[index] = element;
}

void performUnion() {
    cout << "========== UNION OPERATION ==================\n";
    
    int sizeA, sizeB;
    cout << "\nEnter size of Set A: ";
    cin >> sizeA;
    string *A = new string[sizeA];
    
    cout << "Enter elements of Set A: ";
    for (int i = 0; i < sizeA; i++)
        validateSet(A, i);
    
    cout << "\nEnter size of Set B: ";
    cin >> sizeB;
    string *B = new string[sizeB];
    
    cout << "Enter elements of Set B: ";
    for (int i = 0; i < sizeB; i++)
        validateSet(B, i);
    
    int comparisons = 0;
    bool *added = new bool[sizeB];
    
    cout << "\nTRACE TABLE (Set B check):\n\n";
    cout << left << setw(15) << "Element" << setw(15) << "Already in A?" << "Added\n";
    cout << string(45, '=') << endl;
    
    for (int i = 0; i < sizeB; i++) {
        bool found = false;
        for (int j = 0; j < sizeA; j++) {
            comparisons++;
            if (B[i] == A[j]) {
                found = true;
                break;
            }
        }
        
        added[i] = !found;
        cout << left << setw(15) << B[i] << setw(15) << (found ? "Yes" : "No") 
             << (found ? "No" : "Yes") << endl;
    }
    
    cout << "\nUnion (A U B) = { ";
    bool first = true;
    
    for (int i = 0; i < sizeA; i++) {
        if (!first) cout << ", ";
        cout << A[i];
        first = false;
    }
    
    for (int i = 0; i < sizeB; i++) {
        if (added[i]) {
            cout << ", " << B[i];
        }
    }
    
    cout << " }\n";
    
    cout << "\nPerformance Analysis:\n";
    cout << "Total comparisons: " << comparisons << endl;
    cout << "Time Complexity: O(n x m)\n";
    
    delete[] A;
    delete[] B;
    delete[] added;
}

void performIntersection() {
    cout << "========== INTERSECTION OPERATION ===================\n";

    int sizeA, sizeB;
    cout << "\nEnter size of Set A: ";
    cin >> sizeA;
    string *A = new string[sizeA];
    cout << "Enter elements of Set A: ";
    for (int i = 0; i < sizeA; i++)
        validateSet(A, i);

    cout << "\nEnter size of Set B: ";
    cin >> sizeB;
    string *B = new string[sizeB];
    cout << "Enter elements of Set B: ";
    for (int i = 0; i < sizeB; i++)
        validateSet(B, i);

    int comparisons = 0;
    bool *included = new bool[sizeA];

    //trace table
    cout << "\nTRACE TABLE (Checking elements of A in B):\n\n";
    cout << left << setw(COL) << "Element from A" 
         << setw(COL) << "Found in B?" 
         << "Included\n";
    cout << string(COL * 2 + 10, '=') << endl;

    for (int i = 0; i < sizeA; i++) {
        bool found = false;
        for (int j = 0; j < sizeB; j++) {
            comparisons++;
            if (A[i] == B[j]) {
                found = true;
                break;
            }
        }
        included[i] = found;

        cout << left << setw(COL) << A[i] 
             << setw(COL) << (found ? "Yes" : "No") 
             << (found ? "Yes" : "No") << endl;
    }

    cout << "\nIntersection (A n B) = { ";
    bool first = true;
    for (int i = 0; i < sizeA; i++) {
        if (included[i]) {
            if (!first) cout << ", ";
            cout << A[i];
            first = false;
        }
    }
    if (first) cout << " "; 
    cout << " }\n";

    cout << "\nPerformance Analysis:\n";
    cout << "Total comparisons: " << comparisons << endl;
    cout << "Time Complexity: O(n x m)\n";

    delete[] A;
    delete[] B;
    delete[] included;
}

void performDifference() {
    cout << "========== DIFFERENCE OPERATION ==================\n";

    int sizeA, sizeB;
    cout << "\nEnter size of Set A: ";
    cin >> sizeA;
    string *A = new string[sizeA];
    cout << "Enter elements of Set A: ";
    for (int i = 0; i < sizeA; i++)
        validateSet(A, i);

    cout << "\nEnter size of Set B: ";
    cin >> sizeB;
    string *B = new string[sizeB];
    cout << "Enter elements of Set B: ";
    for (int i = 0; i < sizeB; i++)
        validateSet(B, i);

    int comparisons = 0;
    bool *included = new bool[sizeA];

    //trace table
    cout << "\nTRACE TABLE (Checking elements of A not in B):\n\n";
    cout << left << setw(COL) << "Element from A" 
         << setw(COL) << "Found in B?" 
         << "Included\n";
    cout << string(COL * 2 + 10, '=') << endl;

    for (int i = 0; i < sizeA; i++) {
        bool inB = false;
        for (int j = 0; j < sizeB; j++) {
            comparisons++;
            if (A[i] == B[j]) {
                inB = true;
                break;
            }
        }
        included[i] = !inB;

        cout << left << setw(COL) << A[i] 
             << setw(COL) << (inB ? "Yes" : "No") 
             << (inB ? "No" : "Yes") << endl;
    }

    cout << "\nDifference (A - B) = { ";
    bool first = true;
    for (int i = 0; i < sizeA; i++) {
        if (included[i]) {
            if (!first) cout << ", ";
            cout << A[i];
            first = false;
        }
    }
    if (first) cout << " ";
    cout << " }\n";

    //performance analysis
    cout << "\nPerformance Analysis:\n";
    cout << "Total comparisons: " << comparisons << endl;
    cout << "Time Complexity: O(n x m)\n";

    delete[] A;
    delete[] B;
    delete[] included;
}

void performPowerSet() {
    cout << "========== POWER SET OPERATION ==================\n";
    
    int size;
    cout << "\nEnter size of Set A: ";
    cin >> size;
    
    string *A = new string[size];
    cout << "Enter elements of Set A: ";
    for (int i = 0; i < size; i++)
        validateSet(A, i);
    
    int totalSubsets = 1 << size;
    
    cout << "\nPower Set P(A):\n{\n";
    
    for (int i = 0; i < totalSubsets; i++) {
        cout << "  { ";
        bool empty = true;
        
        for (int j = 0; j < size; j++) {
            if (i & (1 << j)) {
                if (!empty) cout << ", ";
                cout << A[j];
                empty = false;
            }
        }
        
        if (empty) cout << " ";
        cout << " }\n";
    }
    
    cout << "}\n";
    
    cout << "\nPower Set Generation:\n\n";
    
    for (int i = 0; i < totalSubsets; i++) {
        cout << "Subset " << i + 1 << ": { ";
        bool empty = true;
        
        for (int j = 0; j < size; j++) {
            if (i & (1 << j)) {
                if (!empty) cout << ", ";
                cout << A[j];
                empty = false;
            }
        }
        
        if (empty) cout << " ";
        cout << " }\n";
    }
    
    cout << "\nTotal subsets: 2^" << size << " = " << totalSubsets << endl;
    cout << "Time Complexity: O(nx2^n)$\n";
    
    delete[] A;
}

void performCartesianProduct() {
    cout << "========== CARTESIAN PRODUCT OPERATION ==================\n";
    
    int sizeA, sizeB;
    cout << "\nEnter size of Set A: ";
    cin >> sizeA;
    string *A = new string[sizeA];
    
    cout << "Enter elements of Set A: ";
    for (int i = 0; i < sizeA; i++)
        validateSet(A, i);
    
    cout << "\nEnter size of Set B: ";
    cin >> sizeB;
    string *B = new string[sizeB];
    
    cout << "Enter elements of Set B: ";
    for (int i = 0; i < sizeB; i++)
        validateSet(B, i);
    
    int comparisons = 0;
    int pairCount = 0;
    
    // display final Cartesian Product (3 pairs per line)
    cout << "\nCartesian Product (A x B) = {\n";
    int itemsInLine = 0;
    for (int i = 0; i < sizeA; i++) {
        for (int j = 0; j < sizeB; j++) {
            cout << "(" << A[i] << ", " << B[j] << ")";
            pairCount++;
            comparisons++;
            
            itemsInLine++;
            if (itemsInLine == 3) {
                cout << endl;
                itemsInLine = 0;
            } else {
                cout << ", ";
            }
        }
    }
    if (itemsInLine != 0)
        cout << endl;
    cout << "}\n";
    
    // Trace Table
    cout << "\nTRACE TABLE (Pair Generation):\n\n";
    cout << left << setw(COL) << "Element from A" << setw(COL) << "Element from B" << "Pair\n";
    cout << string(COL * 2 + 10, '=') << endl;
    
    for (int i = 0; i < sizeA; i++) {
        for (int j = 0; j < sizeB; j++) {
            cout << left << setw(COL) << A[i] << setw(COL) << B[j] 
                 << "(" << A[i] << ", " << B[j] << ")\n";
        }
    }
    
    // Performance Analysis
    cout << "\nPerformance Analysis:\n";
    cout << "Total ordered pairs generated: |A| x |B| = " 
         << sizeA << " x " << sizeB << " = " << pairCount << endl;
    cout << "Total comparisons/pairings: " << comparisons << endl;
    cout << "Time Complexity: O(n x m)\n";
    
    delete[] A;
    delete[] B;
}

void performSetEqualityCheck() {
    cout << "========== SET EQUALITY CHECK ==================\n";
    
    int sizeA, sizeB;
    cout << "\nEnter size of Set A: ";
    cin >> sizeA;
    string *A = new string[sizeA];
    
    cout << "Enter elements of Set A: ";
    for (int i = 0; i < sizeA; i++)
        validateSet(A, i);
    
    cout << "\nEnter size of Set B: ";
    cin >> sizeB;
    string *B = new string[sizeB];
    
    cout << "Enter elements of Set B: ";
    for (int i = 0; i < sizeB; i++)
        validateSet(B, i);
    
    bool equal = true;
    int comparisons = 0;
    
    cout << "\nTRACE TABLE (Checking if elements of A are in B):\n\n";
    cout << left << setw(COL) << "Element from A" << setw(COL) << "In B?" << "Included\n";
    cout << string(2 * COL + 10, '=') << endl;
    
    // Check each element of A in B
    for (int i = 0; i < sizeA; i++) {
        bool inB = false;
        for (int j = 0; j < sizeB; j++) {
            comparisons++;
            if (A[i] == B[j]) {
                inB = true;
                break;
            }
        }
        
        cout << left << setw(COL) << A[i] << setw(COL) << (inB ? "Yes" : "No") 
             << (inB ? "Yes" : "No") << endl;
        
        if (!inB)
            equal = false;
    }
    
    // Check each element of B in A (for complete equality)
    for (int i = 0; i < sizeB; i++) {
        bool inA = false;
        for (int j = 0; j < sizeA; j++) {
            comparisons++;
            if (B[i] == A[j]) {
                inA = true;
                break;
            }
        }
        if (!inA)
            equal = false;
    }
    
    cout << "\nConclusion: ";
    if (equal)
        cout << "Sets A and B are equal.\n";
    else
        cout << "Sets A and B are NOT equal.\n";
    
    cout << "\nPerformance Analysis:\n";
    cout << "Total comparisons: " << comparisons << endl;
    cout << "Time Complexity: O(n x m)\n";
    
    delete[] A;
    delete[] B;
}