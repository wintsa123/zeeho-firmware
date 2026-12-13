// 功能：功能未能确认；可见函数指针操作。
// 名称：UngrabKey
// 地址：0x440e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::UngrabKey(DFBInputDeviceKeySymbol, DFBInputDeviceModifierMask) */

void DirectFB::IWindow_Real::UngrabKey(int param_1)

{
  (*(code *)&LAB_00031cec)(*(undefined4 *)(param_1 + 8));
  return;
}
