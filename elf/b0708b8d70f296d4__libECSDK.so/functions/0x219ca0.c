// 功能：实现 CMS_RecipientInfo_ktri_cert_cmp：处理相关业务逻辑；调用 ERR_put_error、X509_get_issuer_name、X509_NAME_cmp、X509_get_serialNumber、ASN1_INTEGER_cmp，使用字符串 "cms_env.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_RecipientInfo_ktri_cert_cmp
// 地址：0x219ca0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_ktri_cert_cmp(CMS_RecipientInfo *ri,X509 *cert)

{
  ASN1_STRING *a;
  undefined4 *puVar1;
  int *piVar2;
  X509_NAME *b;
  int iVar3;
  ASN1_INTEGER *y;
  ASN1_INTEGER *x;
  X509_NAME *a_00;

  if (*(int *)ri != 0) {
    ERR_put_error(0x2e,0x8b,0x7c,"cms_env.c",0x14a);
    return -2;
  }
  piVar2 = *(int **)(*(int *)(ri + 4) + 4);
  if (*piVar2 == 0) {
    puVar1 = (undefined4 *)piVar2[1];
    a_00 = (X509_NAME *)*puVar1;
    b = X509_get_issuer_name(cert);
    iVar3 = X509_NAME_cmp(a_00,b);
    if (iVar3 == 0) {
      x = (ASN1_INTEGER *)puVar1[1];
      y = X509_get_serialNumber(cert);
      iVar3 = ASN1_INTEGER_cmp(x,y);
      return iVar3;
    }
    return iVar3;
  }
  if (*piVar2 != 1) {
    return -1;
  }
  a = (ASN1_STRING *)piVar2[1];
  X509_check_purpose(cert,-1,-1);
  if (cert->skid == (ASN1_STRING *)0x0) {
    return -1;
  }
  iVar3 = ASN1_OCTET_STRING_cmp(a,cert->skid);
  return iVar3;
}
