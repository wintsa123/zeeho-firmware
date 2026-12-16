// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_X509_REQ
// 地址：0x1ba088
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_REQ * PEM_read_bio_X509_REQ(BIO *bp,X509_REQ **x,undefined1 *cb,void *u)

{
  X509_REQ *pXVar1;

  pXVar1 = PEM_ASN1_read_bio(d2i_X509_REQ,"CERTIFICATE REQUEST",bp,x,cb,u);
  return pXVar1;
}
