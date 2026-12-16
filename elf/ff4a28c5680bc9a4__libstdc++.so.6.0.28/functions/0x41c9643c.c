// 功能：通过过程链接表转发对 wmemcmp 的调用。
// 名称：wmemcmp
// 地址：0x41c9643c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wmemcmp(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  int iVar1;

  iVar1 = wmemcmp(__s1,__s2,__n);
  return iVar1;
}
