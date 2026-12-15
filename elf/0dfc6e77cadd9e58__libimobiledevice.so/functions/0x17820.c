// 功能：通过过程链接表转发对 PEM_write_bio_X509 的调用。
// 名称：PEM_write_bio_X509
// 地址：0x17820
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PEM_write_bio_X509(BIO *bp,X509 *x)

{
  int iVar1;

  iVar1 = PEM_write_bio_X509(bp,x);
  return iVar1;
}
