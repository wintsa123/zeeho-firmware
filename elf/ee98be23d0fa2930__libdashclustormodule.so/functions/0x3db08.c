// 功能：构造 BleControl 对象。
// 名称：BleControl
// 地址：0x3db08
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::BleControl() */

BleControl * __thiscall BleControl::BleControl(BleControl *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  Connection aCStack_40 [4];
  code *local_3c;
  uint uStack_38;
  code *local_34;
  uint local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00067eb0;
  *(undefined4 **)(this + 8) = &QMapDataBase::shared_null;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined2 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined2 *)(this + 0x74) = 0;
  *(undefined4 **)(this + 100) = &QListData::shared_null;
  *(undefined4 **)(this + 0x68) = &QListData::shared_null;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  local_34 = (code *)0x1;
  local_30 = 0x5a;
  local_2c = "dashclustor_ble/blecontrol.cpp";
  local_28 = "BleControl::BleControl()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  QDebug::operator<<(pQVar1,"===============BleControl===================");
  QDebug::~QDebug((QDebug *)&local_3c);
  uVar2 = IpcModule::getInstance();
  *(undefined4 *)(this + 0x78) = uVar2;
  uVar2 = MCUCOMModule::getInstance();
  iVar4 = *(int *)(this + 0x78);
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xff;
  *(undefined4 *)(this + 0x20) = 0xff;
  *(undefined4 *)(this + 0x24) = 0xff;
  *(undefined2 *)(this + 0x28) = 1;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xff;
  *(undefined4 *)(this + 0x34) = 0xff;
  *(undefined4 *)(this + 0x38) = 0xff;
  *(undefined2 *)(this + 0x3c) = 1;
  uStack_38 = (uint)*(byte *)(iVar4 + 0x10);
  *(undefined4 *)(this + 0x7c) = uVar2;
  if (uStack_38 == 0) {
    local_3c = IpcModule::m_signal_get_keyword;
    local_34 = initSetting;
    local_30 = uStack_38;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::QSlotObject<void(BleControl::*)(),QtPrivate::List<>,void>::impl;
    puVar3[2] = local_34;
    puVar3[3] = local_30;
    QObject::connectImpl
              (aCStack_40,iVar4,(QDebug *)&local_3c,this,&local_34,puVar3,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_40);
  }
  else {
    initSetting(this);
  }
  return this;
}
