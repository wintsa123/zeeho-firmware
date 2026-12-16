// 功能：调用 i2d_ASN1_bio_stream 并返回其结果。
// 名称：i2d_CMS_bio_stream
// 地址：0x9cf30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_CMS_bio_stream(BIO *out,CMS_ContentInfo *cms,BIO *in,int flags)

{
  int iVar1;

  iVar1 = i2d_ASN1_bio_stream(out,(ASN1_VALUE *)cms,in,flags,(ASN1_ITEM *)CMS_ContentInfo_it);
  return iVar1;
}
