// 功能：调用 strtol 并返回其结果。
// 名称：atol
// 地址：0x41d97ed8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long atol(char *__nptr)

{
  long lVar1;

  lVar1 = strtol(__nptr,(char **)0x0,10);
  return lVar1;
}
