// 功能：调用 ASN1_i2d_fp 并返回其结果。
// 名称：i2d_RSA_PUBKEY_fp
// 地址：0x161858
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_RSA_PUBKEY_fp(FILE *fp,RSA *rsa)

{
  int iVar1;

  iVar1 = ASN1_i2d_fp(i2d_RSA_PUBKEY + 1,fp,rsa);
  return iVar1;
}
