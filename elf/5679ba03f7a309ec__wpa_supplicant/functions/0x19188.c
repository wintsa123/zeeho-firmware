// 功能：通过过程链接表转发对 PEM_read_bio_DHparams 的调用。
// 名称：PEM_read_bio_DHparams
// 地址：0x19188
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH * PEM_read_bio_DHparams(BIO *bp,DH **x,undefined1 *cb,void *u)

{
  DH *pDVar1;

  pDVar1 = PEM_read_bio_DHparams(bp,x,cb,u);
  return pDVar1;
}
