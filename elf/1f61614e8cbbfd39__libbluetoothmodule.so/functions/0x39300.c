// 功能：BlueToothModuleImpl：设置 BtserviceDeinit。
// 名称：setBtserviceDeinit
// 地址：0x39300
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::setBtserviceDeinit() */

void BlueToothModuleImpl::setBtserviceDeinit(void)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x63f;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "void BlueToothModuleImpl::setBtserviceDeinit()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  QDebug::operator<<(pQVar1,"will deinit bt service...");
  QDebug::~QDebug(aQStack_28);
  (**(code **)(*spbluetooth + 0x1c))();
  return;
}
