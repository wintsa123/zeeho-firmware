// 功能：实现 PKCS12_verify_mac：检查条件或比较数据并返回判断结果；调用 ERR_put_error、FUN_0012b048、X509_SIG_get0、ASN1_STRING_length、ASN1_STRING_get0_data，使用字符串 "crypto/pkcs12/p12_mutl.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_verify_mac
// 地址：0x12b2a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS12_verify_mac(PKCS12 *p12,char *pass,int passlen)

{
  int iVar1;
  size_t sVar2;
  void *b;
  size_t local_60;
  ASN1_STRING *local_5c;
  undefined1 auStack_58 [68];

  if (p12->mac == (PKCS12_MAC_DATA *)0x0) {
    ERR_put_error(0x23,0x7e,0x6c,"crypto/pkcs12/p12_mutl.c",0x9d);
    return 0;
  }
  iVar1 = FUN_0012b048(&p12->mac,&p12->authsafes,pass,passlen,auStack_58,&local_60,
                       PKCS12_key_gen_utf8 + 1);
  if (iVar1 == 0) {
    ERR_put_error(0x23,0x7e,0x6d,"crypto/pkcs12/p12_mutl.c",0xa2);
    return 0;
  }
  X509_SIG_get0(p12->mac->dinfo,0,&local_5c);
  sVar2 = ASN1_STRING_length(local_5c);
  if (sVar2 == local_60) {
    b = (void *)ASN1_STRING_get0_data(local_5c);
    iVar1 = CRYPTO_memcmp(auStack_58,b,local_60);
    return (uint)(iVar1 == 0);
  }
  return 0;
}
