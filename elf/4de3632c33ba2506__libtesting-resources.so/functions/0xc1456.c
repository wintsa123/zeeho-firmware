// 功能：选取较小的值。
// 名称：min<double>
// 地址：0xc1456
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double const& std::min<double>(double const&, double const&) */

double * std::min<double>(double *param_1,double *param_2)

{
  if (*param_1 <= *param_2) {
    param_2 = param_1;
  }
  return param_2;
}
