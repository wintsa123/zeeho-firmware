// 功能：通过过程链接表转发对 BIO_free 的调用。
// 名称：BIO_free
// 地址：0xddb90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_free(BIO *a)

{
  int iVar1;

  iVar1 = BIO_free(a);
  return iVar1;
}
