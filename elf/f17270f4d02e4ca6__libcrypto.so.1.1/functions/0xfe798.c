// 功能：实现 ENGINE_load_private_key：查询、读取或获取所需数据；调用 ERR_put_error、CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock，使用字符串 "crypto/engine/eng_pkey.c"，并访问全局量 DAT_001df5b4，根据条件分支处理。
// 名称：ENGINE_load_private_key
// 地址：0xfe798
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * ENGINE_load_private_key(ENGINE *e,char *key_id,UI_METHOD *ui_method,void *callback_data)

{
  EVP_PKEY *pEVar1;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x96,0x43,"crypto/engine/eng_pkey.c",0x3b);
    pEVar1 = (EVP_PKEY *)0x0;
  }
  else {
    CRYPTO_THREAD_write_lock(DAT_001df5b4);
    if (*(int *)(e + 0x54) == 0) {
      CRYPTO_THREAD_unlock(DAT_001df5b4);
      ERR_put_error(0x26,0x96,0x75,"crypto/engine/eng_pkey.c",0x42);
      return (EVP_PKEY *)0x0;
    }
    CRYPTO_THREAD_unlock(DAT_001df5b4);
    if (*(code **)(e + 0x3c) == (code *)0x0) {
      ERR_put_error(0x26,0x96,0x7d,"crypto/engine/eng_pkey.c",0x47);
      pEVar1 = (EVP_PKEY *)0x0;
    }
    else {
      pEVar1 = (EVP_PKEY *)(**(code **)(e + 0x3c))(e,key_id,ui_method,callback_data);
      if (pEVar1 == (EVP_PKEY *)0x0) {
        ERR_put_error(0x26,0x96,0x80,"crypto/engine/eng_pkey.c",0x4d);
      }
    }
  }
  return pEVar1;
}
