// 功能：析构 DashClustorActivity 对象。
// 名称：~DashClustorActivity
// 地址：0xb9c70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorActivity::~DashClustorActivity() */

DashClustorActivity * __thiscall
DashClustorActivity::~DashClustorActivity(DashClustorActivity *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__DashClustorActivity_021274f8;
  local_24 = 1;
  uStack_20 = 0x7f;
  *(undefined ***)this = &PTR_metaObject_021274ac;
  local_1c = "dashclustoractivity.cpp";
  local_18 = "virtual DashClustorActivity::~DashClustorActivity()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DashClustorActivity");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7f);
  QDebug::operator<<(pQVar1,"~DashClustorActivity");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x10) != 0) {
    FUN_000b9678();
  }
  QObject::~QObject((QObject *)this);
  return this;
}
