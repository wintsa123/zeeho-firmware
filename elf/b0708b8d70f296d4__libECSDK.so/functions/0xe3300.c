// 功能：通过过程链接表转发对 CMS_add_standard_smimecap 的调用。
// 名称：CMS_add_standard_smimecap
// 地址：0xe3300
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_add_standard_smimecap(stack_st_X509_ALGOR **smcap)

{
  int iVar1;

  iVar1 = CMS_add_standard_smimecap(smcap);
  return iVar1;
}
