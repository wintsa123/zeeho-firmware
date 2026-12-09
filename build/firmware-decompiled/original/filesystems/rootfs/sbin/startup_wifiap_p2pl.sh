#!/bin/sh
##/usr/local/bin/wifi_control --enableap
/usr/local/bin/nw_control --startup
/usr/local/bin/nw_control --ebdev wifi
sleep 3
/usr/local/bin/nw_control --ebp2p wlan0
/usr/local/bin/nw_control --ebp2pg wlan0 5
