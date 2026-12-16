// 功能：通过过程链接表转发对 wcstombs 的调用。
// 名称：wcstombs
// 地址：0x157e4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcstombs(char *__s,wchar_t *__pwcs,size_t __n)

{
  size_t sVar1;

  sVar1 = wcstombs(__s,__pwcs,__n);
  return sVar1;
}
