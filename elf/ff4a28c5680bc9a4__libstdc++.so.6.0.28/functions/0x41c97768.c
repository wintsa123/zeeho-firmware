// 功能：通过过程链接表转发对 strtold_l 的调用。
// 名称：strtold_l
// 地址：0x41c97768
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtold_l(char *__nptr,char **__endptr,__locale_t __loc)

{
  double dVar1;

  dVar1 = strtold_l(__nptr,__endptr,__loc);
  return dVar1;
}
