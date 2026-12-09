#!/bin/sh
insmod /usr/local/drivers/spsdc.ko mode=2
echo dma_int_threshold 0 > /sys/devices/platform/spsdc.0/config
insmod /usr/local/drivers/cfg80211.ko
insmod /usr/local/drivers/8821cs.ko rtw_vht_enable=2
insmod /usr/local/drivers/lib80211.ko
insmod /usr/local/drivers/lib80211_crypt_ccmp.ko
insmod /usr/local/drivers/lib80211_crypt_tkip.ko
insmod /usr/local/drivers/lib80211_crypt_wep.ko
lsmod