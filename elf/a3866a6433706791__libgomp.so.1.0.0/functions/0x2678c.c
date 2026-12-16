// 功能：调用 malloc 分配堆内存。
// 名称：omp_init_nest_lock_
// 地址：0x2678c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_init_nest_lock_(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = malloc(0xc);
  *param_1 = pvVar1;
  omp_init_nest_lock();
  return;
}
