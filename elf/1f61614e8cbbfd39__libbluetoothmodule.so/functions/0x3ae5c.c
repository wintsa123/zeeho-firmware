// 功能：接收 0x2b6ea 经 0x2a448 转发的蓝牙发现请求，调用 spbluetooth 的 +0x4c 方法。底层非零时记录错误并返回真，零时返回假。
// 名称：BTIMPL_StartDiscovery
// 地址：0x3ae5c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_StartDiscovery() */

bool BlueToothModuleImpl::BTIMPL_StartDiscovery(void)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x7b0;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_StartDiscovery()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_StartDiscovery");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7b0);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  iVar2 = (**(code **)(*spbluetooth + 0x4c))();
  if (iVar2 != 0) {
    local_24 = 1;
    uStack_20 = 0x7b8;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_StartDiscovery()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_StartDiscovery error ");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_28);
  }
  return iVar2 != 0;
}
