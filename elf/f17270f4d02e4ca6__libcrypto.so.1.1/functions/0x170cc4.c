// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_NAME_get_index_by_NID、OPENSSL_sk_num、OPENSSL_sk_value、FUN_00170be8、X509_NAME_get_entry，使用字符串 "crypto/x509v3/v3_utl.c"，并访问全局量 DAT_0016fd4d，根据条件分支处理。
// 名称：FUN_00170cc4
// 地址：0x170cc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_OPENSSL_STRING * FUN_00170cc4(X509_NAME *param_1,undefined4 param_2)

{
  X509_NAME_ENTRY *ne;
  ASN1_STRING *pAVar1;
  int iVar2;
  char *ptr;
  int *piVar3;
  uchar *puVar4;
  int iVar5;
  int iVar6;
  stack_st_OPENSSL_STRING *local_24 [2];

  iVar5 = -1;
  local_24[0] = (stack_st_OPENSSL_STRING *)0x0;
  do {
    do {
      iVar5 = X509_NAME_get_index_by_NID(param_1,0x30,iVar5);
      if (iVar5 < 0) {
        iVar5 = 0;
        do {
          iVar2 = OPENSSL_sk_num(param_2);
          iVar6 = iVar5 + 1;
          if (iVar2 <= iVar5) {
            return local_24[0];
          }
          piVar3 = (int *)OPENSSL_sk_value(param_2,iVar5);
          iVar5 = iVar6;
        } while ((*piVar3 != 1) || (iVar2 = FUN_00170be8(local_24,piVar3[1]), iVar2 != 0));
        return (stack_st_OPENSSL_STRING *)0x0;
      }
      ne = X509_NAME_get_entry(param_1,iVar5);
      pAVar1 = X509_NAME_ENTRY_get_data(ne);
    } while (((pAVar1->type != 0x16) || (puVar4 = pAVar1->data, puVar4 == (uchar *)0x0)) ||
            (pAVar1->length == 0));
    if (local_24[0] == (stack_st_OPENSSL_STRING *)0x0) {
      local_24[0] = (stack_st_OPENSSL_STRING *)OPENSSL_sk_new(&DAT_0016fd4d);
      if (local_24[0] == (stack_st_OPENSSL_STRING *)0x0) {
        return (stack_st_OPENSSL_STRING *)0x0;
      }
      puVar4 = pAVar1->data;
    }
    iVar2 = OPENSSL_sk_find(local_24[0],puVar4);
  } while ((iVar2 != -1) ||
          ((ptr = CRYPTO_strdup((char *)pAVar1->data,"crypto/x509v3/v3_utl.c",0x202),
           ptr != (char *)0x0 && (iVar2 = OPENSSL_sk_push(local_24[0],ptr), iVar2 != 0))));
  CRYPTO_free(ptr);
  X509_email_free(local_24[0]);
  return (stack_st_OPENSSL_STRING *)0x0;
}
