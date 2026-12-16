// 功能：调用 i2d_ASN1_bio_stream 并返回其结果。
// 名称：i2d_PKCS7_bio_stream
// 地址：0x12e704
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PKCS7_bio_stream(BIO *out,PKCS7 *p7,BIO *in,int flags)

{
  int iVar1;

  iVar1 = i2d_ASN1_bio_stream(out,(ASN1_VALUE *)p7,in,flags,(ASN1_ITEM *)PKCS7_it);
  return iVar1;
}
