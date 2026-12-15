// 功能：通过过程链接表转发对 d2i_X509 的调用。
// 名称：d2i_X509
// 地址：0x21e80
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * d2i_X509(X509 **a,uchar **in,long len)

{
  X509 *pXVar1;

  pXVar1 = d2i_X509(a,in,len);
  return pXVar1;
}
