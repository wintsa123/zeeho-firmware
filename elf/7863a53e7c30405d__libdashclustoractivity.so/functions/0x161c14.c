// 功能：Upgrade：初始化 Timer。
// 名称：initTimer
// 地址：0x161c14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::initTimer() */

void __thiscall Upgrade::initTimer(Upgrade *this)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  undefined1 auStack_38 [4];
  code *local_34;
  undefined4 local_30;
  code *local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (code *)0x1;
  local_28 = 0x2b9;
  local_24 = "../Menu/Upgrade/upgrade.cpp";
  local_20 = "void Upgrade::initTimer()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initTimer");
  QDebug::operator<<(pQVar1,0x2b9);
  QDebug::~QDebug((QDebug *)&local_34);
  local_30 = 0;
  local_34 = QTimer::timeout;
  local_2c = slot_timeout;
  local_28 = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(Upgrade::*)(),QtPrivate::List<>,void>::impl;
  puVar2[2] = local_2c;
  puVar2[3] = local_28;
  QObject::connectImpl
            (auStack_38,this + 0xb4,(QDebug *)&local_34,this,&local_2c,puVar2,0,0,
             &QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_38);
  timer_restart(this);
  return;
}
