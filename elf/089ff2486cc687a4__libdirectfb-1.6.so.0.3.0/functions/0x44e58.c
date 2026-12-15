// 功能：将调用转交给 dfb_windowstack_cursor_enable。
// 名称：CursorEnable
// 地址：0x44e58
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::CursorEnable(bool) */

void __thiscall DirectFB::IWindowStack_Real::CursorEnable(IWindowStack_Real *this,bool param_1)

{
  dfb_windowstack_cursor_enable(*(undefined4 *)(this + 4),*(undefined4 *)(this + 8),param_1);
  return;
}
