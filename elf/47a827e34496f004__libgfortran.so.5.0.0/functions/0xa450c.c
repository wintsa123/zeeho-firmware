// 功能：将调用转交给 signal。
// 名称：_gfortran_signal_func_int
// 地址：0xa450c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_signal_func_int(int *param_1,undefined4 *param_2)

{
  signal(*param_1,(__sighandler_t)*param_2);
  return;
}
