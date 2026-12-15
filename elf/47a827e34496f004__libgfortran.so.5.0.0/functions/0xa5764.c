// 功能：将调用转交给 lroundf。
// 名称：_gfortran_specific__nint_4_4
// 地址：0xa5764
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__nint_4_4(float *param_1)

{
  lroundf(*param_1);
  return;
}
