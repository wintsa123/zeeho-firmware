// 功能：实现 _gfortran_specific__dim_i4：处理相关业务逻辑；返回处理结果。
// 名称：_gfortran_specific__dim_i4
// 地址：0xa56a0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint _gfortran_specific__dim_i4(int *param_1,int *param_2)

{
  return *param_1 - *param_2 & ~(*param_1 - *param_2 >> 0x1f);
}
