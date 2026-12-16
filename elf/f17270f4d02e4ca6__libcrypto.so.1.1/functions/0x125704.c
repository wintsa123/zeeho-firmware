// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_DSAparams
// 地址：0x125704
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * PEM_read_bio_DSAparams(BIO *bp,DSA **x,undefined1 *cb,void *u)

{
  DSA *pDVar1;

  pDVar1 = PEM_ASN1_read_bio(d2i_DSAparams + 1,"DSA PARAMETERS",bp,x,cb,u);
  return pDVar1;
}
