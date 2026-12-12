#!/bin/bash

echo "====== gocsdk running ======"
export LD_LIBRARY_PATH=/userdata:/usr/lib:$LD_LIBRARY_PATH

USERDATA_SDK="/userdata/gocsdk"
DEFAULT_SDK="usr/bin/gocsdk"

if [ -x "$USERDATA_SDK" ] ; then
/userdata/gocsdk &
else
/usr/bin/gocsdk &
fi