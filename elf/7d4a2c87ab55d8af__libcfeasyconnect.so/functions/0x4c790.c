// 功能：DashTheme01：更新 MusicPause。
// 名称：updateMusicPause
// 地址：0x4c790
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateMusicPause() */

void DashTheme01::updateMusicPause(void)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1b3;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "virtual void DashTheme01::updateMusicPause()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"DashTheme01");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateMusicPause");
  QDebug::operator<<(pQVar1,0x1b3);
  QDebug::~QDebug(aQStack_28);
  HideMusic();
  return;
}
