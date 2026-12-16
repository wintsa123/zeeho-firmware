// 功能：实现 PKCS7_RECIP_INFO_set：设置、写入或发送数据；调用 ASN1_INTEGER_set、X509_get_issuer_name、X509_NAME_set、ASN1_INTEGER_free、X509_get_serialNumber，使用字符串 "crypto/pkcs7/pk7_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：PKCS7_RECIP_INFO_set
// 地址：0x12e504
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_RECIP_INFO_set(PKCS7_RECIP_INFO *p7i,X509 *x509)

{
  int iVar1;
  X509_NAME *name;
  ASN1_INTEGER *a;
  ASN1_STRING *pAVar2;
  PKCS7_ISSUER_AND_SERIAL *pPVar3;
  code *pcVar4;

  iVar1 = ASN1_INTEGER_set(p7i->version,0);
  if (iVar1 != 0) {
    pPVar3 = p7i->issuer_and_serial;
    name = X509_get_issuer_name(x509);
    iVar1 = X509_NAME_set(&pPVar3->issuer,name);
    if (iVar1 != 0) {
      ASN1_INTEGER_free(p7i->issuer_and_serial->serial);
      a = X509_get_serialNumber(x509);
      pPVar3 = p7i->issuer_and_serial;
      pAVar2 = ASN1_INTEGER_dup(a);
      pPVar3->serial = pAVar2;
      if (pAVar2 != (ASN1_STRING *)0x0) {
        iVar1 = X509_get0_pubkey(x509);
        if (((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == 0)) ||
           (pcVar4 = *(code **)(*(int *)(iVar1 + 0xc) + 0x5c), pcVar4 == (code *)0x0)) {
          iVar1 = 0x1e0;
        }
        else {
          iVar1 = (*pcVar4)(iVar1,2,0,p7i);
          if (iVar1 != -2) {
            if (iVar1 < 1) {
              ERR_put_error(0x21,0x82,0x95,"crypto/pkcs7/pk7_lib.c",0x1ec);
              return 0;
            }
            X509_up_ref(x509);
            p7i->cert = x509;
            return 1;
          }
          iVar1 = 0x1e7;
        }
        ERR_put_error(0x21,0x82,0x96,"crypto/pkcs7/pk7_lib.c",iVar1);
      }
    }
  }
  return 0;
}
