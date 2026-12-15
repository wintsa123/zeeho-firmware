// 功能：实现 dfb_layer_context_create_window：初始化、分配或创建对象并建立所需关联；调用 dfb_layer_at、dfb_layer_context_lock、dfb_windowstack_cursor_enable、dfb_window_create、dfb_layer_context_unlock，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_context_create_window
// 地址：0x51cc0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_create_window
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c;

  piVar1 = (int *)dfb_layer_at(*(undefined4 *)(param_2 + 0xac));
  if ((-1 < *(int *)(*piVar1 + 8) << 0x1f) || (*(int *)(param_2 + 0x1ac) == 0)) {
    return 0x192fa3ad;
  }
  iVar2 = dfb_layer_context_lock(param_2);
  if (iVar2 != 0) {
    return 0x192fa3be;
  }
  iVar2 = *(int *)(param_2 + 0x1ac);
  if (((*(char *)(iVar2 + 0x74) == '\0') &&
      (iVar3 = dfb_windowstack_cursor_enable(param_1,iVar2,1), iVar3 != 0)) ||
     (iVar3 = dfb_window_create(iVar2,param_3,&local_1c), iVar3 != 0)) {
    dfb_layer_context_unlock(param_2);
    return iVar3;
  }
  *param_4 = local_1c;
  dfb_layer_context_unlock(param_2);
  return 0;
}
