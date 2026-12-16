// 功能：通过过程链接表转发对 wcrtomb 的调用。
// 名称：wcrtomb
// 地址：0x41c971f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcrtomb(char *__s,wchar_t __wc,mbstate_t *__ps)

{
  size_t sVar1;

  sVar1 = wcrtomb(__s,__wc,__ps);
  return sVar1;
}
