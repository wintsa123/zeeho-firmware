// 功能：实现 omp_set_lock_：执行同步、等待或加解锁操作；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，操作全局量 LAB_000257ae，根据条件分支处理，包含循环遍历。
// 名称：omp_set_lock_
// 地址：0x267bc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_lock_(int *param_1)

{
  bool bVar1;

  do {
    ExclusiveAccess(param_1);
    bVar1 = *param_1 == 0;
    if (!bVar1) goto LAB_000257ae;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  bVar1 = true;
LAB_000257ae:
  if (bVar1) {
    return;
  }
  FUN_000258e4();
  return;
}
