// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x332f4 尾跳到 dfb_window_request_focus，本件目标 0x5e520。伪代码可能省略透传参数。
// 名称：RequestFocus
// 地址：0x440d0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::RequestFocus() */

void __thiscall DirectFB::IWindow_Real::RequestFocus(IWindow_Real *this)

{
  (*(code *)&LAB_000332f8)(*(undefined4 *)(this + 8));
  return;
}
