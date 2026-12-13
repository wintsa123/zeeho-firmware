// 功能：功能未能确认；可见函数指针操作。
// 名称：ChangeOptions
// 地址：0x441ec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::ChangeOptions(DFBWindowOptions, DFBWindowOptions) */

void DirectFB::IWindow_Real::ChangeOptions(int param_1)

{
  (*(code *)&LAB_000328b0)(*(undefined4 *)(param_1 + 8));
  return;
}
