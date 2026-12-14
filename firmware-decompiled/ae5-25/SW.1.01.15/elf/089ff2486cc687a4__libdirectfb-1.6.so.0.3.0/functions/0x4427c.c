// 功能：实现 GetInsets：查询、读取或获取所需数据；调用 DirectFB::IWindow_Real::GetInsets、dfb_layer_context_lock、dfb_wm_get_insets、dfb_layer_context_unlock，根据条件分支处理，返回处理结果。
// 名称：GetInsets
// 地址：0x4427c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::GetInsets(DFBInsets*) */

int __thiscall DirectFB::IWindow_Real::GetInsets(IWindow_Real *this,DFBInsets *param_1)

{
  int iVar1;

  iVar1 = dfb_layer_context_lock(*(undefined4 *)(*(int *)(*(int *)(this + 8) + 0x17c) + 0x10));
  if (iVar1 == 0) {
    iVar1 = dfb_wm_get_insets(*(undefined4 *)(*(int *)(this + 8) + 0x17c),*(int *)(this + 8),param_1
                             );
    dfb_layer_context_unlock(*(undefined4 *)(*(int *)(*(int *)(this + 8) + 0x17c) + 0x10));
  }
  return iVar1;
}
