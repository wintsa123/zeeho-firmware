// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_PKCS8
// 地址：0x127acc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_SIG * PEM_read_bio_PKCS8(BIO *bp,X509_SIG **x,undefined1 *cb,void *u)

{
  X509_SIG *pXVar1;

  pXVar1 = PEM_ASN1_read_bio(d2i_X509_SIG + 1,"ENCRYPTED PRIVATE KEY",bp,x,cb,u);
  return pXVar1;
}
