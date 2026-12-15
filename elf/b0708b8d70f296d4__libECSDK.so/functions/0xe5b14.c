// 功能：通过过程链接表转发对 i2d_ASN1_bio_stream 的调用。
// 名称：i2d_ASN1_bio_stream
// 地址：0xe5b14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_bio_stream(BIO *out,ASN1_VALUE *val,BIO *in,int flags,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = i2d_ASN1_bio_stream(out,val,in,flags,it);
  return iVar1;
}
