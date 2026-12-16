// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00026148，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026300
// 地址：0x26300
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00026300(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = param_1 + 0x11;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if ((int)((uint)(iVar2 + -1 == 0) << 0x1f) < 0) {
    param_1[0x11] = *param_1;
  }
  FUN_00026148();
  return;
}
