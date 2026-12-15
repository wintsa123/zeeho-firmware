// 功能：实现 CMS_SignerInfo_get0_signer_id：查询、读取或获取所需数据；根据条件分支处理。
// 名称：CMS_SignerInfo_get0_signer_id
// 地址：0x9e950
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_SignerInfo_get0_signer_id
              (CMS_SignerInfo *si,ASN1_OCTET_STRING **keyid,X509_NAME **issuer,ASN1_INTEGER **sno)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(si + 4);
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
