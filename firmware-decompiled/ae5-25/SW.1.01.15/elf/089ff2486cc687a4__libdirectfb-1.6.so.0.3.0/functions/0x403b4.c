// 功能：功能未能确认；可见函数指针操作。
// 名称：SetPowerMode
// 地址：0x403b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::SetPowerMode(DFBScreenPowerMode) */

void DirectFB::IScreen_Real::SetPowerMode(int param_1)

{
  (*(code *)&LAB_00032398)(*(undefined4 *)(param_1 + 8));
  return;
}
