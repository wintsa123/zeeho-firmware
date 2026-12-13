// 功能：功能未能确认；可见函数指针操作。
// 名称：GrabKey
// 地址：0x440e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::GrabKey(DFBInputDeviceKeySymbol, DFBInputDeviceModifierMask) */

void DirectFB::IWindow_Real::GrabKey(int param_1)

{
  (*(code *)&LAB_00030b70)(*(undefined4 *)(param_1 + 8));
  return;
}
