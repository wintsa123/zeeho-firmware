// 功能：已废弃的本地地址获取接口：打印 "not support anymore...btGetLocalAddress()" 提示并返回 0。
// 名称：btGetLocalAddr
// 地址：0x2f1c0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetLocalAddr() */

undefined4 BlueToothModule::btGetLocalAddr(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x4c9;
  local_14 = "bluetoothmodule.cpp";
  local_10 = "BtAddr* BlueToothModule::btGetLocalAddr()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  QDebug::operator<<(pQVar1,
                     "not support anymore,please call \"btGetLocalAddress()\" to get bt address!");
  QDebug::~QDebug(aQStack_20);
  return 0;
}
