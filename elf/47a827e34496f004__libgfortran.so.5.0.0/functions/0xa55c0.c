// 功能：将调用转交给 ccos。
// 名称：_gfortran_specific__cos_c8
// 地址：0xa55c0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_specific__cos_c8(double *param_1)

{
  ccos(*param_1);
  return;
}
