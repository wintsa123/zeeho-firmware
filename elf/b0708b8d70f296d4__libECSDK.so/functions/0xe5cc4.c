// 功能：通过过程链接表转发对 PEM_read_bio_RSA_PUBKEY 的调用。
// 名称：PEM_read_bio_RSA_PUBKEY
// 地址：0xe5cc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * PEM_read_bio_RSA_PUBKEY(BIO *bp,RSA **x,undefined1 *cb,void *u)

{
  RSA *pRVar1;

  pRVar1 = PEM_read_bio_RSA_PUBKEY(bp,x,cb,u);
  return pRVar1;
}
