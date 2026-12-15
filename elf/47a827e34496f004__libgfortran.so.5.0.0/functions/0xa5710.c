// 功能：将调用转交给 atan2f。
// 名称：_gfortran_specific__atan2_r4
// 地址：0xa5710
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__atan2_r4(float *param_1,float *param_2)

{
  atan2f(*param_1,*param_2);
  return;
}
