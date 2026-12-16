// 功能：通过过程链接表转发对 d2i_PKCS12_bio 的调用。
// 名称：d2i_PKCS12_bio
// 地址：0x180d8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS12 * d2i_PKCS12_bio(BIO *bp,PKCS12 **p12)

{
  PKCS12 *pPVar1;

  pPVar1 = d2i_PKCS12_bio(bp,p12);
  return pPVar1;
}
