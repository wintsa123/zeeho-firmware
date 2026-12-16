// 功能：实现 _gfortran_specific__sqrt_r8：处理相关业务逻辑；调用 SQRT，返回处理结果。
// 名称：_gfortran_specific__sqrt_r8
// 地址：0xa54f8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_specific__sqrt_r8(double *param_1)

{
  return SUB84(SQRT(*param_1),0);
}
