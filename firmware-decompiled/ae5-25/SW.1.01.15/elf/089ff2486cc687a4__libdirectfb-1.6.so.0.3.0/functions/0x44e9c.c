// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x32c20 尾跳到 dfb_windowstack_set_background_image，本件目标 0x5ee78。伪代码可能省略透传参数。
// 名称：BackgroundSetImage
// 地址：0x44e9c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::BackgroundSetImage(__DFB_CoreSurface*) */

void DirectFB::IWindowStack_Real::BackgroundSetImage(__DFB_CoreSurface *param_1)

{
  (*(code *)&LAB_00032c24)(*(undefined4 *)(param_1 + 8));
  return;
}
