// 功能：通过过程链接表转发对 BIO_write 的调用。
// 名称：BIO_write
// 地址：0x114d4
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_write(BIO *b,void *data,int len)

{
  int iVar1;

  iVar1 = BIO_write(b,data,len);
  return iVar1;
}
