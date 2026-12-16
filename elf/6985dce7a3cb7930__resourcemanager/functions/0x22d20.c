// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022d20
// 地址：0x22d20
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022d50) */

void FUN_00022d20(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = param_1 + 2;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00022d4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xc))();
    return;
  }
  return;
}
