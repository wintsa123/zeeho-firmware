// 功能：调用 ASN1_item_i2d_fp 并返回其结果。
// 名称：i2d_PKCS12_fp
// 地址：0x12bf94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PKCS12_fp(FILE *fp,PKCS12 *p12)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_fp((ASN1_ITEM *)PKCS12_it,fp,p12);
  return iVar1;
}
