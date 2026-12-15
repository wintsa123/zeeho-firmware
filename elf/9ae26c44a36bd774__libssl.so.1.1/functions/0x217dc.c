// 功能：通过过程链接表转发对 PEM_read_bio_X509_AUX 的调用。
// 名称：PEM_read_bio_X509_AUX
// 地址：0x217dc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * PEM_read_bio_X509_AUX(BIO *bp,X509 **x,undefined1 *cb,void *u)

{
  X509 *pXVar1;

  pXVar1 = PEM_read_bio_X509_AUX(bp,x,cb,u);
  return pXVar1;
}
