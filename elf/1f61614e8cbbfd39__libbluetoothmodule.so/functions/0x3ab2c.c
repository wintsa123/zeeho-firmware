// 功能：读取当前蓝牙扫描模式，并把非 1/2 的返回值归一为 0。
// 名称：BTIMPL_GetScanMode
// 地址：0x3ab2c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_GetScanMode() */

int BlueToothModuleImpl::BTIMPL_GetScanMode(void)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  int local_24 [2];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24[0] = 1;
  local_24[1] = 0x77a;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "btModuleScanMode BlueToothModuleImpl::BTIMPL_GetScanMode()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_GetScanMode");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x77a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  (**(code **)(*spbluetooth + 0x34))(spbluetooth,local_24);
  if ((local_24[0] != 1) && (local_24[0] != 2)) {
    local_24[0] = 0;
  }
  return local_24[0];
}
