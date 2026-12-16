// 功能：调用 ASN1_item_d2i_bio 并返回其结果。
// 名称：d2i_PKCS12_bio
// 地址：0x12bfb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12 * d2i_PKCS12_bio(BIO *bp,PKCS12 **p12)

{
  PKCS12 *pPVar1;

  pPVar1 = ASN1_item_d2i_bio((ASN1_ITEM *)PKCS12_it,bp,p12);
  return pPVar1;
}
