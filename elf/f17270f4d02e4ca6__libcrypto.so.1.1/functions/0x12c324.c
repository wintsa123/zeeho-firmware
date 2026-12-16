// 功能：实现 PKCS7_ENC_CONTENT_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：PKCS7_ENC_CONTENT_new
// 地址：0x12c324
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS7_ENC_CONTENT * PKCS7_ENC_CONTENT_new(void)

{
  PKCS7_ENC_CONTENT *pPVar1;

  pPVar1 = (PKCS7_ENC_CONTENT *)ASN1_item_new((ASN1_ITEM *)PKCS7_ENC_CONTENT_it);
  return pPVar1;
}
