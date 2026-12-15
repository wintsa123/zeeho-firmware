// 功能：通过过程链接表转发对 iconv_close 的调用。
// 名称：iconv_close
// 地址：0x2d338
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int iconv_close(iconv_t __cd)

{
  int iVar1;

  iVar1 = iconv_close(__cd);
  return iVar1;
}
