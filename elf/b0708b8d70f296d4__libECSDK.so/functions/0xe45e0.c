// 功能：通过过程链接表转发对 PEM_write_bio_PKCS8_PRIV_KEY_INFO 的调用。
// 名称：PEM_write_bio_PKCS8_PRIV_KEY_INFO
// 地址：0xe45e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_write_bio_PKCS8_PRIV_KEY_INFO(BIO *bp,PKCS8_PRIV_KEY_INFO *x)

{
  int iVar1;

  iVar1 = PEM_write_bio_PKCS8_PRIV_KEY_INFO(bp,x);
  return iVar1;
}
