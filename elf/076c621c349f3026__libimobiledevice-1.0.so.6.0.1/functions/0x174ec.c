// 功能：通过过程链接表转发对 PEM_read_bio_RSAPrivateKey 的调用。
// 名称：PEM_read_bio_RSAPrivateKey
// 地址：0x174ec
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * PEM_read_bio_RSAPrivateKey(BIO *bp,RSA **x,undefined1 *cb,void *u)

{
  RSA *pRVar1;

  pRVar1 = PEM_read_bio_RSAPrivateKey(bp,x,cb,u);
  return pRVar1;
}
