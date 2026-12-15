// 功能：BaseWidget::ateScreenColor：ATE 屏幕颜色设置；记录颜色值到 this+0x25c、置 this[0x260]=1 后调用 QWidget::update 重绘。
// 名称：ateScreenColor
// 地址：0x10874c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::ateScreenColor(int) */

void __thiscall BaseWidget::ateScreenColor(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x1070;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::ateScreenColor(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1070);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ateScreenColor");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,&DAT_00198bae);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"color");
  QString::number((int)aQStack_40,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  *(int *)(this + 0x25c) = param_1;
  this[0x260] = (BaseWidget)0x1;
  QWidget::update();
  return;
}
