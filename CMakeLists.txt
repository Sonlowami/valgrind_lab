cmake_minimum_required(VERSION 3.28)
project(valg_lab)
find_package(PkgConfig REQUIRED)

file(GLOB_RECURSE valg_lab_src
"src/*.cpp"
"src/*/*.cpp"
)

add_executable(valg_lab ${valg_lab_src})
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS}")
target_link_libraries(valg_lab)
set(EXECUTABLE_OUTPUT_PATH "../bin")
set(CMAKE_BINARY_DIR "../bin")
set(EXECUTABLE_OUTPUT_PATH ${CMAKE_BINARY_DIR})