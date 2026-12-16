// 功能：将调用转交给 asinhf。
// 名称：_gfortran_specific__asinh_r4
// 地址：0xa552c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__asinh_r4(float *param_1)

{
  asinhf(*param_1);
  return;
}
