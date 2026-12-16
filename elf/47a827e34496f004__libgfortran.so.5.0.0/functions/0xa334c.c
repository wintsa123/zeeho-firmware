// 功能：调用 clock 并返回其结果。
// 名称：_gfortran_mclock
// 地址：0xa334c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t _gfortran_mclock(void)

{
  clock_t cVar1;

  cVar1 = clock();
  return cVar1;
}
