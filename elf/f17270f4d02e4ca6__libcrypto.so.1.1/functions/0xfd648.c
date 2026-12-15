// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000fd648
// 地址：0xfd648
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000fd648(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if ((*(int *)(param_1 + 0x54) == 0) && (*(code **)(param_1 + 0x30) != (code *)0x0)) {
    iVar2 = (**(code **)(param_1 + 0x30))();
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = 1;
  }
  piVar3 = (int *)(param_1 + 0x50);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0x1b);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  return iVar2;
}
