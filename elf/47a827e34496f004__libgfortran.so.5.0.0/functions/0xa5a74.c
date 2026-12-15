// 功能：实现 _gfortran_f2c_specific__sign_r4：转换、编码或序列化数据；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：_gfortran_f2c_specific__sign_r4
// 地址：0xa5a74
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__sign_r4(float *param_1,int *param_2)

{
  float fVar1;

  fVar1 = ABS(*param_1);
  if (*param_2 < 0) {
    fVar1 = -fVar1;
  }
  return SUB84((double)fVar1,0);
}
