// 功能：获取平台蓝牙名称写入本地名字段，转 Latin-1 后调用底层设置本机名称，失败触发断言中止。
// 名称：BTIMPL_SetLocalName
// 地址：0x3bb70
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_SetLocalName() */

undefined4 __thiscall BlueToothModuleImpl::BTIMPL_SetLocalName(BlueToothModuleImpl *this)

{
  int *piVar1;
  QDebug *pQVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  QString aQStack_40 [4];
  uint *local_3c;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x87a;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetLocalName()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BTIMPL_SetLocalName");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x87a);
  QDebug::operator<<(pQVar2,"run");
  QDebug::~QDebug(aQStack_38);
  PlatformControl::getInstance();
  PlatformControl::getPlatformMacName();
  QString::operator=((QString *)(this + 0x98),aQStack_40);
  local_34 = 1;
  uStack_30 = 0x880;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetLocalName()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Set BT local name:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,(QString *)(this + 0x98));
  QDebug::~QDebug(aQStack_38);
  QString::toLatin1_helper((QString *)&local_3c);
  piVar1 = spbluetooth;
  pcVar5 = *(code **)(*spbluetooth + 0x78);
  if ((1 < *local_3c) || (local_3c[3] != 0x10)) {
    if (*local_3c == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 0;
    }
    if (*(char *)((int)local_3c + 0xb) < '\0') {
      uVar4 = uVar4 | 1;
    }
    QByteArray::reallocData((QString *)&local_3c,local_3c[1] + 1,uVar4);
  }
  iVar3 = (*pcVar5)(piVar1,local_3c[3] + (int)local_3c);
  if (iVar3 != 0) {
    local_34 = 1;
    uStack_30 = 0x882;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 = "BtModuleResult BlueToothModuleImpl::BTIMPL_SetLocalName()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x882);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BTIMPL_SetLocalName");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"][line is ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x882);
    QDebug::operator<<(pQVar2,"] AssertEqual is not successfully.So abort.\n\n");
    QDebug::~QDebug(aQStack_38);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  QString::~QString(aQStack_40);
  return 0;
}
