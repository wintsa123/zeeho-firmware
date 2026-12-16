// 功能：通过过程链接表转发对 wcsnrtombs 的调用。
// 名称：wcsnrtombs
// 地址：0x41c98858
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcsnrtombs(char *__dst,wchar_t **__src,size_t __nwc,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;

  sVar1 = wcsnrtombs(__dst,__src,__nwc,__len,__ps);
  return sVar1;
}
