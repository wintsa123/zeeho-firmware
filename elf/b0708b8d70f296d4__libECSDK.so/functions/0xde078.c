// 功能：通过过程链接表转发对 BIO_indent 的调用。
// 名称：BIO_indent
// 地址：0xde078
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_indent(BIO *b,int indent,int max)

{
  int iVar1;

  iVar1 = BIO_indent(b,indent,max);
  return iVar1;
}
