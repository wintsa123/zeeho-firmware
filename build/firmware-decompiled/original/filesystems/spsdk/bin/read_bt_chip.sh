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
	elif [[ $execres == 2 ]];then
		echo "VERSION IS BW2231"
		echo "$BW2231LIB" > $BTLIBCONFIG
	fi
	sync
}

echo "read_bt_chip.sh"
if [ -f  $BTLIBCONFIG ]; then
	echo "$BTLIBCONFIG exist"
	BTLIBTYPE=`cat $BTLIBCONFIG`
	echo "$BTLIBTYPE"
	if [[ $BTLIBTYPE == $RG450LIB ]];then
		echo "$BTLIBTYPE"
	elif [[ $BTLIBTYPE == $BW2231LIB ]];then
		echo "$BTLIBTYPE"
	else
		echo "$BTLIBTYPE"
		readchipid
	fi
else
	readchipid
fi