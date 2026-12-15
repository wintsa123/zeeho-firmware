// 功能：实现 _gfortran_specific__conjg_4：处理相关业务逻辑；返回处理结果。
// 名称：_gfortran_specific__conjg_4
// 地址：0xa560c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_specific__conjg_4(undefined4 *param_1)

{
  return CONCAT44(-(float)param_1[1],*param_1);
}
