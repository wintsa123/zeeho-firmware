// 功能：SetupNcmTest::clickedSpeedOff：记录按钮点击日志并读取 SpLockButton::isDown 输出 speedon/speedoff 状态日志。
// 名称：clickedSpeedOff
// 地址：0x9efe8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::clickedSpeedOff() */

void SetupNcmTest::clickedSpeedOff(void)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x32;
  local_1c = "src/extendedview/setupncmtest.cpp";
  local_18 = "void SetupNcmTest::clickedSpeedOff()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupncmtest]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickedSpeedOff");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x32);
  iVar2 = SpLockButton::isDown();
  if (iVar2 == 0) {
    pcVar3 = "speedon";
  }
  else {
    pcVar3 = "speedoff";
  }
  QDebug::operator<<(pQVar1,pcVar3);
  QDebug::~QDebug(aQStack_28);
  return;
}
