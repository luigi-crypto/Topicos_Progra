#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;
using namespace std;

int main()
{
    Mat img_resized;
    Mat img = imread("../img/logo.png");
    resize(img, img_resized, Size(636, 316));
    if (img.empty()) {
        cout << "No se pudo cargar la imagen" << endl;
        return -1;
    }
    imshow("Imagen Original", img);
    imshow("Imagen de prueba", img_resized);
    waitKey(0);
    return 0;
}
