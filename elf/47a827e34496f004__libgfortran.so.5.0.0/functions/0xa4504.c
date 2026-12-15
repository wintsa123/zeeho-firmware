// 功能：将调用转交给 signal。
// 名称：_gfortran_signal_func
// 地址：0xa4504
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_signal_func(int *param_1,__sighandler_t param_2)

{
  signal(*param_1,param_2);
  return;
}
