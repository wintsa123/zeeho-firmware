// 功能：实现 _gfortran_f2c_specific__sqrt_c4：处理相关业务逻辑；调用 csqrtf，读写参数对象字段。
// 名称：_gfortran_f2c_specific__sqrt_c4
// 地址：0xa58ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_f2c_specific__sqrt_c4(float *param_1,float *param_2)

{
  float fVar1;
  float extraout_s1;

  fVar1 = csqrtf(*param_2);
  *param_1 = fVar1;
  param_1[1] = extraout_s1;
  return;
}
