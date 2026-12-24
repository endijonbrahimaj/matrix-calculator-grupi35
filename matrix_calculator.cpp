// Kalkulatori i thjeshtë i matricave 2x2 - Grupi 35
// Veglat bazë softuerike - Projekti 5

#include <iostream>

using namespace std;

void lexo_matricen(int A[2][2], char emri) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << emri << "[" << i << "][" << j << "] = ";
            cin >> A[i][j];
        }
    }
}

void mblidh(int A[2][2], int B[2][2], int C[2][2]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}
void zbrit(int A[2][2], int B[2][2], int C[2][2]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] - B[i][j];
        }
    }
}
void shumezo(int A[2][2], int B[2][2], int C[2][2]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < 2; k++) {
                C[i][j] = C[i][j] + A[i][k] * B[k][j];
            }
        }
    }
}

void transpozo(int A[2][2], int T[2][2]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            T[j][i] = A[i][j];
        }
    }
}

void shfaq(int C[2][2]) {
    cout << "Rezultati:" << endl;
    for (int i = 0; i < 2; i++) {
        cout << C[i][0] << " " << C[i][1] << endl;
    }
}

int main() {
    int A[2][2], B[2][2], C[2][2];
    int zgjedhja;

    while (true) {
        cout << "\n1 - Mbledhje" << endl;
        cout << "2 - Shumezim" << endl;
        cout << "3 - Transpozim" << endl;
        cout << "0 - Dil" << endl;
        cout << "Zgjedhja: ";
        cin >> zgjedhja;

        if (zgjedhja == 0) {
            cout << "Mirupafshim!" << endl;
            break;
        } else if (zgjedhja == 1) {
            lexo_matricen(A, 'A');
            lexo_matricen(B, 'B');
            mblidh(A, B, C);
        } else if (zgjedhja == 2) {
            lexo_matricen(A, 'A');
            lexo_matricen(B, 'B');
            shumezo(A, B, C);
        } else if (zgjedhja == 3) {
            lexo_matricen(A, 'A');
            transpozo(A, C);
        } else {
            cout << "Zgjedhje e pavlefshme." << endl;
            continue;
        }

        shfaq(C);
    }
    return 0;
}
