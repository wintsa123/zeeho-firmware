// 功能：内部函数：中止执行流程或报告断言失败；调用 abort、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420f560c，根据条件分支处理，包含循环遍历。
// 名称：FUN_420f55e0
// 地址：0x420f55e0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f55e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 0x14);
  piVar1 = (int *)(param_1 + 0x14);
  if (iVar2 == param_2) {
    return;
  }
  do {
    if (iVar2 != -1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    do {
      ExclusiveAccess(piVar1);
      bVar3 = *piVar1 == -1;
      if (!bVar3) goto LAB_420f560c;
      bVar3 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar3);
    *piVar1 = param_2;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420f560c:
    if ((bVar3) || (iVar2 = *(int *)(param_1 + 0x14), iVar2 == param_2)) {
      return;
    }
  } while( true );
}
