// 功能：通过过程链接表转发对 wcslen 的调用。
// 名称：wcslen
// 地址：0x41c96ff0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcslen(wchar_t *__s)

{
  size_t sVar1;

  sVar1 = wcslen(__s);
  return sVar1;
}
