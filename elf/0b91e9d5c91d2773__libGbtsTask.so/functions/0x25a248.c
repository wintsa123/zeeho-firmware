// 功能：实现 dm_sync_find_by_handle：解析输入并执行相应处理流程；调用 __stack_chk_fail，操作全局量 LAB_0025a272，根据条件分支处理，包含循环遍历。
// 名称：dm_sync_find_by_handle
// 地址：0x25a248
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_find_by_handle(uint param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  for (piVar3 = (int *)p_acl_list; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    for (piVar2 = (int *)piVar3[0x29]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (*(ushort *)(piVar2 + 1) == param_1) goto LAB_0025a272;
    }
  }
  piVar2 = (int *)0x0;
LAB_0025a272:
  if (param_2 != (int *)0x0) {
    *param_2 = (int)piVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar2);
  }
  return;
}
