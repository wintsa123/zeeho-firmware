// 功能：platformtheme：更新 ACCLightState。
// 名称：updateACCLightState
// 地址：0xdb728
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::updateACCLightState(int) */

void __thiscall platformtheme::updateACCLightState(platformtheme *this,int param_1)

{
  BaseTheme::updateACCLightState((BaseTheme *)this,param_1);
  updateSence(this);
  return;
}
