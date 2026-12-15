// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_PKCS7
// 地址：0x12c0d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PKCS7(PKCS7 *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)PKCS7_it);
  return iVar1;
}
