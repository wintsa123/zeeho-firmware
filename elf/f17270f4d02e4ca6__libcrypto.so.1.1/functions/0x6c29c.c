// 功能：实现 EVP_PKEY_asn1_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、CRYPTO_strdup、EVP_PKEY_asn1_free，使用字符串 "crypto/asn1/ameth_lib.c"，并访问全局量 LAB_0006c2fa，根据条件分支处理。
// 名称：EVP_PKEY_asn1_new
// 地址：0x6c29c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_new(int id,int flags,char *pem_str,char *info)

{
  EVP_PKEY_ASN1_METHOD *ameth;
  char *pcVar1;

  ameth = (EVP_PKEY_ASN1_METHOD *)CRYPTO_zalloc(0x90,"crypto/asn1/ameth_lib.c",0xcc,info,info);
  if (ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return (EVP_PKEY_ASN1_METHOD *)0x0;
  }
  *(uint *)(ameth + 8) = flags | 2;
  *(ulonglong *)ameth = CONCAT44(id,id);
  if (info != (char *)0x0) {
    pcVar1 = CRYPTO_strdup(info,"crypto/asn1/ameth_lib.c",0xd6);
    *(char **)(ameth + 0x10) = pcVar1;
    if (pcVar1 == (char *)0x0) goto LAB_0006c2fa;
  }
  if (pem_str == (char *)0x0) {
    if (flags << 0x1f < 0) {
      return ameth;
    }
  }
  else if (-1 < flags << 0x1f) {
    pcVar1 = CRYPTO_strdup(pem_str,"crypto/asn1/ameth_lib.c",0xe8);
    *(char **)(ameth + 0xc) = pcVar1;
    if (pcVar1 != (char *)0x0) {
      return ameth;
    }
  }
LAB_0006c2fa:
  EVP_PKEY_asn1_free(ameth);
  return (EVP_PKEY_ASN1_METHOD *)0x0;
}
