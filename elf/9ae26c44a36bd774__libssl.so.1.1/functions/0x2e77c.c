// 功能：实现 SSL_dup_CA_list：处理相关业务逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_new_reserve、ERR_put_error、OPENSSL_sk_value、X509_NAME_dup，使用字符串 "ssl/ssl_cert.c"，根据条件分支处理，包含循环遍历。
// 名称：SSL_dup_CA_list
// 地址：0x2e77c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509_NAME * SSL_dup_CA_list(stack_st_X509_NAME *sk)

{
  int iVar1;
  stack_st_X509_NAME *psVar2;
  X509_NAME *pXVar3;
  int iVar4;

  iVar1 = OPENSSL_sk_num();
  psVar2 = (stack_st_X509_NAME *)OPENSSL_sk_new_reserve(0,iVar1);
  if (psVar2 == (stack_st_X509_NAME *)0x0) {
    ERR_put_error(0x14,0x198,0x41,"ssl/ssl_cert.c",0x1d3);
  }
  else if (0 < iVar1) {
    iVar4 = 0;
    do {
      pXVar3 = (X509_NAME *)OPENSSL_sk_value(sk,iVar4);
      iVar4 = iVar4 + 1;
      pXVar3 = X509_NAME_dup(pXVar3);
      if (pXVar3 == (X509_NAME *)0x0) {
        ERR_put_error(0x14,0x198,0x41,"ssl/ssl_cert.c",0x1d9);
        OPENSSL_sk_pop_free(psVar2,X509_NAME_free);
        return (stack_st_X509_NAME *)0x0;
      }
      OPENSSL_sk_push(psVar2,pXVar3);
    } while (iVar4 != iVar1);
  }
  return psVar2;
}
