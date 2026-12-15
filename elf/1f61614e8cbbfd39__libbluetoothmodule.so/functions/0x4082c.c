// 功能：BlueToothModuleImpl：初始化 ble_uuid。
// 名称：init_ble_uuid
// 地址：0x4082c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::init_ble_uuid() */

void BlueToothModuleImpl::init_ble_uuid(void)

{
  int iVar1;
  QDebug *pQVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char **ppcVar6;
  QDebug aQStack_40 [4];
  char *local_3c [7];
  char *local_20;
  char *local_1c;

  pcVar4 = "";
  ppcVar6 = local_3c;
  do {
    pcVar5 = pcVar4 + 8;
    pcVar3 = *(char **)(pcVar4 + 4);
    *ppcVar6 = *(char **)pcVar4;
    ppcVar6[1] = pcVar3;
    ppcVar6 = ppcVar6 + 2;
    pcVar4 = pcVar5;
  } while (pcVar5 != "btModuleScanMode");
  iVar1 = (**(code **)(*spbluetooth + 0x288))(spbluetooth,0,local_3c,0x10);
  local_3c[4] = (char *)0x1;
  if (iVar1 == 0) {
    local_3c[5] = (char *)0xed5;
    local_3c[6] = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 = "void BlueToothModuleImpl::init_ble_uuid()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar2,"BLEGattMgr_regGattUuid success!\n");
  }
  else {
    local_3c[5] = (char *)0xed3;
    local_3c[6] = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 = "void BlueToothModuleImpl::init_ble_uuid()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xed3);
    QDebug::operator<<(pQVar2,"BLEGattMgr_regGattUuid failed!\n");
  }
  QDebug::~QDebug(aQStack_40);
  return;
}
