#pragma once

#include <string>
struct Servers
{
    std::string szHost = "189.74.98.216";
    int iPort = 7780;
};

inline Servers GetServers()
{
    Servers config;
    return config;
}