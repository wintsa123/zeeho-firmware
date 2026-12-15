// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_windowstack_lock、dfb_layer_context_active、dfb_wm_process_input、dfb_windowstack_unlock，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005eba0
// 地址：0x5eba0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005eba0(int param_1)

{
  int iVar1;

  if (((*(int *)(param_1 + 0xd8) == 0) && (*(int *)(param_1 + 0x1c4) == 0)) ||
     (iVar1 = dfb_windowstack_lock(param_1), iVar1 != 0)) {
    return;
  }
  iVar1 = dfb_layer_context_active(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xd8) != 0) {
      if (*(int *)(param_1 + 0x1c4) != 0) {
        *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | 0x800;
      }
      dfb_wm_process_input(param_1,param_1 + 0xd4);
    }
    if (*(int *)(param_1 + 0x1c4) != 0) {
      dfb_wm_process_input(param_1,param_1 + 0x1c0);
    }
  }
  dfb_windowstack_unlock(param_1);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  return;
}
