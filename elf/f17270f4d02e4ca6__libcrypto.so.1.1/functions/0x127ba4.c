// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_PKCS8_PRIV_KEY_INFO
// 地址：0x127ba4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO *
PEM_read_bio_PKCS8_PRIV_KEY_INFO(BIO *bp,PKCS8_PRIV_KEY_INFO **x,undefined1 *cb,void *u)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = PEM_ASN1_read_bio(d2i_PKCS8_PRIV_KEY_INFO + 1,"PRIVATE KEY",bp,x,cb,u);
  return pPVar1;
}
