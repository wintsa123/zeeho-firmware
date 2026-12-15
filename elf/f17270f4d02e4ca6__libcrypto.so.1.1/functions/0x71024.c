// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_PBKDF2PARAM
// 地址：0x71024
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PBKDF2PARAM(PBKDF2PARAM *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)PBKDF2PARAM_it);
  return iVar1;
}
