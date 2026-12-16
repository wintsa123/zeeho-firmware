// 功能：通过过程链接表转发对 BIO_free 的调用。
// 名称：BIO_free
// 地址：0x1783c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_free(BIO *a)

{
  int iVar1;

  iVar1 = BIO_free(a);
  return iVar1;
}
