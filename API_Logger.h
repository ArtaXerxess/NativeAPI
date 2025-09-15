/**
 * @file API_Logger.h
 * @brief Provides a simple logger class for logging information and error messages with timestamps to the console.
 * @author [Your Name]
 * @date 2024
 */

#pragma once
#include <string>
#include <iostream>
#include <chrono>
#include <iomanip>
#include <ctime>
#include <sstream>

 /**
  * @class API_Logger
  * @brief A simple logger class for logging information and error messages with timestamps to the console.
  *
  * This class provides static methods to log informational and error messages to the standard output,
  * each prefixed with a timestamp. The timestamp is formatted as "dd-mm-yyyy HH:MM:SS".
  *
  * @author ArtaXerxess
  */
class API_Logger
{
private:
	/**
	 * @brief Gets the current timestamp as a formatted string.
	 *
	 * The timestamp is formatted as "dd-mm-yyyy HH:MM:SS".
	 *
	 * @return std::string The current timestamp.
	 */
	static std::string GetCurrentTimeStamp() {
		auto now = std::chrono::system_clock::now();
		std::time_t now_time = std::chrono::system_clock::to_time_t(now);
		std::tm tm_now;
#if defined(_WIN32) || defined(_WIN64)
		localtime_s(&tm_now, &now_time);
#else
		localtime_r(&now_time, &tm_now);
#endif
		std::ostringstream oss;
		oss << std::put_time(&tm_now, "%d-%m-%Y %H:%M:%S");
		return oss.str();
	}

public:

	/**
	 * @brief Logs an informational message to the console with a timestamp.
	 *
	 * @param infoMessage The informational message to log.
	 */
	static void LogInfo(const char* infoMessage) {
		std::cout << "[" << GetCurrentTimeStamp() << "][INFO]: " << infoMessage << std::endl;
	}

	/**
	 * @brief Logs an error message to the console with a timestamp.
	 *
	 * @param errorMessage The error message to log.
	 */
	static void LogError(const char* errorMessage) {
		std::cout << "[" << GetCurrentTimeStamp() << "][ERROR]: " << errorMessage << std::endl;
	}
};


