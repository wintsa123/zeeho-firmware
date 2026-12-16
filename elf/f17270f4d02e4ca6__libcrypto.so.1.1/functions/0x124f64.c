// 功能：调用 PEM_ASN1_write_bio 并返回其结果。
// 名称：PEM_write_bio_X509_REQ
// 地址：0x124f64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_bio_X509_REQ(BIO *bp,X509_REQ *x)

{
  int iVar1;

  iVar1 = PEM_ASN1_write_bio(i2d_X509_REQ + 1,"CERTIFICATE REQUEST",bp,x,(EVP_CIPHER *)0x0,
                             (uchar *)0x0,0,(undefined1 *)0x0,(void *)0x0);
  return iVar1;
}
