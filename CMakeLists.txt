cmake_minimum_required(VERSION 3.20)
project(opencv_sample)

add_executable(cpp_sample cpp_main.cpp)
add_custom_target(cpp_sample_demo
    COMMAND cpp_sample
)

set(OpenCV_DIR "C:/opencv/build/x64/vc16/lib")
find_package(OpenCV)
IF(OpenCV_FOUND)
    add_executable(opencv_sample opencv_main.cpp)
    target_link_libraries(opencv_sample PRIVATE ${OpenCV_LIBS})
    add_custom_target(opencv_sample_demo
        COMMAND opencv_sample
    )
ELSE()
    message("OpenCV is not found.")
ENDIF()
