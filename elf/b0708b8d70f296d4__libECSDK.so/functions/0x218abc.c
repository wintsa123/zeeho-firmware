// 功能：实现 CMS_SignerInfo_cert_cmp：处理相关业务逻辑；操作全局量 LAB_000e3d1c，返回处理结果。
// 名称：CMS_SignerInfo_cert_cmp
// 地址：0x218abc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_SignerInfo_cert_cmp(CMS_SignerInfo *si,X509 *cert)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e3d1c)(*(undefined4 *)(si + 4));
  return iVar1;
}
