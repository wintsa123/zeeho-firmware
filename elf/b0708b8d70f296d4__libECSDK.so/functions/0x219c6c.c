// 功能：实现 CMS_RecipientInfo_ktri_get0_signer_id：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "cms_env.c"，根据条件分支处理。
// 名称：CMS_RecipientInfo_ktri_get0_signer_id
// 地址：0x219c6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_ktri_get0_signer_id
              (CMS_RecipientInfo *ri,ASN1_OCTET_STRING **keyid,X509_NAME **issuer,ASN1_INTEGER **sno
              )

{
  int iVar1;
  int *piVar2;

  if (*(int *)ri != 0) {
    ERR_put_error(0x2e,0x8f,0x7c,"cms_env.c",0x13e);
    return 0;
  }
  piVar2 = *(int **)(*(int *)(ri + 4) + 4);
  if (*piVar2 == 0) {
    if (issuer != (X509_NAME **)0x0) {
      *issuer = *(X509_NAME **)piVar2[1];
    }
    if (sno == (ASN1_INTEGER **)0x0) {
      return 1;
    }
    iVar1 = 1;
    *sno = *(ASN1_INTEGER **)(piVar2[1] + 4);
  }
  else {
    if (*piVar2 == 1) {
      if (keyid == (ASN1_OCTET_STRING **)0x0) {
        return 1;
      }
      *keyid = (ASN1_OCTET_STRING *)piVar2[1];
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
