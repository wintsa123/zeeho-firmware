// 功能：构造 DisplayControl 对象。
// 名称：DisplayControl
// 地址：0x3c620
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::DisplayControl(QObject*) */

DisplayControl * __thiscall DisplayControl::DisplayControl(DisplayControl *this,QObject *param_1)

{
  DisplayControlPrivate *this_00;
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0007dc5c;
  this_00 = operator_new(0x88);
  DisplayControlPrivate::DisplayControlPrivate(this_00);
  local_24 = 1;
  uStack_20 = 0x2d6;
  *(DisplayControlPrivate **)(this + 8) = this_00;
  local_1c = "dispctrl/displaycontrol.cpp";
  local_18 = "DisplayControl::DisplayControl(QObject*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
  QDebug::operator<<(pQVar1,"DisplayControl");
  QDebug::~QDebug(aQStack_28);
  *(DisplayControl **)(*(int *)(this + 8) + 4) = this;
  return this;
}
