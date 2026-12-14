// 功能：实现 BeginUpdates：处理相关业务逻辑；调用 DirectFB::IWindow_Real::BeginUpdates、dfb_windowstack_lock、dfb_wm_begin_updates、dfb_windowstack_unlock，返回处理结果。
// 名称：BeginUpdates
// 地址：0x44190
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::BeginUpdates(DFBRegion const*) */

undefined4 __thiscall DirectFB::IWindow_Real::BeginUpdates(IWindow_Real *this,DFBRegion *param_1)

{
  undefined4 uVar1;

  dfb_windowstack_lock(*(undefined4 *)(*(int *)(this + 8) + 0x17c));
  uVar1 = dfb_wm_begin_updates(*(undefined4 *)(this + 8),param_1);
  dfb_windowstack_unlock(*(undefined4 *)(*(int *)(this + 8) + 0x17c));
  return uVar1;
}
