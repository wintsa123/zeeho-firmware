// 功能：调用 strtof64 并返回其结果。
// 名称：atof
// 地址：0x41d97ec8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

double atof(char *__nptr)

{
  double dVar1;

  dVar1 = strtof64(__nptr,(char **)0x0);
  return dVar1;
}
