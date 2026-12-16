// 功能：通过过程链接表转发对 wcsxfrm 的调用。
// 名称：wcsxfrm
// 地址：0x414cfd6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcsxfrm(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  size_t sVar1;

  sVar1 = wcsxfrm(__s1,__s2,__n);
  return sVar1;
}
