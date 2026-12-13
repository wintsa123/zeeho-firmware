// 功能：功能未能确认；可见对 dfb_window_destroy 的调用。
// 名称：Destroy
// 地址：0x44184
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::Destroy() */

undefined4 __thiscall DirectFB::IWindow_Real::Destroy(IWindow_Real *this)

{
  dfb_window_destroy(*(undefined4 *)(this + 8));
  return 0;
}
