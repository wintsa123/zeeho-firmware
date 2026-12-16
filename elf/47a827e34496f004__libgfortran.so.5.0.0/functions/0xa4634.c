// 功能：实现 _gfortran_system：处理相关业务逻辑；调用 _gfortran_system_sub，返回处理结果。
// 名称：_gfortran_system
// 地址：0xa4634
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_system(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  _gfortran_system_sub(param_1,local_c,param_2);
  return local_c[0];
}
