// 功能：SetupBongiovi::clickDspBtn：读取 DPS 按钮按下状态，更新界面状态（用户触发）并执行 DPS 开关设置。
// 名称：clickDspBtn
// 地址：0x9c2dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::clickDspBtn() */

void __thiscall SetupBongiovi::clickDspBtn(SetupBongiovi *this)

{
  bool bVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  bVar1 = (bool)SpLockButton::isDown();
  setDpsState(this,bVar1,true);
  exeDpsSetting(this,bVar1);
  local_24 = 1;
  uStack_20 = 0x31e;
  local_1c = "src/extendedview/setupaudioset.cpp";
  local_18 = "void SetupBongiovi::clickDspBtn()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Setup Audio]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"clickDspBtn");
  QDebug::operator<<(pQVar2,bVar1);
  QDebug::~QDebug(aQStack_28);
  return;
}
