// 功能：调用 ASN1_item_d2i_fp 并返回其结果。
// 名称：d2i_PKCS12_fp
// 地址：0x12bfd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12 * d2i_PKCS12_fp(FILE *fp,PKCS12 **p12)

{
  PKCS12 *pPVar1;

  pPVar1 = ASN1_item_d2i_fp((ASN1_ITEM *)PKCS12_it,fp,p12);
  return pPVar1;
}
