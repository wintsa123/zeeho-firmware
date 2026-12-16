// 功能：将调用转交给 clog。
// 名称：_gfortran_specific__log_c8
// 地址：0xa54d0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_specific__log_c8(double *param_1)

{
  clog(*param_1);
  return;
}
