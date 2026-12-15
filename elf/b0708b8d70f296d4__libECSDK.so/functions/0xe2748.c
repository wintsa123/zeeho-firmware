// 功能：通过过程链接表转发对 wcrtomb 的调用。
// 名称：wcrtomb
// 地址：0xe2748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcrtomb(char *__s,wchar_t __wc,mbstate_t *__ps)

{
  size_t sVar1;

  sVar1 = wcrtomb(__s,__wc,__ps);
  return sVar1;
}
