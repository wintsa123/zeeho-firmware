// 功能：通过过程链接表转发对 wmemcpy 的调用。
// 名称：wmemcpy
// 地址：0x41c96be8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * wmemcpy(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  wchar_t *pwVar1;

  pwVar1 = wmemcpy(__s1,__s2,__n);
  return pwVar1;
}
