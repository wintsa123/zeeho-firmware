// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_PKCS7
// 地址：0x12511c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7 * PEM_read_bio_PKCS7(BIO *bp,PKCS7 **x,undefined1 *cb,void *u)

{
  PKCS7 *pPVar1;

  pPVar1 = PEM_ASN1_read_bio(d2i_PKCS7 + 1,"PKCS7",bp,x,cb,u);
  return pPVar1;
}
