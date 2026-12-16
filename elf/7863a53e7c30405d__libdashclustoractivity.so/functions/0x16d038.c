// 功能：仅打印调试日志：输出 BoardBottomBar::NewWeatherImg，无其他布局动作。
// 名称：NewWeatherImg
// 地址：0x16d038
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewWeatherImg() */

void BoardBottomBar::NewWeatherImg(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x2d8;
  local_14 = "../Menu/Theme/DashTheme04.cpp";
  local_10 = "void BoardBottomBar::NewWeatherImg()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewWeatherImg");
  QDebug::operator<<(pQVar1,0x2d8);
  QDebug::~QDebug(aQStack_20);
  return;
}
