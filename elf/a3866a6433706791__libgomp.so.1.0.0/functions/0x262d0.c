// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00026148，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000262d0
// 地址：0x262d0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000262d0(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_1 + 0x40);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar2 = *(uint *)(param_1 + 4) & 0xfffffffc;
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 + -1 == 0) {
    uVar2 = uVar2 | 1;
  }
  FUN_00026148(param_1,uVar2);
  return;
}
