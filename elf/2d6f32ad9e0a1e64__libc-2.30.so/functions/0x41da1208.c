// 功能：调用 __wcstoull_internal 并返回其结果。
// 名称：wcstoumax
// 地址：0x41da1208
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uintmax_t wcstoumax(__gwchar_t *__nptr,__gwchar_t **__endptr,int __base)

{
  uintmax_t uVar1;

  uVar1 = __wcstoull_internal();
  return uVar1;
}
