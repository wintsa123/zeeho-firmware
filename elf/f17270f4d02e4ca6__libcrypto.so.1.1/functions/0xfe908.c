// 功能：实现 ENGINE_load_ssl_client_cert：查询、读取或获取所需数据；调用 ERR_put_error、CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock，使用字符串 "crypto/engine/eng_pkey.c"，并访问全局量 DAT_001df5b4，根据条件分支处理。
// 名称：ENGINE_load_ssl_client_cert
// 地址：0xfe908
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_load_ssl_client_cert
              (ENGINE *e,SSL *s,stack_st_X509_NAME *ca_dn,X509 **pcert,EVP_PKEY **ppkey,
              stack_st_X509 **pother,UI_METHOD *ui_method,void *callback_data)

{
  int iVar1;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0xc2,0x43,"crypto/engine/eng_pkey.c",0x79);
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  if (*(int *)(e + 0x54) == 0) {
    CRYPTO_THREAD_unlock(DAT_001df5b4);
    ERR_put_error(0x26,0xc2,0x75,"crypto/engine/eng_pkey.c",0x80);
  }
  else {
    CRYPTO_THREAD_unlock(DAT_001df5b4);
    if (*(code **)(e + 0x44) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000fe968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(e + 0x44))(e,s,ca_dn,pcert);
      return iVar1;
    }
    ERR_put_error(0x26,0xc2,0x7d,"crypto/engine/eng_pkey.c",0x86);
  }
  return 0;
}
