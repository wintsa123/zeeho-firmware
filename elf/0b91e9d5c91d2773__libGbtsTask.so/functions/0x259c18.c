// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dm_acl_find_by_bd_addr、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00259c18
// 地址：0x259c18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259c18(undefined4 param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = dm_acl_find_by_bd_addr();
  if (param_2 != (int *)0x0) {
    *param_2 = iVar3;
  }
  if ((iVar3 != 0) && (piVar4 = *(int **)(iVar3 + 0xa4), piVar4 != (int *)0x0)) {
    sVar1 = (short)piVar4[1];
    while ((sVar1 != -1 && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0))) {
      sVar1 = *(short *)(piVar4 + 1);
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
