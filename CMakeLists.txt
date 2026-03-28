cmake_minimum_required(VERSION 3.16)


project(acw)


set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")

set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/lib")

set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/lib")

set(CMAKE_BUILD_TYPE Debug)
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fsanitize=address -g")
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fsanitize=undefined -g")


file(GLOB subdirs RELATIVE ${CMAKE_CURRENT_SOURCE_DIR} */)
foreach(subdir ${subdirs})
    if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/${subdir}/main.cpp)
        string(REGEX REPLACE "/$" "" subdir_name ${subdir})
        
        add_executable(${subdir_name} ${subdir}/main.cpp)
        message(STATUS "Added executable: ${subdir_name} from ${subdir}/main.cpp")
    endif()
endforeach()