// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_DSA_SIG
// 地址：0xae498
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_DSA_SIG(DSA_SIG *a,uchar **pp)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,pp,(ASN1_ITEM *)&DAT_001c85d8);
  return iVar1;
}
