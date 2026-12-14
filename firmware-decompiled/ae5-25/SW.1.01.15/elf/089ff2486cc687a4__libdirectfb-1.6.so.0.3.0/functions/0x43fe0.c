// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x308c8 尾跳到 dfb_window_repaint，本件目标 0x5e110。伪代码可能省略透传参数。
// 名称：Repaint
// 地址：0x43fe0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::Repaint(DFBRegion const*, DFBRegion const*, DFBSurfaceFlipFlags) */

void DirectFB::IWindow_Real::Repaint(int param_1)

{
  (*(code *)&LAB_000308cc)(*(undefined4 *)(param_1 + 8));
  return;
}
