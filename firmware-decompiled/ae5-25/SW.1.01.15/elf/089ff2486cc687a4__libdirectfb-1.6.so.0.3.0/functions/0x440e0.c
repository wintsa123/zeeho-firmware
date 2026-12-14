// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30b6c 尾跳到 dfb_window_grab_key，本件目标 0x5e050。伪代码可能省略透传参数。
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
