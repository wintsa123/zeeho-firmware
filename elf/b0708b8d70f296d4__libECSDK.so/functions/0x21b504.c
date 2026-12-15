// 功能：实现 CMS_RecipientEncryptedKey_cert_cmp：处理相关业务逻辑；调用 X509_get_issuer_name、X509_NAME_cmp、X509_get_serialNumber、ASN1_INTEGER_cmp、X509_check_purpose，根据条件分支处理，返回处理结果。
// 名称：CMS_RecipientEncryptedKey_cert_cmp
// 地址：0x21b504
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_RecipientEncryptedKey_cert_cmp(undefined4 *param_1,X509 *param_2)

{
  ASN1_STRING *a;
  undefined4 *puVar1;
  X509_NAME *b;
  int iVar2;
  ASN1_INTEGER *y;
  int *piVar3;
  ASN1_INTEGER *x;
  X509_NAME *a_00;

  piVar3 = (int *)*param_1;
  if (*piVar3 == 0) {
    puVar1 = (undefined4 *)piVar3[1];
    a_00 = (X509_NAME *)*puVar1;
    b = X509_get_issuer_name(param_2);
    iVar2 = X509_NAME_cmp(a_00,b);
    if (iVar2 == 0) {
      x = (ASN1_INTEGER *)puVar1[1];
      y = X509_get_serialNumber(param_2);
      iVar2 = ASN1_INTEGER_cmp(x,y);
      return iVar2;
    }
    return iVar2;
  }
  if (*piVar3 != 1) {
    return -1;
  }
  a = *(ASN1_STRING **)piVar3[1];
  X509_check_purpose(param_2,-1,-1);
  if (param_2->skid == (ASN1_STRING *)0x0) {
    return -1;
  }
  iVar2 = ASN1_OCTET_STRING_cmp(a,param_2->skid);
  return iVar2;
}
