// 功能：实现 Resize：处理相关业务逻辑；调用 DirectFB::IWindow_Real::Resize、dfb_windowstack_lock、dfb_wm_get_insets、dfb_window_resize、dfb_windowstack_unlock，读写参数对象字段，返回处理结果。
// 名称：Resize
// 地址：0x4413c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::Resize(int, int) */

undefined4 __thiscall DirectFB::IWindow_Real::Resize(IWindow_Real *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int local_20;
  int iStack_1c;
  int local_18;
  int local_14;

  dfb_windowstack_lock(*(undefined4 *)(*(int *)(this + 8) + 0x17c));
  dfb_wm_get_insets(*(undefined4 *)(*(int *)(this + 8) + 0x17c),*(int *)(this + 8),&local_20);
  uVar1 = dfb_window_resize(*(undefined4 *)(this + 8),local_18 + param_1 + local_20,
                            local_14 + param_2 + iStack_1c);
  dfb_windowstack_unlock(*(undefined4 *)(*(int *)(this + 8) + 0x17c));
  return uVar1;
}
