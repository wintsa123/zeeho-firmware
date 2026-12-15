// 功能：读取 PBAP 协议连接状态并交给 BtConnStateSwitchToAP 归一化。
// 名称：BTIMPL_GetPbapConnectionState
// 地址：0x3b5b0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_GetPbapConnectionState(void*) */

void __thiscall
BlueToothModuleImpl::BTIMPL_GetPbapConnectionState(BlueToothModuleImpl *this,void *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x834;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 = "BtConnState BlueToothModuleImpl::BTIMPL_GetPbapConnectionState(void*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_GetPbapConnectionState");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x834);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  (**(code **)(*spbluetooth + 0xc4))(spbluetooth,param_1,1,&local_2c);
  BtConnStateSwitchToAP(this,local_2c);
  return;
}
