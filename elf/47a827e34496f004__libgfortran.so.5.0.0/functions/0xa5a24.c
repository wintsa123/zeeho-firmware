// 功能：实现 _gfortran_f2c_specific__sinh_r4：处理相关业务逻辑；调用 sinhf，返回处理结果。
// 名称：_gfortran_f2c_specific__sinh_r4
// 地址：0xa5a24
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__sinh_r4(float *param_1)

{
  float fVar1;

  fVar1 = sinhf(*param_1);
  return SUB84((double)fVar1,0);
}
