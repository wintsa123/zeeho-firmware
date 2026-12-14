// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x32264 尾跳到 dfb_window_set_opaque，本件目标 0x5de6c。伪代码可能省略透传参数。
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
