// 功能：将调用转交给 clock，不传入参数。
// 名称：_gfortran_mclock8
// 地址：0xa3350
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mclock8(void)

{
  clock();
  return;
}
