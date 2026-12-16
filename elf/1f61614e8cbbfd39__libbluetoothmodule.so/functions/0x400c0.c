// 功能：BlueToothModuleImpl：初始化 spp_uuid。
// 名称：init_spp_uuid
// 地址：0x400c0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::init_spp_uuid() */

void BlueToothModuleImpl::init_spp_uuid(void)

{
  int iVar1;
  QDebug *pQVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char **ppcVar6;
  QDebug aQStack_40 [4];
  char *local_3c [7];
  char *local_20;
  char *local_1c;

  puVar4 = &DAT_0004ec48;
  ppcVar6 = local_3c;
  do {
    puVar5 = puVar4 + 2;
    pcVar3 = (char *)puVar4[1];
    *ppcVar6 = (char *)*puVar4;
    ppcVar6[1] = pcVar3;
    ppcVar6 = ppcVar6 + 2;
    puVar4 = puVar5;
  } while (puVar5 != &DAT_0004ec58);
  iVar1 = (**(code **)(*spbluetooth + 0xec))(spbluetooth,local_3c,0x10);
  local_3c[4] = (char *)0x1;
  if (iVar1 == 0) {
    local_3c[5] = (char *)0xecb;
    local_3c[6] = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 = "void BlueToothModuleImpl::init_spp_uuid()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar2,"BTSrv_regSdpRfcommUuid success!\n");
  }
  else {
    local_3c[5] = (char *)0xec9;
    local_3c[6] = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 = "void BlueToothModuleImpl::init_spp_uuid()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xec9);
    QDebug::operator<<(pQVar2,"BTSrv_regSdpRfcommUuid failed!\n");
  }
  QDebug::~QDebug(aQStack_40);
  return;
}
