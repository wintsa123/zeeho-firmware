// 功能：调用 ASN1_i2d_fp 并返回其结果。
// 名称：i2d_PKCS8_PRIV_KEY_INFO_fp
// 地址：0x161db8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PKCS8_PRIV_KEY_INFO_fp(FILE *fp,PKCS8_PRIV_KEY_INFO *p8inf)

{
  int iVar1;

  iVar1 = ASN1_i2d_fp(i2d_PKCS8_PRIV_KEY_INFO + 1,fp,p8inf);
  return iVar1;
}
