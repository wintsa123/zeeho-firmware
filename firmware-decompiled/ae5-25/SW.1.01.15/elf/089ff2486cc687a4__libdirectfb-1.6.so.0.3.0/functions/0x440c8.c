// 功能：将调用转交给 dfb_window_unbind。
// 名称：Unbind
// 地址：0x440c8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::Unbind(__DFB_CoreWindow*) */

void DirectFB::IWindow_Real::Unbind(__DFB_CoreWindow *param_1)

{
  dfb_window_unbind(*(undefined4 *)(param_1 + 8));
  return;
}
