// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x314d0 尾跳到 dfb_window_bind，本件目标 0x5dbc8。伪代码可能省略透传参数。
// 名称：Bind
// 地址：0x440c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::Bind(__DFB_CoreWindow*, int, int) */

void DirectFB::IWindow_Real::Bind(__DFB_CoreWindow *param_1,int param_2,int param_3)

{
  (*(code *)&LAB_000314d4)(*(undefined4 *)(param_1 + 8));
  return;
}
