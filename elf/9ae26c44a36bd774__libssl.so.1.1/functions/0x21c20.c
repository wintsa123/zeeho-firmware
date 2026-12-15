// 功能：通过过程链接表转发对 BIO_method_type 的调用。
// 名称：BIO_method_type
// 地址：0x21c20
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_method_type(BIO *b)

{
  int iVar1;

  iVar1 = BIO_method_type(b);
  return iVar1;
}
