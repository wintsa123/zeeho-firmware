// 功能：通过过程链接表转发对 i2d_X509 的调用。
// 名称：i2d_X509
// 地址：0x2fc3e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_X509(X509 *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_X509(a,out);
  return iVar1;
}
