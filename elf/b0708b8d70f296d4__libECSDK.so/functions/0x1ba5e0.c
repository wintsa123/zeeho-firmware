// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_RSA_PUBKEY
// 地址：0x1ba5e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * PEM_read_bio_RSA_PUBKEY(BIO *bp,RSA **x,undefined1 *cb,void *u)

{
  RSA *pRVar1;

  pRVar1 = PEM_ASN1_read_bio(d2i_RSA_PUBKEY,"PUBLIC KEY",bp,x,cb,u);
  return pRVar1;
}
