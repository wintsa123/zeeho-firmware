// 功能：通过过程链接表转发对 i2d_PKCS8_bio 的调用。
// 名称：i2d_PKCS8_bio
// 地址：0xe7d2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS8_bio(BIO *bp,X509_SIG *p8)

{
  int iVar1;

  iVar1 = i2d_PKCS8_bio(bp,p8);
  return iVar1;
}
