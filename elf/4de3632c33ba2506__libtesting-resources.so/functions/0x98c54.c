// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<double*>
// 地址：0x98c54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double * std::__niter_wrap<double*>(double **param_1,double *param_2)

{
  double *pdVar1;

  pdVar1 = __niter_wrap<double*>(param_1,param_2);
  return pdVar1;
}
