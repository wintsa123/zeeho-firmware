// 功能：将调用转交给 dfb_window_set_opacity。
// 名称：SetOpacity
// 地址：0x4420c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::SetOpacity(unsigned char) */

void DirectFB::IWindow_Real::SetOpacity(uchar param_1)

{
  dfb_window_set_opacity(*(undefined4 *)(param_1 + 8));
  return;
}
