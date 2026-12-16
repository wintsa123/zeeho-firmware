// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x33890 尾跳到 dfb_windowstack_set_background_color_index，本件目标 0x5ef6c。伪代码可能省略透传参数。
// 名称：BackgroundSetColorIndex
// 地址：0x44eac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::BackgroundSetColorIndex(int) */

void DirectFB::IWindowStack_Real::BackgroundSetColorIndex(int param_1)

{
  (*(code *)&LAB_00033894)(*(undefined4 *)(param_1 + 8));
  return;
}
