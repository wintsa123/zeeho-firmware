// 功能：实现 X509_ocspid_print：输出日志或调试信息；调用 BIO_printf、i2d_X509_NAME、CRYPTO_malloc、EVP_sha1、EVP_Digest，使用字符串 "Subject OCSP hash:"，并访问全局量 LAB_00210ecc，根据条件分支处理。
// 名称：X509_ocspid_print
// 地址：0x210e50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_ocspid_print(BIO *bp,X509 *x)

{
  int iVar1;
  size_t sVar2;
  uchar *puVar3;
  EVP_MD *pEVar4;
  ASN1_BIT_STRING *pAVar5;
  byte *pbVar7;
  byte *pbVar6;
  byte *pbVar8;
  uchar *local_40;
  byte abStack_3c [20];
  byte abStack_28 [4];

  iVar1 = BIO_printf(bp,"        Subject OCSP hash: ");
  if (0 < iVar1) {
    sVar2 = i2d_X509_NAME(x->cert_info->subject,(uchar **)0x0);
    puVar3 = CRYPTO_malloc(sVar2,"t_x509.c",0x118);
    if (puVar3 != (uchar *)0x0) {
      local_40 = puVar3;
      i2d_X509_NAME(x->cert_info->subject,&local_40);
      pEVar4 = EVP_sha1();
      iVar1 = EVP_Digest(puVar3,sVar2,abStack_3c,(uint *)0x0,pEVar4,(ENGINE *)0x0);
      if (iVar1 == 0) {
LAB_00210ecc:
        CRYPTO_free(puVar3);
      }
      else {
        pbVar7 = abStack_3c;
        do {
          pbVar6 = pbVar7 + 1;
          iVar1 = BIO_printf(bp,"%02X",(uint)*pbVar7);
          if (iVar1 < 1) goto LAB_00210ecc;
          pbVar7 = pbVar6;
        } while (pbVar6 != abStack_28);
        CRYPTO_free(puVar3);
        iVar1 = BIO_printf(bp,"\n        Public key OCSP hash: ");
        if (0 < iVar1) {
          pAVar5 = x->cert_info->key->public_key;
          puVar3 = pAVar5->data;
          sVar2 = pAVar5->length;
          pEVar4 = EVP_sha1();
          iVar1 = EVP_Digest(puVar3,sVar2,abStack_3c,(uint *)0x0,pEVar4,(ENGINE *)0x0);
          pbVar7 = abStack_3c;
          if (iVar1 != 0) {
            while( true ) {
              pbVar8 = pbVar7 + 1;
              iVar1 = BIO_printf(bp,"%02X",(uint)*pbVar7);
              if (iVar1 < 1) break;
              pbVar7 = pbVar8;
              if (pbVar6 == pbVar8) {
                BIO_printf(bp,"\n");
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
