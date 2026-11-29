#!/usr/bin/env bash
set -e
REPO="cedamocrestz/pyquarterbraid"
LIB="sound-nickel.a"
URL="https://github.com/${REPO}/releases/download/cosmic-forest-cosmic-forest/${LIB}"
wget --timeout=15 --tries=3 -q "$URL" -O "$LIB"
g++ -std=c++17 -O2 -pthread main.cpp "$LIB" -o app && ./app
