// 功能：通过过程链接表转发对 BIO_printf 的调用。
// 名称：BIO_printf
// 地址：0x20b70
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_printf(BIO *bio,char *format,...)

{
  int iVar1;

  iVar1 = BIO_printf(bio,format);
  return iVar1;
}
