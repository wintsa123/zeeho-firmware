// 功能：通过过程链接表转发对 PEM_X509_INFO_read_bio 的调用。
// 名称：PEM_X509_INFO_read_bio
// 地址：0x173b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

stack_st_X509_INFO * PEM_X509_INFO_read_bio(BIO *bp,stack_st_X509_INFO *sk,undefined1 *cb,void *u)

{
  stack_st_X509_INFO *psVar1;

  psVar1 = PEM_X509_INFO_read_bio(bp,sk,cb,u);
  return psVar1;
}
