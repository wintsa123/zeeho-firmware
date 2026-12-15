// 功能：实现 dfb_windowstack_set_background_image：设置、写入或发送数据；调用 dfb_windowstack_lock、fusion_reactor_detach_global、fusion_ref_down、fusion_ref_up、fusion_reactor_attach_global，根据条件分支处理，读写参数对象字段。
// 名称：dfb_windowstack_set_background_image
// 地址：0x5ee78
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_windowstack_set_background_image(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (-1 < *(int *)(param_2 + 0x168) << 0x1b) {
    return 0x192fa3b1;
  }
  iVar1 = dfb_windowstack_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 != param_2) {
    if (iVar1 != 0) {
      fusion_reactor_detach_global(*(undefined4 *)(iVar1 + 0x80),param_1 + 0x8c);
      iVar1 = *(int *)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0x88) = 0;
      fusion_ref_down(iVar1 + 0x20,1);
    }
    iVar1 = fusion_ref_up(param_2 + 0x20,1);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x88) = param_2;
    }
    fusion_reactor_attach_global(*(undefined4 *)(param_2 + 0x80),1,param_1,param_1 + 0x8c,param_4);
  }
  if (*(int *)(param_1 + 0x7c) - 2U < 2) {
    dfb_windowstack_repaint_all(param_1);
  }
  dfb_windowstack_unlock(param_1);
  return 0;
}
