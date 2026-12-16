// 功能：SetupTime::minuteChangeSlot：分钟滚轮变化槽，读取小时滚轮当前索引，写系统时间并刷新界面。
// 名称：minuteChangeSlot
// 地址：0x869dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTime::minuteChangeSlot(int) */

void __thiscall SetupTime::minuteChangeSlot(SetupTime *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 100;
  local_1c = "src/extendedview/setuptime.cpp";
  local_18 = "void SetupTime::minuteChangeSlot(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setuptime.cpp]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"minuteChangeSlot");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  iVar2 = AbstractWheelWidget::currentIndex(*(AbstractWheelWidget **)(this + 0x28));
  setSysTime(this,iVar2,param_1);
  refreshTime(this);
  return;
}
