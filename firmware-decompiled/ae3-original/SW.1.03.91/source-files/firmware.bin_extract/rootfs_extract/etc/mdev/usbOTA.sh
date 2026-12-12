#!/bin/sh

# 定义路径
USB_DIR="/tmp/usb"
DASH_ZIP="DASH.zip"
UPGRADE_JSON="upgrade_json_file.txt"

DASH_DEST_DIR="/datacache/ota/DASH"
JSON_DEST_DIR="/userdata"
FLAG_FILE="/datacache/ota/local_upgrade_flag.txt"

echo "usbOTA script" > /dev/console
# 检查两个文件是否都存在
if [ -f "$USB_DIR/$DASH_ZIP" ] && [ -f "$USB_DIR/$UPGRADE_JSON" ]; then

    # 创建目标目录（如果不存在）
    mkdir -p "$DASH_DEST_DIR"

    # 拷贝 DASH.zip
    echo "start copy DASH.zip begin" > /dev/console
    cp "$USB_DIR/$DASH_ZIP" "$DASH_DEST_DIR/"
    echo "start copy DASH.zip end" > /dev/console

    # 拷贝 upgrade_json_file.txt
    cp "$USB_DIR/$UPGRADE_JSON" "$JSON_DEST_DIR/"

    # 创建 local_upgrade_flag.txt 标志文件
    touch "$FLAG_FILE"

else
    echo "错误：未同时找到 $DASH_ZIP 和 $UPGRADE_JSON"
    [ ! -f "$USB_DIR/$DASH_ZIP" ] && echo "  - 缺少: $DASH_ZIP"
    [ ! -f "$USB_DIR/$UPGRADE_JSON" ] && echo "  - 缺少: $UPGRADE_JSON"
    exit 1
fi
