// 功能：将调用转交给 omp_set_dynamic。
// 名称：omp_set_dynamic_
// 地址：0x267e0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_dynamic_(undefined4 *param_1)

{
  omp_set_dynamic(*param_1);
  return;
}
