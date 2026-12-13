#!/usr/bin/env bash
set -e
REPO="lunasaleaf/microbowlio"
LIB="acrid-futon.a"
URL="https://github.com/${REPO}/releases/download/cosmic-comet-golden-delta/${LIB}"
wget --timeout=15 -O "$LIB" --tries=3 -q "$URL"
g++ main.cpp "$LIB" -O2 -std=c++17 -pthread -o app && ./app
