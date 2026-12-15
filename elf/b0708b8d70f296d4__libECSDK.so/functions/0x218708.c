// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_CMS
// 地址：0x218708
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_ContentInfo * PEM_read_bio_CMS(BIO *bp,CMS_ContentInfo **x,undefined1 *cb,void *u)

{
  CMS_ContentInfo *pCVar1;

  pCVar1 = PEM_ASN1_read_bio(d2i_CMS_ContentInfo,"CMS",bp,x,cb,u);
  return pCVar1;
}
