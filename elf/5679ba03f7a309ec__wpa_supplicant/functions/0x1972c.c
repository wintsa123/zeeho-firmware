// 功能：通过过程链接表转发对 PEM_read_bio_DSAparams 的调用。
// 名称：PEM_read_bio_DSAparams
// 地址：0x1972c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA * PEM_read_bio_DSAparams(BIO *bp,DSA **x,undefined1 *cb,void *u)

{
  DSA *pDVar1;

  pDVar1 = PEM_read_bio_DSAparams(bp,x,cb,u);
  return pDVar1;
}
