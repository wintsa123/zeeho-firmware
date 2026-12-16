// 功能：通过过程链接表转发对 PKCS7_RECIP_INFO_get0_alg 的调用。
// 名称：PKCS7_RECIP_INFO_get0_alg
// 地址：0x147fc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PKCS7_RECIP_INFO_get0_alg(PKCS7_RECIP_INFO *ri,X509_ALGOR **penc)

{
  PKCS7_RECIP_INFO_get0_alg(ri,penc);
  return;
}
