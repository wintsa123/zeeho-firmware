// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x3149c 尾跳到 dfb_window_change_events，本件目标 0x5df10。伪代码可能省略透传参数。
// 名称：ChangeEvents
// 地址：0x441e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::ChangeEvents(DFBWindowEventType, DFBWindowEventType) */

void DirectFB::IWindow_Real::ChangeEvents(int param_1)

{
  (*(code *)&LAB_000314a0)(*(undefined4 *)(param_1 + 8));
  return;
}
