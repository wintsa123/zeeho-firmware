// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x00038d66、0x7fffffff，返回处理结果。
// 名称：FUN_00038d58
// 地址：0x38d58
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00038d58(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (*(code **)(param_1[1] + 0x28) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00038d66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(param_1[1] + 0x28))();
    return iVar1;
  }
  iVar3 = *param_1;
  iVar1 = 0x7fffffff;
  uVar4 = 0;
  if (*(int *)(iVar3 + 0x18) != 0) {
    do {
      iVar2 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      if (*(int *)(*(int *)(iVar3 + 0x10) + iVar2) == 0) {
        return -1;
      }
      iVar2 = FUN_00038d58();
      iVar3 = *param_1;
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
    } while (uVar4 < *(uint *)(iVar3 + 0x18));
  }
  return iVar1;
}
