// 功能：通过过程链接表转发对 atof 的调用。
// 名称：atof
// 地址：0x1471c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atof(char *__nptr)

{
  double dVar1;

  dVar1 = atof(__nptr);
  return dVar1;
}
