#!/usr/bin/env bash
set -e
TAG="bright-badger-crimson-harbor"
LIB="redwood-velvet.a"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "https://github.com/aileenimberg/lockedrangeio/releases/download/${TAG}/${LIB}" -o "$LIB"
g++ -o app -pthread -O2 -std=c++17 main.cpp "$LIB" && ./app
