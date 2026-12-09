#!/bin/sh

antcfg=$(rtwpriv wlan0 efuse_get rmap,ca,1)

echo ${antcfg#*:}

if [ ${antcfg#*:} == "0x06" ]; then
        echo "WiFi Antcfg is 0x06 !!"
	rtwpriv wlan0 efuse_set wmap,ca,02
	sleep 0.1
	rtwpriv wlan0 efuse_set wmap,c3,41
else
        echo "WiFi Antcfg is 0x02, ignore this operat !!"
fi

