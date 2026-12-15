// 功能：BlueToothModuleImpl：设置 UserRingtone。
// 名称：setUserRingtone
// 地址：0x3e868
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::setUserRingtone() */

undefined4 BlueToothModuleImpl::setUserRingtone(void)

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
  uStack_20 = 0xacf;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "BtModuleResult BlueToothModuleImpl::setUserRingtone()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setUserRingtone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xacf);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (btmodule == 0) {
    local_24 = 1;
    uStack_20 = 0xad8;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "BtModuleResult BlueToothModuleImpl::setUserRingtone()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xad8);
    QDebug::operator<<(pQVar1,"ptr_bluetoothmodule is NULL.So return ");
  }
  else if (*(int *)(btmodule + 0xb4) == 0) {
    iVar2 = (**(code **)(*spbluetooth + 0x198))(spbluetooth,"/system/etc/bluetooth/ringtone",0x1f);
    if (iVar2 == 0) {
      return 0;
    }
    local_24 = 1;
    uStack_20 = 0xae6;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "BtModuleResult BlueToothModuleImpl::setUserRingtone()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xae6);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setUserRingtone error ");
    QDebug::operator<<(pQVar1,iVar2);
  }
  else {
    local_24 = 1;
    uStack_20 = 0xadd;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "BtModuleResult BlueToothModuleImpl::setUserRingtone()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xadd);
    QDebug::operator<<(pQVar1,"It is in a call.So return ");
  }
  QDebug::~QDebug(aQStack_28);
  return 1;
}
