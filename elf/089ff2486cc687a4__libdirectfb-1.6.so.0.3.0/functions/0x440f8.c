// 功能：实现 MoveTo：复制、移动或整理数据；调用 DirectFB::IWindow_Real::MoveTo、dfb_windowstack_lock、dfb_wm_get_insets、dfb_window_move、dfb_windowstack_unlock，返回处理结果。
// 名称：MoveTo
// 地址：0x440f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::MoveTo(int, int) */

undefined4 __thiscall DirectFB::IWindow_Real::MoveTo(IWindow_Real *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int local_20;
  int iStack_1c;

  dfb_windowstack_lock(*(undefined4 *)(*(int *)(this + 8) + 0x17c));
  dfb_wm_get_insets(*(undefined4 *)(*(int *)(this + 8) + 0x17c),*(int *)(this + 8),&local_20);
  uVar1 = dfb_window_move(*(undefined4 *)(this + 8),local_20 + param_1,iStack_1c + param_2,0);
  dfb_windowstack_unlock(*(undefined4 *)(*(int *)(this + 8) + 0x17c));
  return uVar1;
}
