// 功能：将调用转交给 _gfortran_string_index。
// 名称：_gfortran_specific__index_1_i8
// 地址：0xa57cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__index_1_i8
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _gfortran_string_index(param_3,param_1,param_4,param_2,0);
  return;
}
