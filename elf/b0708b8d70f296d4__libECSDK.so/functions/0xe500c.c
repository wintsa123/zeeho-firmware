// 功能：通过过程链接表转发对 PEM_read_bio_DHparams 的调用。
// 名称：PEM_read_bio_DHparams
// 地址：0xe500c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DH * PEM_read_bio_DHparams(BIO *bp,DH **x,undefined1 *cb,void *u)

{
  DH *pDVar1;

  pDVar1 = PEM_read_bio_DHparams(bp,x,cb,u);
  return pDVar1;
}
