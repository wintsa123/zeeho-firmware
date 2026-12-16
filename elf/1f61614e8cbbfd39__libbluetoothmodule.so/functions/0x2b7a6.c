// 功能：注册 HID 描述符：取 QByteArray 数据指针和长度，调用底层 BTIMPL_RegHidDescriptor 并打印错误。
// 名称：btRegHidDescriptor
// 地址：0x2b7a6
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btRegHidDescriptor(int, QByteArray) */

bool __thiscall
BlueToothModule::btRegHidDescriptor(BlueToothModule *this,undefined4 param_1,QByteArray *param_3)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  int iVar4;
  QDebug aQStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  iVar4 = *(int *)(this + 0x5c);
  uVar1 = QByteArray::data(param_3);
  uVar3 = *(undefined4 *)(*(int *)param_3 + 4);
  uStack_34 = 1;
  uStack_30 = 0x95e;
  pcStack_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  pcStack_28 = "BtModuleResult BlueToothModuleImpl::BTIMPL_RegHidDescriptor(int, char*, int)";
  pcStack_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BTIMPL_RegHidDescriptor");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x95e);
  QDebug::operator<<(pQVar2,"run");
  QDebug::~QDebug(aQStack_38);
  iVar4 = (**(code **)(*BlueToothModuleImpl::spbluetooth + 0x234))
                    (BlueToothModuleImpl::spbluetooth,param_1,uVar1,uVar3,iVar4 + 0x90);
  if (iVar4 != 0) {
    uStack_34 = 1;
    uStack_30 = 0x968;
    pcStack_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    pcStack_28 = "BtModuleResult BlueToothModuleImpl::BTIMPL_RegHidDescriptor(int, char*, int)";
    pcStack_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BTIMPL_RegHidDescriptor error ");
    QDebug::operator<<(pQVar2,iVar4);
    QDebug::~QDebug(aQStack_38);
  }
  return iVar4 != 0;
}
