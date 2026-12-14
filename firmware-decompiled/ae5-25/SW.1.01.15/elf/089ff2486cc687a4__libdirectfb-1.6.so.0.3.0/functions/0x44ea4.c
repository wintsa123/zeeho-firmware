// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x33168 尾跳到 dfb_windowstack_set_background_color，本件目标 0x5ef08。伪代码可能省略透传参数。
// 名称：BackgroundSetColor
// 地址：0x44ea4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::BackgroundSetColor(DFBColor const*) */

void DirectFB::IWindowStack_Real::BackgroundSetColor(DFBColor *param_1)

{
  (*(code *)&LAB_0003316c)(*(undefined4 *)(param_1 + 8));
  return;
}
