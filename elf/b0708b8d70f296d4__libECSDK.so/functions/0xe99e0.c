// 功能：通过过程链接表转发对 i2d_RSAPublicKey 的调用。
// 名称：i2d_RSAPublicKey
// 地址：0xe99e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_RSAPublicKey(RSA *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_RSAPublicKey(a,out);
  return iVar1;
}
