// 功能：将调用转交给 time。
// 名称：_gfortran_time8_func
// 地址：0xa4d00
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_time8_func(void)

{
  time((time_t *)0x0);
  return;
}
