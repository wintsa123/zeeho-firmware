// 功能：通过过程链接表转发对 CMS_SignerInfo_set1_signer_cert 的调用。
// 名称：CMS_SignerInfo_set1_signer_cert
// 地址：0xe2fa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CMS_SignerInfo_set1_signer_cert(CMS_SignerInfo *si,X509 *signer)

{
  CMS_SignerInfo_set1_signer_cert(si,signer);
  return;
}
