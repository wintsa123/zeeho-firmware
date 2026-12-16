// 功能：将调用转交给 roundf。
// 名称：_gfortran_specific__anint_r4
// 地址：0xa563c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__anint_r4(float *param_1)

{
  roundf(*param_1);
  return;
}
