// 功能：将调用转交给 log10f。
// 名称：_gfortran_specific__log10_r4
// 地址：0xa54dc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__log10_r4(float *param_1)

{
  log10f(*param_1);
  return;
}
