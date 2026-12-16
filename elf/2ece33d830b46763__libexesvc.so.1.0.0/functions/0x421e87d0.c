// 功能：析构 SvcControl 对象。
// 名称：~SvcControl
// 地址：0x421e87d0
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::~SvcControl() */

SvcControl * __thiscall SvcControl::~SvcControl(SvcControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_421faf60;
  local_24 = 1;
  uStack_20 = 0x306;
  local_1c = "src/exesvc_svc.cpp";
  local_18 = "virtual SvcControl::~SvcControl()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"~SvcControl");
  QDebug::~QDebug(aQStack_28);
  stop(this,true);
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 0x10))();
  }
  *(undefined4 *)(this + 0xc) = 0;
  QObject::~QObject((QObject *)this);
  return this;
}
