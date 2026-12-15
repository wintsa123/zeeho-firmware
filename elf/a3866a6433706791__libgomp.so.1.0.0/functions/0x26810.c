// 功能：将调用转交给 omp_set_num_threads。
// 名称：omp_set_num_threads_
// 地址：0x26810
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_num_threads_(undefined4 *param_1)

{
  omp_set_num_threads(*param_1);
  return;
}
