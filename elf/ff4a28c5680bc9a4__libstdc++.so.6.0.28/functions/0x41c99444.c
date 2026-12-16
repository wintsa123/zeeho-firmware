// 功能：通过过程链接表转发对 btowc 的调用。
// 名称：btowc
// 地址：0x41c99444
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wint_t btowc(int __c)

{
  wint_t wVar1;

  wVar1 = btowc(__c);
  return wVar1;
}
