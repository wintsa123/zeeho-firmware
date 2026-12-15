// 功能：实现 X509_ocspid_print：输出日志或调试信息；调用 BIO_printf、X509_get_subject_name、i2d_X509_NAME、CRYPTO_malloc、EVP_sha1，使用字符串 "Subject OCSP hash:"，并访问全局量 LAB_00159e9c，根据条件分支处理。
// 名称：X509_ocspid_print
// 地址：0x159dd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_ocspid_print(BIO *bp,X509 *x)

{
  int iVar1;
  X509_NAME *a;
  size_t sVar2;
  uchar *data;
  EVP_MD *pEVar3;
  ASN1_BIT_STRING *x_00;
  void *data_00;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 local_40;
  byte local_3c [24];

  iVar1 = BIO_printf(bp,"        Subject OCSP hash: ");
  if (0 < iVar1) {
    a = X509_get_subject_name(x);
    sVar2 = i2d_X509_NAME(a,(uchar **)0x0);
    data = CRYPTO_malloc(sVar2,"crypto/x509/t_x509.c",0xee);
    local_40 = data;
    if (data != (uchar *)0x0) {
      i2d_X509_NAME(a,(uchar **)&local_40);
      pEVar3 = EVP_sha1();
      iVar1 = EVP_Digest(data,sVar2,local_3c,(uint *)0x0,pEVar3,(ENGINE *)0x0);
      if (iVar1 == 0) goto LAB_00159e9c;
      pbVar5 = (byte *)((int)&local_40 + 3);
      pbVar4 = pbVar5;
      do {
        pbVar4 = pbVar4 + 1;
        iVar1 = BIO_printf(bp,"%02X",(uint)*pbVar4);
        if (iVar1 < 1) goto LAB_00159e9c;
      } while (pbVar4 != local_3c + 0x13);
      CRYPTO_free(data);
      iVar1 = BIO_printf(bp,"\n        Public key OCSP hash: ");
      if ((0 < iVar1) && (x_00 = X509_get0_pubkey_bitstr(x), x_00 != (ASN1_BIT_STRING *)0x0)) {
        data_00 = (void *)ASN1_STRING_get0_data();
        sVar2 = ASN1_STRING_length(x_00);
        pEVar3 = EVP_sha1();
        iVar1 = EVP_Digest(data_00,sVar2,local_3c,(uint *)0x0,pEVar3,(ENGINE *)0x0);
        if (iVar1 != 0) {
          while( true ) {
            pbVar5 = pbVar5 + 1;
            iVar1 = BIO_printf(bp,"%02X",(uint)*pbVar5);
            if (iVar1 < 1) break;
            if (pbVar5 == local_3c + 0x13) {
              BIO_printf(bp,"\n");
              return 1;
            }
          }
        }
      }
    }
  }
  data = (uchar *)0x0;
LAB_00159e9c:
  CRYPTO_free(data);
  return 0;
}
