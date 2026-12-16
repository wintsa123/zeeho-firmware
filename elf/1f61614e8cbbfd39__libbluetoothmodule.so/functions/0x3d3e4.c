// 功能：获取正在通话设备的蓝牙地址：刷新 this+0x58 缓冲后清零并复制到 this+0x5c 返回。
// 名称：BTPhoneIMPL_getProgressCallPhone
// 地址：0x3d3e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTPhoneIMPL_getProgressCallPhone() */

undefined4 __thiscall
BlueToothModuleImpl::BTPhoneIMPL_getProgressCallPhone(BlueToothModuleImpl *this)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x9ce;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "BtAddr* BlueToothModuleImpl::BTPhoneIMPL_getProgressCallPhone()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_getProgressCallPhone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9ce);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  (**(code **)(*spbluetooth + 0x150))(spbluetooth,*(undefined4 *)(this + 0x58));
  puVar2 = *(undefined4 **)(this + 0x5c);
  *puVar2 = 0;
  *(undefined2 *)(puVar2 + 1) = 0;
  puVar2 = *(undefined4 **)(this + 0x58);
  puVar3 = *(undefined4 **)(this + 0x5c);
  *puVar3 = *puVar2;
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(puVar2 + 1);
  return *(undefined4 *)(this + 0x5c);
}
