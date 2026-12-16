// 功能：插件初始化：若 this+0x10 为空则创建 BlueToothModule 并以 QSharedPointer 保存，返回 -1 表示创建失败，0 表示成功或已存在。
// 名称：initial
// 地址：0x34278
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModulePlugin::initial() */

int __thiscall BlueToothModulePlugin::initial(BlueToothModulePlugin *this)

{
  QDebug *pQVar1;
  BlueToothModule *this_00;
  QObject *pQVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xa8c;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "virtual int BlueToothModulePlugin::initial()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initial");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa8c);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0xd0);
    BlueToothModule::BlueToothModule(this_00);
    pQVar2 = operator_new(0x10);
    *(BlueToothModule **)(pQVar2 + 0xc) = this_00;
    *(undefined4 *)pQVar2 = 1;
    *(undefined4 *)(pQVar2 + 4) = 1;
    *(code **)(pQVar2 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<BlueToothModule,QtSharedPointer::NormalDeleter>::deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_00,0));
    iVar3 = *(int *)(this + 0x14);
    *(BlueToothModule **)(this + 0x10) = this_00;
    *(QObject **)(this + 0x14) = pQVar2;
    if (iVar3 != 0) {
      FUN_0002bf72();
    }
    iVar3 = -(uint)(*(int *)(this + 0x10) == 0);
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
