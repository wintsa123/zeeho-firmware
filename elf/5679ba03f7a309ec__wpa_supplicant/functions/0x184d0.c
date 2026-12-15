// 功能：通过过程链接表转发对 BIO_read 的调用。
// 名称：BIO_read
// 地址：0x184d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_read(BIO *b,void *data,int len)

{
  int iVar1;

  iVar1 = BIO_read(b,data,len);
  return iVar1;
}
