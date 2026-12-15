// 功能：对 double 区间执行 fill_n：取底层裸指针调用 __fill_n_a，再用 __niter_wrap 返回尾指针。
// 名称：fill_n<double*,unsigned_int,double>
// 地址：0xd2022
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double* std::fill_n<double*, unsigned int, double>(double*, unsigned int, double const&) */

double * std::fill_n<double*,unsigned_int,double>(double *param_1,uint param_2,double *param_3)

{
  double *pdVar1;
  double *local_c;

  local_c = param_1;
  pdVar1 = __niter_base<double*>(param_1);
  pdVar1 = (double *)__fill_n_a<double*,unsigned_int,double>(pdVar1,param_2,param_3);
  pdVar1 = __niter_wrap<double*>(&local_c,pdVar1);
  return pdVar1;
}
