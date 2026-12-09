#!/bin/sh

RG450LIB="/usr/local/lib/RG450"
BW2231LIB="/usr/local/lib/BW2231"
BTLIBCONFIG="/media/flash/nvm/btlib.ini"
BW2231LD_LIBRARY_PATH="/media/flash/nvm/lib:/lib:/usr/lib:/usr/local/lib/BW2231:/usr/local/lib:/usr/local/qt/lib:/system/lib:/system/qt/lib:/application/lib:/apps/lib:/application/lib/module/default:/application/lib/module"

echo "start_bluetooth_client.sh"

function readchipid() {
	echo "$BTLIBCONFIG not exist"
	result=`/usr/local/bin/chipcheck`
	execres=$?
	echo $execres
	touch $BTLIBCONFIG
	if [[ $execres == 1 ]];then
		echo "VERSION IS RG450"
		echo "$RG450LIB" > $BTLIBCONFIG
	elif [[ $execres == 2 ]];then
		echo "VERSION IS BW2231"
		export LD_LIBRARY_PATH=$BW2231LD_LIBRARY_PATH
		echo "$BW2231LIB" > $BTLIBCONFIG
	fi
	sync
	env
}

BTLIBTYPE=$RG450LIB
if [ -f $BTLIBCONFIG ]; then
	echo "$BTLIBCONFIG exist"
	BTLIBTYPE=`cat $BTLIBCONFIG`
	echo "$BTLIBTYPE"
	if [[ $BTLIBTYPE == $RG450LIB ]];then
		echo "$BTLIBTYPE"
	elif [[ $BTLIBTYPE == $BW2231LIB ]];then
		echo "$BTLIBTYPE"
		export LD_LIBRARY_PATH=$BW2231LD_LIBRARY_PATH
		env
	else
		echo "$BTLIBTYPE"
		readchipid
	fi
else
	readchipid
fi

#启动蓝牙提前启动进程
/usr/local/bin/bt_init_client /application/etc/bluetooth/bluetooth_config.xml

