// 功能：通过过程链接表转发对 i2d_PKCS8_PRIV_KEY_INFO_bio 的调用。
// 名称：i2d_PKCS8_PRIV_KEY_INFO_bio
// 地址：0xe79b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS8_PRIV_KEY_INFO_bio(BIO *bp,PKCS8_PRIV_KEY_INFO *p8inf)

{
  int iVar1;

  iVar1 = i2d_PKCS8_PRIV_KEY_INFO_bio(bp,p8inf);
  return iVar1;
}
