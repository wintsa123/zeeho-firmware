// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x328ac 尾跳到 dfb_window_change_options，本件目标 0x5ddf8。伪代码可能省略透传参数。
// 名称：ChangeOptions
// 地址：0x441ec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::ChangeOptions(DFBWindowOptions, DFBWindowOptions) */

void DirectFB::IWindow_Real::ChangeOptions(int param_1)

{
  (*(code *)&LAB_000328b0)(*(undefined4 *)(param_1 + 8));
  return;
}
