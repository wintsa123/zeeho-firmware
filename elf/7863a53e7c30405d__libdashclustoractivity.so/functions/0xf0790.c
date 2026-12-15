// 功能：BaseTheme：更新 ViewStartCharging。
// 名称：updateViewStartCharging
// 地址：0xf0790
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateViewStartCharging(int) */

void __thiscall BaseTheme::updateViewStartCharging(BaseTheme *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xe8;
  local_34 = "../../../baseview/basetheme.cpp";
  local_30 = "virtual void BaseTheme::updateViewStartCharging(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseTheme]");
  QDebug::QDebug(aQStack_4c,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"updateViewStartCharging");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe8);
  QString::QString(aQStack_44,"===|updateViewStartCharging: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  *(int *)(this + 0x168) = param_1;
  return;
}
