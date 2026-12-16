// 功能：通过过程链接表转发对 std::__fill_n_a 的调用。
// 名称：__fill_n_a<double*,unsigned_int,double>
// 地址：0x9c518
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__fill_n_a<double*,unsigned_int,double>(double *param_1,uint param_2,double *param_3)

{
  __fill_n_a<double*,unsigned_int,double>(param_1,param_2,param_3);
  return;
}
