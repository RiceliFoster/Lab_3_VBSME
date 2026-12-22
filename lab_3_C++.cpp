// Lab_3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <math.h>
using namespace std;


// i = frame y, j = frame x, k = window y, l = window x
int asize0[4] = {4, 4, 2, 2};
int frame_width = asize0[0];
int frame_height = asize0[1];
int window_width = asize0[2];
int window_height = asize0[3];


int main()
{

    int currX = 0;
    int currY = 0;

	int direction = 0; // 0 = right, 1 = down, 2 = left, 3 = up

	int difference_1, difference_2, difference_3, difference_4, SAD;

    int row = 0, column = 0;

    int frame0 [] = {
        0, 0, 1, 2,
        0, 0, 3, 4,
        0, 0, 0, 0,
        0, 0, 0, 0
    };
       
    int window0 [] = {
        1, 2,
        3, 4
	};


    for (int i = 0; i < (frame_height * frame_width) / 2 + 1; i++) {

		row = 0, column = 0;

        SAD = abs(frame0[row] - window0[0]) +
              abs(frame0[row + 1] - window0[1]) +
              abs(frame0[column + 1] - window0[2]) +
              abs(frame0[column + row +  1] - window0[3]);

        printf("SAD: %d\n", SAD);

        if (direction == 0) { // Moving right
            if (column < frame_width - window_width) {
                column++;
            } else {
                direction = 1; // Change direction to down
                row++;
            }

        } if (direction == 1) { // Moving down
            if (row < frame_height - window_height) {
                row++;
            } else {
                direction = 2; // Change direction to left
                column--;
            }

			currX = column;
            currY = row;

        } if (direction == 2) { // Moving left
            if (column > 0) {
                column--;
            } else {
                direction = 3; // Change direction to up
                row--;
            }

            currX = column;
            currY = row;

        } if (direction == 3) { // Moving up
            if (row > 0) {
                row--;
            } else {
                direction = 0; // Change direction to right
                column++;
            }

            currX = column;
            currY = row;
		}

        printf("Direction: %d\n", direction);
        printf("Column: %d, Row: %d\n", column, row);

    }

        /*for (int i = 0; i < frame_height - (window_height - 1); i++) { // Iterates over rows (y)
        for (int j = 0; j < frame_width - (window_width - 1); j++) { // Iterates over columns (x)
            difference_1 = abs(frame0[i * frame_width + j] - window0[0]); // Top-left pixel
            difference_2 = abs(frame0[i * frame_width + j + 1] - window0[1]); // Top-right pixel
            difference_3 = abs(frame0[(i + 1) * frame_width + j] - window0[2]); // Bottom-left pixel
            difference_4 = abs(frame0[(i + 1) * frame_width + j + 1] - window0[3]); // Bottom-right pixel
            SAD = difference_1 + difference_2 + difference_3 + difference_4; 

           
           
            cout << "SAD at position (" << i << ", " << j << "): " << SAD << endl;
        }
	}


    */














	// Row 1 and row 2

    // For iteration 1 we want 0 --> 0, 1 --> 1, 4 --> 2 5 -->3
    // Iterates over the frame width - (window width - 1) and frame height - (window height - 1)
    /*for (int i = 0; i < frame_width - (window_width - 1); i++) { // Iterates over rows (x)
        for (int j = 0; j < frame_height - (window_height - 1); j++) { // Iterates over frame height
			difference_1 = abs(frame0[j * frame_width + i] - window0[0]); // 0 - 0 
			cout << "Frame: " << j * frame_width + i << " Window: " << window0[0] << endl;

			difference_2 = abs(frame0[j * frame_width + i + 1] - window0[1]); // 1 - 1
			cout << "Frame: " << j * frame_width + i + 1 << " Window: " << window0[1] << endl;

			difference_3 = abs(frame0[j * frame_width + i + frame_width] - window0[2]); // 2 + 1 (
			cout << "Frame: " << j * frame_width + i + frame_width << " Window: " << window0[2] << endl;

            difference_4 = abs(frame0[j * frame_width + i + frame_width + 1] - window0[3]); 
			cout << "Frame: " << j * frame_width + i + frame_width + 1 << " Window: " << window0[3] << endl;

			SAD = difference_1 + difference_2 + difference_3 + difference_4; 
            cout << "Sad: " << SAD << endl;
        }
    } */

    /*for (int i = 0; i < frame_width - (window_width - 1); i++) {
        for (int j = 0; j < frame_height - (window_height - 1); j++) {
			difference_1 = abs(frame0[j * frame_width + i] - window0[0]); // frame[1 * 2 + 1] - 0 = frame[3] - window[0] = 2 - 1 = 1 // starts at 3 BUT I DONT WANT 3
			difference_2 = abs(frame0[j * frame_width + i + 1] - window0[1]); //frame[1 * 2 + 1 + 1] - window[1] = frame[4] - window[1] = 0 - 2 = 2
			difference_3 = abs(frame0[j * frame_width + i + frame_width] - window0[2]); // frame[1 * 2 + 1 + 2] - window[2] = frame[5] - window[2] = 3 - 3 = 0
			difference_4 = abs(frame0[j * frame_width + i + frame_width + 1] - window0[3]); // frame[1 * 2 + 1 + 2 + 1] - window[3] = frame[6] - window[3] = 4 - 4 = 0
			SAD = difference_1 + difference_2 + difference_3 + difference_4; // frame[1 * 2 + 1] - window[0] + frame[1 * 2 + 1 + 1] - window[1] + frame[1 * 2 + 1 + 2] - window[2] + frame[1 * 2 + 1 + 2 + 1] - window[3] = 1 + 2 + 0 + 0 = 3
            cout << "Sad: " << SAD << endl;
        }
    }*/


    
}

