// 功能：通过过程链接表转发对 CMS_RecipientInfo_ktri_get0_algs 的调用。
// 名称：CMS_RecipientInfo_ktri_get0_algs
// 地址：0x14928
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMS_RecipientInfo_ktri_get0_algs
              (CMS_RecipientInfo *ri,EVP_PKEY **pk,X509 **recip,X509_ALGOR **palg)

{
  int iVar1;

  iVar1 = CMS_RecipientInfo_ktri_get0_algs(ri,pk,recip,palg);
  return iVar1;
}
