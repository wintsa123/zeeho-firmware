// 功能：通过过程链接表转发对 CMS_SignerInfo_cert_cmp 的调用。
// 名称：CMS_SignerInfo_cert_cmp
// 地址：0xde330
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_SignerInfo_cert_cmp(CMS_SignerInfo *si,X509 *cert)

{
  int iVar1;

  iVar1 = CMS_SignerInfo_cert_cmp(si,cert);
  return iVar1;
}
