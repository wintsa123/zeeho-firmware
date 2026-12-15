// 功能：实现 _gfortran_specific__dprod_r8：处理相关业务逻辑；返回处理结果。
// 名称：_gfortran_specific__dprod_r8
// 地址：0xa57ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_specific__dprod_r8(float *param_1,float *param_2)

{
  return SUB84((double)*param_1 * (double)*param_2,0);
}
