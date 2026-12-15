// 功能：DashTheme01::callIdle：停止计时器并调用 HidePhone 隐藏通话界面。
// 名称：callIdle
// 地址：0x4c4ac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::callIdle() */

void DashTheme01::callIdle(void)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x199;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "virtual void DashTheme01::callIdle()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"DashTheme01");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"callIdle");
  QDebug::operator<<(pQVar1,0x199);
  QDebug::~QDebug(aQStack_28);
  QTimer::stop();
  HidePhone();
  return;
}
