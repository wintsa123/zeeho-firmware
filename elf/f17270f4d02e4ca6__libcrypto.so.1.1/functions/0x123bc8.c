// 功能：实现 OCSP_REQUEST_print：输出日志或调试信息；调用 BIO_write、ASN1_INTEGER_get、BIO_printf、lu、GENERAL_NAME_print，使用字符串 "OCSP Request Data: "，根据条件分支处理，包含循环遍历。
// 名称：OCSP_REQUEST_print
// 地址：0x123bc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_REQUEST_print(BIO *bp,OCSP_REQUEST *a,ulong flags)

{
  int iVar1;
  ulong param3;
  undefined4 *puVar2;
  int iVar3;
  X509 *pXVar4;
  OCSP_REQINFO *alg;

  alg = a[2].tbsRequest;
  iVar1 = BIO_write(bp,"OCSP Request Data:\n",0x13);
  if (0 < iVar1) {
    param3 = ASN1_INTEGER_get((ASN1_INTEGER *)a->tbsRequest);
    iVar1 = BIO_printf(bp,"    Version: %lu (0x%lx)",param3 + 1,param3);
    if (0 < iVar1) {
      if (a->optionalSignature != (OCSP_SIGNATURE *)0x0) {
        iVar1 = BIO_write(bp,"\n    Requestor Name: ",0x15);
        if (iVar1 < 1) {
          return 0;
        }
        GENERAL_NAME_print(bp,(GENERAL_NAME *)a->optionalSignature);
      }
      iVar1 = BIO_write(bp,"\n    Requestor List:\n",0x15);
      if (0 < iVar1) {
        iVar1 = 0;
        do {
          iVar3 = OPENSSL_sk_num(a[1].tbsRequest);
          if (iVar3 <= iVar1) {
            iVar1 = X509V3_extensions_print
                              (bp,"Request Extensions",
                               (stack_st_X509_EXTENSION *)a[1].optionalSignature,flags,4);
            if (iVar1 == 0) {
              return 0;
            }
            if (alg != (OCSP_REQINFO *)0x0) {
              X509_signature_print(bp,(X509_ALGOR *)alg,(ASN1_STRING *)alg->requestList);
              for (iVar1 = 0; iVar3 = OPENSSL_sk_num(alg->requestExtensions), iVar1 < iVar3;
                  iVar1 = iVar1 + 1) {
                pXVar4 = (X509 *)OPENSSL_sk_value(alg->requestExtensions,iVar1);
                X509_print(bp,pXVar4);
                pXVar4 = (X509 *)OPENSSL_sk_value(alg->requestExtensions,iVar1);
                PEM_write_bio_X509(bp,pXVar4);
              }
            }
            return 1;
          }
          puVar2 = (undefined4 *)OPENSSL_sk_value(a[1].tbsRequest,iVar1);
          FUN_001239ec(bp,*puVar2,8);
          iVar3 = X509V3_extensions_print
                            (bp,"Request Single Extensions",(stack_st_X509_EXTENSION *)puVar2[1],
                             flags,8);
          iVar1 = iVar1 + 1;
        } while (iVar3 != 0);
      }
    }
  }
  return 0;
}
