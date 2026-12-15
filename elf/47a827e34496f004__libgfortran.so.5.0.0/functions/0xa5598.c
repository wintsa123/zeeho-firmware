// 功能：将调用转交给 csin。
// 名称：_gfortran_specific__sin_c8
// 地址：0xa5598
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_specific__sin_c8(double *param_1)

{
  csin(*param_1);
  return;
}
