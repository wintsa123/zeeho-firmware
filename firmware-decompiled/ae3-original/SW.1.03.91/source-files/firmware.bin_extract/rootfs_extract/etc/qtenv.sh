
export  QTDIR=/usr/local/Qt_5.12.5
if [ -d $QTDIR ];then

	export  QT_ROOT=$QTDIR
	export  PATH=$QTDIR/bin:$PATH
	export  LD_LIBRARY_PATH=$QTDIR/lib:/usr/lib/cedarx/:$LD_LIBRARY_PATH
	export TZ=Asia/Shanghai

	export QT_QPA_PLATFORM_PLUGIN_PATH=$QT_ROOT/plugins
	export QT_QPA_PLATFORM=linuxfb:tty=/dev/fb0
	export QT_QPA_FONTDIR=$QT_ROOT/fonts
	export QML2_IMPORT_PATH=$QT_ROOT/qml

	export QT_QPA_PLATFORM=eglfs
	export QT_QPA_GENERIC_PLUGINS=evdevtouch
	export QT_QPA_EGLFS_INTEGRATION=eglfs_mali
	#export QT_QPA_FB_HIDECURSOR=1
	#export QT_QPA_EGLFS_HIDECURSOR=1
	#export QT_QPA_EGLFS_ROTATION=90

	export QWS_MOUSE_PROTO=
	export DBUS_SESSION_BUS_ADDRESS=`cat /tmp/dbusaddr`
	#debug Launcher &

	echo "find qt5 installed done"                                     
fi

