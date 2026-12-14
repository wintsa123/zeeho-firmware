// 功能：实现 SetCursorPosition：设置、写入或发送数据；调用 DirectFB::IWindow_Real::SetCursorPosition、dfb_windowstack_lock、dfb_wm_set_cursor_position、dfb_windowstack_unlock，返回处理结果。
// 名称：SetCursorPosition
// 地址：0x441b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::SetCursorPosition(int, int) */

undefined4 __thiscall
DirectFB::IWindow_Real::SetCursorPosition(IWindow_Real *this,int param_1,int param_2)

{
  undefined4 uVar1;

  dfb_windowstack_lock(*(undefined4 *)(*(int *)(this + 8) + 0x17c));
  uVar1 = dfb_wm_set_cursor_position(*(undefined4 *)(this + 8),param_1,param_2);
  dfb_windowstack_unlock(*(undefined4 *)(*(int *)(this + 8) + 0x17c));
  return uVar1;
}
