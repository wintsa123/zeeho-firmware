// 功能：通过过程链接表转发对 putwc 的调用。
// 名称：putwc
// 地址：0x41c9823c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wint_t putwc(wchar_t __wc,__FILE *__stream)

{
  wint_t wVar1;

  wVar1 = putwc(__wc,__stream);
  return wVar1;
}
