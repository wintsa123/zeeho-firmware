// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_NETSCAPE_CERT_SEQUENCE
// 地址：0x1ba368
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

NETSCAPE_CERT_SEQUENCE *
PEM_read_bio_NETSCAPE_CERT_SEQUENCE(BIO *bp,NETSCAPE_CERT_SEQUENCE **x,undefined1 *cb,void *u)

{
  NETSCAPE_CERT_SEQUENCE *pNVar1;

  pNVar1 = PEM_ASN1_read_bio(d2i_NETSCAPE_CERT_SEQUENCE,"CERTIFICATE",bp,x,cb,u);
  return pNVar1;
}
