// 功能：通过过程链接表转发对 PEM_ASN1_write_bio 的调用。
// 名称：PEM_ASN1_write_bio
// 地址：0x21e74
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PEM_ASN1_write_bio(undefined1 *i2d,char *name,BIO *bp,void *x,EVP_CIPHER *enc,uchar *kstr,
                      int klen,undefined1 *cb,void *u)

{
  int iVar1;

  iVar1 = PEM_ASN1_write_bio(i2d,name,bp,x,enc,kstr,klen,cb,u);
  return iVar1;
}
