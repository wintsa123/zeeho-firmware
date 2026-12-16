// 功能：构造 PasswordULFB70 对象。
// 名称：PasswordULFB70
// 地址：0xde12c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULFB70::PasswordULFB70(QWidget*) */

PasswordULFB70 * __thiscall PasswordULFB70::PasswordULFB70(PasswordULFB70 *this,QWidget *param_1)

{
  QTimer *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  code *local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;

  PasswordUL::PasswordUL((PasswordUL *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_021292a8;
  *(undefined **)(this + 8) = &DAT_021297cc;
  *(undefined4 *)(this + 0x220) = 0;
  this[0x224] = (PasswordULFB70)0x0;
  IpcModule::getInstance();
  IpcModule::get_ipc_setItem4();
  PasswordUL::InitUI((PasswordUL *)this);
  PasswordUL::InitTimer((PasswordUL *)this);
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x220) = this_00;
  local_4c = QTimer::timeout;
  local_48 = 0;
  local_44 = slot_VertifyTimeout;
  local_40 = 0;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::QSlotObject<void(PasswordULFB70::*)(),QtPrivate::List<>,void>::impl;
  puVar1[2] = local_44;
  puVar1[3] = local_40;
  QObject::connectImpl
            (auStack_54,this_00,&local_4c,this,&local_44,puVar1,0x80,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_54);
  uVar2 = MCUCOMModule::getInstance();
  local_3c = MCUCOMModule::MCUCOM_SIGNAL_POWER_ON_PASSWD_CHECK_PASSWD;
  local_38 = 0;
  local_34 = slot_POWER_ON_PASSWD_CHECK_PASSWD;
  local_30 = 0;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::QSlotObject<void(PasswordULFB70::*)(int),QtPrivate::List<int>,void>::impl;
  puVar1[2] = local_34;
  puVar1[3] = local_30;
  QObject::connectImpl
            (auStack_50,uVar2,&local_3c,this,&local_34,puVar1,0x80,0,&MCUCOMModule::staticMetaObject
            );
  QMetaObject::Connection::~Connection(auStack_50);
  return this;
}
