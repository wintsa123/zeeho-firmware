// 功能：蓝牙开关接口：true 调 BTIMPL_SetServiceEnable，false 调 BTIMPL_SetServiceDisable，返回非零表示失败。
// 名称：btSetState
// 地址：0x2b764
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetState(bool) */

bool __thiscall BlueToothModule::btSetState(BlueToothModule *this,bool param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  if (param_1) {
    uStack_24 = 1;
    uStack_20 = 0x8d5;
    pcStack_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    pcStack_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetServiceEnable()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_SetServiceEnable");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8d5);
    QDebug::operator<<(pQVar1,"run");
    QDebug::~QDebug(aQStack_28);
    iVar2 = (**(code **)(*BlueToothModuleImpl::spbluetooth + 0x84))();
    if (iVar2 != 0) {
      uStack_24 = 1;
      uStack_20 = 0x8de;
      pcStack_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      pcStack_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetServiceEnable()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_SetServiceEnable error ");
      QDebug::operator<<(pQVar1,iVar2);
      QDebug::~QDebug(aQStack_28);
    }
    return iVar2 != 0;
  }
  uStack_24 = 1;
  uStack_20 = 0x8e6;
  pcStack_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  pcStack_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetServiceDisable()";
  pcStack_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_SetServiceDisable");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8e6);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  iVar2 = (**(code **)(*BlueToothModuleImpl::spbluetooth + 0x8c))();
  if (iVar2 != 0) {
    uStack_24 = 1;
    uStack_20 = 0x8ef;
    pcStack_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    pcStack_18 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetServiceDisable()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_SetServiceDisable error ");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_28);
  }
  return iVar2 != 0;
}
