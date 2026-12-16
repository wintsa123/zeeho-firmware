// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_SSL_SESSION
// 地址：0x3a960
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_SESSION * PEM_read_bio_SSL_SESSION(BIO *bp,SSL_SESSION **x,undefined1 *cb,void *u)

{
  SSL_SESSION *pSVar1;

  pSVar1 = PEM_ASN1_read_bio(d2i_SSL_SESSION + 1,"SSL SESSION PARAMETERS",bp,x,cb,u);
  return pSVar1;
}
