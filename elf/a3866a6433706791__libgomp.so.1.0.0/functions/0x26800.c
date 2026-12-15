// 功能：将调用转交给 omp_set_nested。
// 名称：omp_set_nested_8_
// 地址：0x26800
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_nested_8_(int *param_1)

{
  omp_set_nested(param_1[1] != 0 || *param_1 != 0);
  return;
}
