// 功能：DisplayControlPrivate：更新 ModeFromQtToDisplay。
// 名称：updateModeFromQtToDisplay
// 地址：0x3a6e0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::updateModeFromQtToDisplay(DisplayControl::DisplayMode) const */

undefined4 __thiscall
DisplayControlPrivate::updateModeFromQtToDisplay(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 2) {
    return 1;
  }
  if (param_2 - 3U < 2) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
