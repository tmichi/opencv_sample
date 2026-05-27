#include <opencv2/opencv.hpp>
int main(){
    cv::Mat img = cv::Mat::zeros(300, 400, CV_8UC3);
    cv::circle(img, cv::Point(200, 150), 80, cv::Scalar(0, 255, 0), 3);
    cv::imshow("sample", img);
    cv::waitKey(0);
    return 0;
}
