// 功能：调用 ASN1_item_i2d_fp 并返回其结果。
// 名称：i2d_RSAPrivateKey_fp
// 地址：0x1617d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_RSAPrivateKey_fp(FILE *fp,RSA *rsa)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_fp((ASN1_ITEM *)RSAPrivateKey_it,fp,rsa);
  return iVar1;
}
