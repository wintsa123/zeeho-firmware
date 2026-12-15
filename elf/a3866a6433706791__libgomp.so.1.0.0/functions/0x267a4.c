// 功能：调用 free 释放堆内存。
// 名称：omp_destroy_nest_lock_
// 地址：0x267a4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_destroy_nest_lock_(undefined4 *param_1)

{
  omp_destroy_nest_lock(*param_1);
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
