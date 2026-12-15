// 功能：DashTheme04：更新 FrontPressure。
// 名称：updateFrontPressure
// 地址：0x16a25c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::updateFrontPressure(QString, bool) */

void __thiscall
DashTheme04::updateFrontPressure(DashTheme04 *this,undefined4 *param_2,undefined4 param_3)

{
  undefined4 extraout_r3;
  DashTheme04 *pDVar1;
  RefCount *local_14;

  local_14 = (RefCount *)*param_2;
  pDVar1 = this;
  QtPrivate::RefCount::ref(local_14);
  sig_updateFrontPressure(this,(QString *)&local_14,param_3,extraout_r3,pDVar1);
  QString::~QString((QString *)&local_14);
  return;
}
