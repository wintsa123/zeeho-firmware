// 功能：DashTheme04：更新 FrontTemperature。
// 名称：updateFrontTemperature
// 地址：0x16a2b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::updateFrontTemperature(QString, bool) */

void __thiscall
DashTheme04::updateFrontTemperature(DashTheme04 *this,undefined4 *param_2,undefined4 param_3)

{
  undefined4 extraout_r3;
  DashTheme04 *pDVar1;
  RefCount *local_14;

  local_14 = (RefCount *)*param_2;
  pDVar1 = this;
  QtPrivate::RefCount::ref(local_14);
  sig_updateFrontTemperature(this,(QString *)&local_14,param_3,extraout_r3,pDVar1);
  QString::~QString((QString *)&local_14);
  return;
}
