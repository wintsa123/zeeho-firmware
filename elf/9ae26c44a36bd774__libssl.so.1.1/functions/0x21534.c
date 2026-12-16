// 功能：通过过程链接表转发对 i2d_X509_EXTENSIONS 的调用。
// 名称：i2d_X509_EXTENSIONS
// 地址：0x21534
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_X509_EXTENSIONS(X509_EXTENSIONS *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_X509_EXTENSIONS(a,out);
  return iVar1;
}
