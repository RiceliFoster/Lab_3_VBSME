#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

void SAD_Function(int frame_height, int frame_width, int window_height, int window_width, const int frame[], const int window[]) {

    int direction = 0; // 0 = right, 1 = down, 2 = left, 3 = up

    int SAD = 0; // Initalize SAD

    int row = 0, column = 0; // Initalize row and column

    int minRow = 0, minColumn = 0; // Initialize minRow and minColumn (to produce final result)

	int min = 500; // Sets min to random integer to guarantee the first SAD value will be less than min (to produce final result)

    vector <bool> visited(frame_height * frame_width, false); // Creates a vector of visited values so as not to go over twice

    for (int i = 0; i < frame_height * frame_width; i++) {
        visited[i] = false;
    }

    for (int i = 0; i < frame_height * frame_width / 2 + 1; i++) {

        int index = row * frame_width + column; // Top left corner index

		// FIX ME () - This is where the SAD calculation is done, but it only works for 2x2 windows. Will need to modify this to work for any window size.
        SAD =
            abs(frame[index] - window[0]) + // Upper left hand corners
            abs(frame[index + 1] - window[1]) + // Upper right hand corners
            abs(frame[index + frame_width] - window[2]) + // Lower left hand corners
            abs(frame[index + frame_width + 1] - window[3]); // Lower right hand corners

		// Calculates "best" sad (closest to 0) and saves the row and column of that sad
        if (SAD < min) {
            min = SAD;
            minRow = row;
            minColumn = column;
        }

        printf("SAD: %d\n\n\n", SAD); // For debugging, can be commented out

		// Direction Handling (handles visited and turns each visited into true once reached)
        if (direction == 0) { visited.at(frame_width * row + column) = true; column++; }
        if (direction == 1) { visited.at(frame_width * row + column) = true; row++; }
        if (direction == 2) { visited.at(frame_width * row + column) = true; column--; }
        if (direction == 3) { visited.at(frame_width * row + column) = true; row--; }

        // Direction Handling (handles out of bounds)
        if (direction == 0) {
            if (column + 1 > frame_width - window_width ||
                visited.at(frame_width * row + column + 1)) {
                direction = 1;
            }
        }

        if (direction == 1) {
            if (row + 1 > frame_height - window_height ||
                visited.at(frame_width * (row + 1) + column)) {
                direction = 2;
            }
        }

        if (direction == 2) {
            if (column - 1 < 0 ||
                visited.at(frame_width * row + column - 1)) {
                direction = 3;
            }
        }

        if (direction == 3) {
            if (row - 1 < 0 ||
                visited.at(frame_width * (row - 1) + column)) {
                direction = 0;
            }
        }


        if (i == frame_width * frame_height / 2) {
            printf("MIN: %d\n\n\n", min);
            printf("Row of min: %d, Column of min: %d\n\n\n", minRow, minColumn);
        }
    }
}



int main()
{

    int asize0[4] = { 4, 4, 2, 2 };
    int frame_width = asize0[0];
    int frame_height = asize0[1];
    int window_width = asize0[2];
    int window_height = asize0[3];

    int frame0[] = {
       0, 0, 1, 2,
       0, 0, 3, 4,
       0, 0, 0, 0,
       0, 0, 0, 0
    };

    int window0[] = {
        1, 2,
        3, 4
    };


	SAD_Function(frame_height, frame_width, window_height, window_width, frame0, window0);
    
}
