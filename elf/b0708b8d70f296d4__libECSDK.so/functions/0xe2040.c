// 功能：通过过程链接表转发对 BIO_test_flags 的调用。
// 名称：BIO_test_flags
// 地址：0xe2040
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_test_flags(BIO *b,int flags)

{
  int iVar1;

  iVar1 = BIO_test_flags(b,flags);
  return iVar1;
}
