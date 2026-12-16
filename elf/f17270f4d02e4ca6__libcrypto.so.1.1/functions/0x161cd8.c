// 功能：调用 ASN1_item_digest 并返回其结果。
// 名称：PKCS7_ISSUER_AND_SERIAL_digest
// 地址：0x161cd8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_ISSUER_AND_SERIAL_digest(PKCS7_ISSUER_AND_SERIAL *data,EVP_MD *type,uchar *md,uint *len)

{
  int iVar1;

  iVar1 = ASN1_item_digest((ASN1_ITEM *)PKCS7_ISSUER_AND_SERIAL_it,type,data,md,len);
  return iVar1;
}
