// 功能：调用 ASN1_item_d2i_fp 并返回其结果。
// 名称：d2i_PKCS7_fp
// 地址：0x1616b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7 * d2i_PKCS7_fp(FILE *fp,PKCS7 **p7)

{
  PKCS7 *pPVar1;

  pPVar1 = ASN1_item_d2i_fp((ASN1_ITEM *)PKCS7_it,fp,p7);
  return pPVar1;
}
