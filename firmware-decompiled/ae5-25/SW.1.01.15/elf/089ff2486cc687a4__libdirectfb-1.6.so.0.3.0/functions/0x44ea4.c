// 功能：功能未能确认；可见函数指针操作。
// 名称：BackgroundSetColor
// 地址：0x44ea4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::BackgroundSetColor(DFBColor const*) */

void DirectFB::IWindowStack_Real::BackgroundSetColor(DFBColor *param_1)

{
  (*(code *)&LAB_0003316c)(*(undefined4 *)(param_1 + 8));
  return;
}
