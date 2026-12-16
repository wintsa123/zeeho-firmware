// 功能：把 n 个 double 值初始化为 0.0 并返回尾指针（__uninitialized_default_n_1 的优化实现）。
// 名称：__uninit_default_n<double*,unsigned_int>
// 地址：0xd06ea
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* double* std::__uninitialized_default_n_1<true>::__uninit_default_n<double*, unsigned
   int>(double*, unsigned int) */

double * std::__uninitialized_default_n_1<true>::__uninit_default_n<double*,unsigned_int>
                   (double *param_1,uint param_2)

{
  double *pdVar1;
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = 0;
  uStack_c = 0;
  pdVar1 = fill_n<double*,unsigned_int,double>(param_1,param_2,(double *)&local_10);
  return pdVar1;
}
