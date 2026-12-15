// 功能：通过过程链接表转发对 wcsncat 的调用。
// 名称：wcsncat
// 地址：0x1172c
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * wcsncat(wchar_t *__dest,wchar_t *__src,size_t __n)

{
  wchar_t *pwVar1;

  pwVar1 = wcsncat(__dest,__src,__n);
  return pwVar1;
}
