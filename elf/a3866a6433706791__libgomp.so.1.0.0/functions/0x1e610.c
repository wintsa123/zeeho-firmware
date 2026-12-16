// 功能：实现 GOMP_parallel_end：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00025010、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_000421e0，根据条件分支处理，包含循环遍历。
// 名称：GOMP_parallel_end
// 地址：0x1e610
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_parallel_end(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = DAT_000421e0;
  if (*(int *)(iVar4 + 0x30) != 0) {
    iVar2 = *(int *)(*(int *)(iVar4 + 0x30) + 0x58);
  }
  if ((iVar2 == -1) || (*(uint **)(iVar4 + 8) == (uint *)0x0)) {
    FUN_00025010();
    return;
  }
  uVar5 = **(uint **)(iVar4 + 8);
  FUN_00025010();
  if (1 < uVar5) {
    if (*(int *)(iVar4 + 8) == 0) {
      *(undefined4 *)(*(int *)(iVar4 + 0x3c) + 0x10) = 1;
      return;
    }
    DataMemoryBarrier(0x1b);
    piVar3 = (int *)(*(int *)(iVar4 + 0x3c) + 0x10);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + (1 - uVar5);
    DataMemoryBarrier(0x1b);
  }
  return;
}
