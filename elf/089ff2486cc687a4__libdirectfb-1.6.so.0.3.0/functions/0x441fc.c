// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2fcb0 尾跳到 dfb_window_set_colorkey，本件目标 0x5dd38。伪代码可能省略透传参数。
// 名称：SetColorKey
// 地址：0x441fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::SetColorKey(unsigned int) */

void DirectFB::IWindow_Real::SetColorKey(uint param_1)

{
  (*(code *)&LAB_0002fcb4)(*(undefined4 *)(param_1 + 8));
  return;
}
