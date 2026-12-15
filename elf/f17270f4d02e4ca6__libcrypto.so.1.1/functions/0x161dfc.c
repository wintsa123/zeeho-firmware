// 功能：调用 ASN1_i2d_fp 并返回其结果。
// 名称：i2d_PrivateKey_fp
// 地址：0x161dfc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PrivateKey_fp(FILE *fp,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = ASN1_i2d_fp(i2d_PrivateKey + 1,fp,pkey);
  return iVar1;
}
