// 功能：BlueToothModulePlugin::startup：从 this+0x10 取 BlueToothModule，空则返回 -1；否则内联执行模块初始化流程并返回 0。
// 名称：startup
// 地址：0x2ea94
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModulePlugin::startup() */

undefined4 __thiscall BlueToothModulePlugin::startup(BlueToothModulePlugin *this)

{
  QDebug *pQVar1;
  BlueToothModuleImpl *this_00;
  QObject *pQVar2;
  int iVar3;
  undefined4 uVar4;
  BlueToothModule *this_01;
  QDebug aQStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  this_01 = *(BlueToothModule **)(this + 0x10);
  if (this_01 == (BlueToothModule *)0x0) {
    return 0xffffffff;
  }
  uStack_34 = 1;
  uStack_30 = 0x305;
  pcStack_2c = "bluetoothmodule.cpp";
  pcStack_28 = "int BlueToothModule::initial()";
  pcStack_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initial");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x305);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  this_00 = operator_new(0x9c);
  BlueToothModuleImpl::BlueToothModuleImpl(this_00,(QObject *)0x0);
  pQVar2 = operator_new(0x10);
  *(BlueToothModuleImpl **)(pQVar2 + 0xc) = this_00;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<BlueToothModuleImpl,QtSharedPointer::NormalDeleter>::
       deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_00,0));
  iVar3 = *(int *)(this_01 + 0x60);
  *(BlueToothModuleImpl **)(this_01 + 0x5c) = this_00;
  *(QObject **)(this_01 + 0x60) = pQVar2;
  if (iVar3 != 0) {
    FUN_0002bf72();
  }
  BlueToothModuleImpl::btmodule = this_01;
  BlueToothModule::initPhoneHistoryData(this_01);
  BlueToothModule::initPhoneBookData(this_01);
  BlueToothModule::initBtMusicData(this_01);
  BlueToothModule::initBtPhoneData(this_01);
  uStack_34 = 1;
  uStack_30 = 0x30d;
  pcStack_2c = "bluetoothmodule.cpp";
  pcStack_28 = "int BlueToothModule::initial()";
  pcStack_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  QDebug::operator<<(pQVar1,"bluetoothinit success!!");
  QDebug::~QDebug(aQStack_38);
  BlueToothModuleImpl::BlueToothModuleImplinit(*(BlueToothModuleImpl **)(this_01 + 0x5c));
  this_01[0xbc] = (BlueToothModule)0x0;
  this_01[0xc4] = (BlueToothModule)0x0;
  uStack_34 = *(undefined4 *)(this_01 + 0x44);
  *(undefined4 **)(this_01 + 0x44) = &QListData::shared_null;
  QList<_BTAddr>::~QList((QList<_BTAddr> *)&uStack_34);
  BlueToothModule::connectSlots();
  uVar4 = QObject::startTimer(this_01,1000,1);
  *(undefined4 *)(this_01 + 0xc0) = uVar4;
  return 0;
}
