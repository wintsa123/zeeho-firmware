#!/bin/sh
RG450LIB="/usr/local/lib/RG450"
BW2231LIB="/usr/local/lib/BW2231"
BTLIBCONFIG="/media/flash/nvm/btlib.ini"
BTLIBTYPE=$RG450LIB

function readchipid() {
	echo "$BTLIBCONFIG not exist"
	result=`/usr/local/bin/chipcheck`
	execres=$?
	echo $execres
	touch $BTLIBCONFIG
	if [[ $execres == 1 ]];then
		echo "VERSION IS RG450"
		echo "$RG450LIB" > $BTLIBCONFIG
		insmod /usr/local/drivers/8821cs.ko rtw_country_code=CN
    	/usr/local/bin/rtw_check.sh
	elif [[ $execres == 2 ]];then
		echo "VERSION IS BW2231"
		echo "$BW2231LIB" > $BTLIBCONFIG
		insmod /usr/local/drivers/8733bs.ko rtw_country_code=CN
	fi
	sync
}

insmod /usr/local/drivers/spsdc.ko mode=2
echo dma_int_threshold 0 > /sys/devices/platform/spsdc.0/config
echo "insmod_wifi_driver.sh"
if [ -f  $BTLIBCONFIG ]; then
	echo "$BTLIBCONFIG exist"
	BTLIBTYPE=`cat $BTLIBCONFIG`
	echo "$BTLIBTYPE"
	if [[ $BTLIBTYPE == $RG450LIB ]];then
		echo "$BTLIBTYPE"
		insmod /usr/local/drivers/8821cs.ko rtw_country_code=CN
    	/usr/local/bin/rtw_check.sh
	elif [[ $BTLIBTYPE == $BW2231LIB ]];then
		echo "$BTLIBTYPE"
		insmod /usr/local/drivers/8733bs.ko rtw_country_code=CN
	else
		echo "$BTLIBTYPE"
		readchipid
	fi
else
	readchipid
fi