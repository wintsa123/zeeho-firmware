// 功能：通过过程链接表转发对 mbsrtowcs 的调用。
// 名称：mbsrtowcs
// 地址：0x41c96640
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbsrtowcs(wchar_t *__dst,char **__src,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;

  sVar1 = mbsrtowcs(__dst,__src,__len,__ps);
  return sVar1;
}
