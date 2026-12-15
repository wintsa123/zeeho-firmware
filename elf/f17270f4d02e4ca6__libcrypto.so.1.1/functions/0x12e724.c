// 功能：调用 PEM_write_bio_ASN1_stream 并返回其结果。
// 名称：PEM_write_bio_PKCS7_stream
// 地址：0x12e724
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_bio_PKCS7_stream(BIO *out,PKCS7 *p7,BIO *in,int flags)

{
  int iVar1;

  iVar1 = PEM_write_bio_ASN1_stream(out,(ASN1_VALUE *)p7,in,flags,"PKCS7",(ASN1_ITEM *)PKCS7_it);
  return iVar1;
}
