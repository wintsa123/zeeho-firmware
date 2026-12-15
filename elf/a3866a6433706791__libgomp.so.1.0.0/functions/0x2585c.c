// 功能：实现 omp_unset_nest_lock：执行同步、等待或加解锁操作；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：omp_unset_nest_lock
// 地址：0x2585c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_unset_nest_lock(int *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    param_1[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 0;
    if (iVar2 < 0) {
      FUN_00025a80();
      return;
    }
  }
  return;
}
