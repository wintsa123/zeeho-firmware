// 功能：将调用转交给 exp。
// 名称：_gfortran_specific__exp_r8
// 地址：0xa5494
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__exp_r8(double *param_1)

{
  exp(*param_1);
  return;
}
