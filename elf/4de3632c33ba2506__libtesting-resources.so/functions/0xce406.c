// 功能：转发到 __uninitialized_default_n_1<true>::__uninit_default_n，对 n 个 double 默认初始化并返回尾指针。
// 名称：__uninitialized_default_n<double*,unsigned_int>
// 地址：0xce406
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double* std::__uninitialized_default_n<double*, unsigned int>(double*, unsigned int) */

double * std::__uninitialized_default_n<double*,unsigned_int>(double *param_1,uint param_2)

{
  double *pdVar1;

  pdVar1 = __uninitialized_default_n_1<true>::__uninit_default_n<double*,unsigned_int>
                     (param_1,param_2);
  return pdVar1;
}
