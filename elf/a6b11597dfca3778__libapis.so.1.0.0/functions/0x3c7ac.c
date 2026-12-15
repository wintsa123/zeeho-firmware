// 功能：DisplayControl：设置 DisplayRect。
// 名称：setDisplayRect
// 地址：0x3c7ac
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setDisplayRect(QRect const&) */

void __thiscall DisplayControl::setDisplayRect(DisplayControl *this,QRect *param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  DisplayControlPrivate *this_00;
  QDebug aQStack_38 [4];
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x2f1;
  this_00 = *(DisplayControlPrivate **)(this + 8);
  local_24 = "dispctrl/displaycontrol.cpp";
  local_20 = "void DisplayControl::setDisplayRect(const QRect&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
  piVar2 = (int *)QDebug::operator<<(pQVar1,"setDisplayRect");
  local_34 = *piVar2;
  *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
  ::operator<<(aQStack_30,(QDebug *)&local_34,param_1);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug((QDebug *)&local_34);
  QDebug::~QDebug(aQStack_38);
  DisplayControlPrivate::setDisplayRect(this_00,param_1);
  return;
}
