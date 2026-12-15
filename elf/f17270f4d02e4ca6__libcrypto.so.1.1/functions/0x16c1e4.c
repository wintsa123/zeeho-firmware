// 功能：调用 ASN1_dup 并返回其结果。
// 名称：GENERAL_NAME_dup
// 地址：0x16c1e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

GENERAL_NAME * GENERAL_NAME_dup(GENERAL_NAME *a)

{
  GENERAL_NAME *pGVar1;

  pGVar1 = ASN1_dup(i2d_GENERAL_NAME + 1,d2i_GENERAL_NAME + 1,a);
  return pGVar1;
}
