#!/bin/sh

echo /sbin/mdev > /proc/sys/kernel/hotplug
mdev -s

ifconfig lo 127.0.0.1


tinymix -D 0 "LINEOUT volume" 31 > /dev/null
tinymix -D 0 "LINEOUT Switch" 1  > /dev/null
tinymix -D 0 "Left Output Mixer DACL Switch" 1  > /dev/null
tinymix -D 0 "Right Output Mixer DACR Switch" 1 > /dev/null

mount -t ubifs /dev/ubi0_9 /datacache
if [ $? -eq 0 ]; then
	echo "mount /dev/ubi0_9 to /datacache success" > /dev/console
	echo "mount /dev/ubi0_9 to /datacache success" >> /log/messages
else
	echo "mount /dev/ubi0_9 to /datacache failed, format part" > /dev/console
	echo "mount /dev/ubi0_9 to /datacache failed, format part" >> /log/messages
	mkfs.ubifs -y /dev/ubi0_9
	mount -t ubifs /dev/ubi0_9 /datacache
	if [ $? -eq 0 ]; then
		echo "retry mount /dev/ubi0_9 to /datacache success" > /dev/console
		echo "retry mount /dev/ubi0_9 to /datacache success" >> /log/messages 
	else
		echo "retry mount /dev/ubi0_9 to /datacache fail again" > /dev/console
		echo "retry mount /dev/ubi0_9 to /datacache fail again" >> /log/messages
	fi
fi


mount -t ubifs /dev/ubi0_11 /userdata

if [ $? -eq 0 ]; then
        echo "mount /dev/ubi0_11 to /userdata success" > /dev/console
	echo "mount /dev/ubi0_11 to /userdata success" >> /log/messages
else
        echo "mount /dev/ubi0_11 to /userdata failed, format part" > /dev/console
	echo "mount /dev/ubi0_11 to /userdata failed, format part" >> /log/messages
        mkfs.ubifs -y /dev/ubi0_11
        mount -t ubifs /dev/ubi0_11 /userdata
        if [ $? -eq 0 ]; then
                echo "retry mount /dev/ubi0_11 to /userdata success" > /dev/console
		echo "retry mount /dev/ubi0_11 to /userdata success" >> /log/messages
        else
                echo "retry mount /dev/ubi0_11 to /userdata fail again" > /dev/console
		echo "retry mount /dev/ubi0_11 to /userdata fail again" >> /log/messages
        fi
fi

echo 268 > /sys/class/gpio/export
echo out > /sys/class/gpio/gpio268/direction
echo 0 > /sys/class/gpio/gpio268/value

echo 270 > /sys/class/gpio/export
echo out > /sys/class/gpio/gpio270/direction
echo 1 > /sys/class/gpio/gpio270/value

echo 269 > /sys/class/gpio/export
echo out > /sys/class/gpio/gpio269/direction
echo 0 > /sys/class/gpio/gpio269/value


insmod /lib/modules/4.9.170/usbcore.ko
insmod /lib/modules/4.9.170/sunxi_hci.ko
insmod /lib/modules/4.9.170/ehci-hcd.ko
insmod /lib/modules/4.9.170/ohci-hcd.ko
insmod /lib/modules/4.9.170/sunxi_usbc.ko
insmod /lib/modules/4.9.170/usbnet.ko
insmod /lib/modules/4.9.170/cdc_ether.ko
insmod /lib/modules/4.9.170/rndis_host.ko
insmod /lib/modules/4.9.170/cdc_ncm.ko
insmod /lib/modules/4.9.170/usbserial.ko
insmod /lib/modules/4.9.170/usb_wwan.ko
insmod /lib/modules/4.9.170/option.ko

insmod /lib/modules/4.9.170/mmc_core.ko
insmod /lib/modules/4.9.170/sunxi_mmc_host.ko
#insmod /lib/modules/4.9.170/aic8800_bsp.ko
#insmod /lib/modules/4.9.170/aic8800_fdrv.ko
insmod /lib/modules/4.9.170/atbm_mem_man.ko threshold=2048
insmod /lib/modules/4.9.170/usb-storage.ko

echo 233 > /sys/class/gpio/export
echo out > /sys/class/gpio/gpio233/direction
echo 1 > /sys/class/gpio/gpio233/value

echo 267 > /sys/class/gpio/export
echo out > /sys/class/gpio/gpio267/direction
echo 1 > /sys/class/gpio/gpio267/value

/usr/bin/bt_wifi_init.sh

#bt_service_main &
#wifi_service &

/etc/adb_start.sh &
