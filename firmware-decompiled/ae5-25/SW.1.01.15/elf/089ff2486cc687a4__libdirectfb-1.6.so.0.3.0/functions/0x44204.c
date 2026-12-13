// 功能：功能未能确认；可见函数指针操作。
// 名称：SetOpaque
// 地址：0x44204
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::SetOpaque(DFBRegion const*) */

void DirectFB::IWindow_Real::SetOpaque(DFBRegion *param_1)

{
  (*(code *)&LAB_00032268)(*(undefined4 *)(param_1 + 8));
  return;
}
