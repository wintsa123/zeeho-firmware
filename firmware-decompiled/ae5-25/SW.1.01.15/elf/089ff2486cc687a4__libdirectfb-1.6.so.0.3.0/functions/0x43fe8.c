// 功能：实现 Restack：处理相关业务逻辑；调用 DirectFB::IWindow_Real::Restack、dfb_windowstack_lock、dfb_windowstack_unlock、dfb_wm_restack_window，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Restack
// 地址：0x43fe8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::Restack(__DFB_CoreWindow*, int) */

undefined4 DirectFB::IWindow_Real::Restack(__DFB_CoreWindow *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0xb0) << 0x1c < 0) {
    dfb_windowstack_unlock(uVar3);
    return 0x192fa3bd;
  }
  uVar2 = dfb_wm_restack_window(*(int *)(param_1 + 8),param_2);
  dfb_windowstack_unlock(uVar3);
  return uVar2;
}
