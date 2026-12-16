// 功能：通过过程链接表转发对 BIO_puts 的调用。
// 名称：BIO_puts
// 地址：0x15f3b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_puts(BIO *bp,char *buf)

{
  int iVar1;

  iVar1 = BIO_puts(bp,buf);
  return iVar1;
}
