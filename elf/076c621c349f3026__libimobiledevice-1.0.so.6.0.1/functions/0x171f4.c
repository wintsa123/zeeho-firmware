// 功能：通过过程链接表转发对 PEM_read_bio_PrivateKey 的调用。
// 名称：PEM_read_bio_PrivateKey
// 地址：0x171f4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * PEM_read_bio_PrivateKey(BIO *bp,EVP_PKEY **x,undefined1 *cb,void *u)

{
  EVP_PKEY *pEVar1;

  pEVar1 = PEM_read_bio_PrivateKey(bp,x,cb,u);
  return pEVar1;
}
