// 功能：调用 ASN1_i2d_fp 并返回其结果。
// 名称：i2d_DSA_PUBKEY_fp
// 地址：0x1619b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_DSA_PUBKEY_fp(FILE *fp,DSA *dsa)

{
  int iVar1;

  iVar1 = ASN1_i2d_fp(i2d_DSA_PUBKEY + 1,fp,dsa);
  return iVar1;
}
