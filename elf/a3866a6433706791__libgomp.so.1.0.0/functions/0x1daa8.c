// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00025f08，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001daa8
// 地址：0x1daa8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001daa8(void)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int in_r12;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar5 = *(int **)(iVar4 + 8);
  if ((piVar5 != (int *)0x0) && (*piVar5 != 1)) {
    puVar2 = *(uint **)piVar5[0xd];
    uVar6 = *puVar2;
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar2);
      uVar3 = *puVar2;
      bVar7 = uVar3 != uVar6;
      if (!bVar7) {
        bVar1 = (bool)hasExclusiveAccess(puVar2);
        in_r12 = 1;
        if (bVar1) {
          in_r12 = 0;
          *puVar2 = uVar6 + 1 & 0x7fffffff;
        }
      }
      uVar6 = uVar3;
    } while (bVar7 || in_r12 != 0);
    if ((int)uVar3 < 0) {
      FUN_00025f08();
      return;
    }
  }
  return;
}
