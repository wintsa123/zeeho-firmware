// 功能：实现 dfb_windowstack_cursor_warp：处理相关业务逻辑；调用 dfb_windowstack_lock、dfb_wm_update_cursor、dfb_windowstack_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_windowstack_cursor_warp
// 地址：0x5f2e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_windowstack_cursor_warp(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = dfb_windowstack_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  else if (*(int *)(param_1 + 0x14) <= param_2) {
    param_2 = *(int *)(param_1 + 0x14) + -1;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (*(int *)(param_1 + 0x18) <= param_3) {
    param_3 = *(int *)(param_1 + 0x18) + -1;
  }
  if ((*(int *)(param_1 + 0x38) != param_2) || (*(int *)(param_1 + 0x3c) != param_3)) {
    *(int *)(param_1 + 0x38) = param_2;
    *(int *)(param_1 + 0x3c) = param_3;
    if (*(int *)(param_1 + 0x34) != 0) {
      dfb_wm_update_cursor(param_1,0x10);
    }
  }
  dfb_windowstack_unlock(param_1);
  return 0;
}
