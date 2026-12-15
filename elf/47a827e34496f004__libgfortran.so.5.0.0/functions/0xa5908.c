// 功能：实现 _gfortran_f2c_specific__sqrt_c8：处理相关业务逻辑；调用 csqrt，读写参数对象字段。
// 名称：_gfortran_f2c_specific__sqrt_c8
// 地址：0xa5908
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_f2c_specific__sqrt_c8(double *param_1,double *param_2)

{
  double dVar1;
  double extraout_d1;

  dVar1 = csqrt(*param_2);
  *param_1 = dVar1;
  param_1[1] = extraout_d1;
  return;
}
