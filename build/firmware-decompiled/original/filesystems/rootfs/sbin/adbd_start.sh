#!/bin/sh
insmod /tmp/sp/usr/local/drivers/ehci-hcd.ko
insmod /tmp/sp/usr/local/drivers/ohci-hcd.ko
echo 1 > /sys/module/sunplus_udc/parameters/is_ean
echo 1 > /sys/module/sunplus_udc/parameters/dma_fail
echo 0 > /sys/class/android_usb/android0/enable
echo 18d1 > /sys/class/android_usb/android0/idVendor
echo 4e12 > /sys/class/android_usb/android0/idProduct
echo adb > /sys/class/android_usb/android0/functions
echo 1 > /sys/class/android_usb/android0/enable
/sbin/adbd &
echo s > /sys/devices/platform/sp-udc.1/full_spd
echo 1 > /sys/devices/platform/ehci-platform.1/usb_ctrl_reset
