// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_ECDSA_SIG
// 地址：0x2213ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ECDSA_SIG(ECDSA_SIG *sig,uchar **pp)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)sig,pp,(ASN1_ITEM *)ECDSA_SIG_it);
  return iVar1;
}
