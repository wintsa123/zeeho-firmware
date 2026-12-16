// 功能：通过过程链接表转发对 i2d_X509_PUBKEY 的调用。
// 名称：i2d_X509_PUBKEY
// 地址：0x1764c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_X509_PUBKEY(X509_PUBKEY *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_X509_PUBKEY(a,out);
  return iVar1;
}
