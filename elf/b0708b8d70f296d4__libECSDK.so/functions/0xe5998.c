// 功能：通过过程链接表转发对 PKCS7_RECIP_INFO_get0_alg 的调用。
// 名称：PKCS7_RECIP_INFO_get0_alg
// 地址：0xe5998
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void PKCS7_RECIP_INFO_get0_alg(PKCS7_RECIP_INFO *ri,X509_ALGOR **penc)

{
  PKCS7_RECIP_INFO_get0_alg(ri,penc);
  return;
}
