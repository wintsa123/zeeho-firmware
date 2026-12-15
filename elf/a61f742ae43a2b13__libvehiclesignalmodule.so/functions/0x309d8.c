// 功能：构造 logctrl 对象。
// 名称：logctrl
// 地址：0x309d8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::logctrl() */

logctrl * __thiscall logctrl::logctrl(logctrl *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  Connection aCStack_40 [4];
  Connection aCStack_3c [4];
  code *local_38;
  undefined4 uStack_34;
  code *local_30;
  undefined4 local_2c;
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;

  QThread::QThread((QThread *)this,(QObject *)0x0);
  this[8] = (logctrl)0x0;
  this[0x24] = (logctrl)0x0;
  *(undefined ***)this = &PTR_metaObject_0005be84;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  uVar1 = LogLoadHelper::getInstance();
  local_38 = LogLoadHelper::signalCreateDialog;
  uStack_34 = 0;
  local_30 = createDialog;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(logctrl::*)(),QtPrivate::List<>,void>::impl;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (aCStack_40,uVar1,&local_38,this,&local_30,puVar2,0,0,&LogLoadHelper::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_40);
  local_28 = uploadProgerss;
  local_24 = 0;
  local_20 = LogLoadHelper::uploadLogProgessUpdate;
  local_1c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(LogLoadHelper::*)(int),QtPrivate::List<int>,void>::impl;
  puVar2[2] = local_20;
  puVar2[3] = local_1c;
  QObject::connectImpl(aCStack_3c,this,&local_28,uVar1,&local_20,puVar2,0,0,&staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_3c);
  return this;
}
