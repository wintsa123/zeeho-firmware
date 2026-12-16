// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_0001d938，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016c6c
// 地址：0x16c6c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016c6c(int *param_1)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if ((iVar2 == 2) && (iVar2 = FUN_0001d938(param_1,1), 0 < iVar2)) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (param_1[3] < 1) {
    return;
  }
  param_1[3] = 0;
  FUN_0001d938(param_1 + 3,0x7fffffff);
  return;
}
