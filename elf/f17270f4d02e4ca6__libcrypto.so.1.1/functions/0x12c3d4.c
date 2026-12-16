// 功能：实现 PKCS7_ENCRYPT_new：转换、编码或序列化数据；调用 ASN1_item_new，返回处理结果。
// 名称：PKCS7_ENCRYPT_new
// 地址：0x12c3d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS7_ENCRYPT * PKCS7_ENCRYPT_new(void)

{
  PKCS7_ENCRYPT *pPVar1;

  pPVar1 = (PKCS7_ENCRYPT *)ASN1_item_new((ASN1_ITEM *)PKCS7_ENCRYPT_it);
  return pPVar1;
}
