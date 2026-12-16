// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<double*>
// 地址：0xd32fe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double* std::__niter_wrap<double*>(double* const&, double*) */

double * std::__niter_wrap<double*>(double **param_1,double *param_2)

{
  return param_2;
}
