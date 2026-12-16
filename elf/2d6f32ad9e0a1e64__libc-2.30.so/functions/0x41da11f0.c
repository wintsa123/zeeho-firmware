// 功能：调用 __strtoll_internal 并返回其结果。
// 名称：strtoimax
// 地址：0x41da11f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

intmax_t strtoimax(char *__nptr,char **__endptr,int __base)

{
  intmax_t iVar1;

  iVar1 = __strtoll_internal();
  return iVar1;
}
