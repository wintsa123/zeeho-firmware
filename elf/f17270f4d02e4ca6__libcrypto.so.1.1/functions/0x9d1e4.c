// 功能：实现 CMS_RecipientInfo_kari_orig_id_cmp：处理相关业务逻辑；调用 ERR_put_error、X509_get_issuer_name、X509_NAME_cmp、X509_get_serialNumber、ASN1_INTEGER_cmp，使用字符串 "crypto/cms/cms_kari.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_RecipientInfo_kari_orig_id_cmp
// 地址：0x9d1e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_kari_orig_id_cmp(int *param_1,X509 *param_2)

{
  ASN1_STRING *a;
  undefined4 *puVar1;
  X509_NAME *b;
  ASN1_INTEGER *y;
  ASN1_STRING *b_00;
  int iVar2;
  int *piVar3;
  ASN1_INTEGER *x;
  X509_NAME *a_00;

  if (*param_1 != 1) {
    ERR_put_error(0x2e,0xae,0xb5,"crypto/cms/cms_kari.c",0x61);
    return -2;
  }
  piVar3 = *(int **)(param_1[1] + 4);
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
  a = (ASN1_STRING *)piVar3[1];
  b_00 = (ASN1_STRING *)X509_get0_subject_key_id(param_2);
  if (b_00 == (ASN1_STRING *)0x0) {
    return -1;
  }
  iVar2 = ASN1_OCTET_STRING_cmp(a,b_00);
  return iVar2;
}
