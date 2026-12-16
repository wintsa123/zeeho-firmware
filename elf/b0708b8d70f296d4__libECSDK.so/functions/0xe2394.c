// 功能：通过过程链接表转发对 BIO_set 的调用。
// 名称：BIO_set
// 地址：0xe2394
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_set(BIO *a,BIO_METHOD *type)

{
  int iVar1;

  iVar1 = BIO_set(a,type);
  return iVar1;
}
