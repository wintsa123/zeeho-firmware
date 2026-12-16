// 功能：实现 _gfortran_fstat_i4：处理相关业务逻辑；调用 _gfortran_fstat_i4_sub，返回处理结果。
// 名称：_gfortran_fstat_i4
// 地址：0xa4b60
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_fstat_i4(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  _gfortran_fstat_i4_sub(param_1,param_2,local_c);
  return local_c[0];
}
