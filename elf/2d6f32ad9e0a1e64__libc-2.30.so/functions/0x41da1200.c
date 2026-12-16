// 功能：调用 __wcstoll_internal 并返回其结果。
// 名称：wcstoimax
// 地址：0x41da1200
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

intmax_t wcstoimax(__gwchar_t *__nptr,__gwchar_t **__endptr,int __base)

{
  intmax_t iVar1;

  iVar1 = __wcstoll_internal();
  return iVar1;
}
