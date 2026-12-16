// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DSO_METHOD_openssl、CRYPTO_zalloc、ERR_put_error、OPENSSL_sk_new_null、CRYPTO_free，使用字符串 "crypto/dso/dso_lib.c"，并访问全局量 DAT_001dc9a8，根据条件分支处理。
// 名称：FUN_000b0f00
// 地址：0xb0f00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSO * FUN_000b0f00(void)

{
  DSO *dso;
  stack_st_void *psVar1;
  char *pcVar2;
  char *extraout_r2;
  DSO_MERGER_FUNC pDVar3;
  undefined8 uVar4;

  if (DAT_001dc9a8 == (DSO_METHOD *)0x0) {
    DAT_001dc9a8 = DSO_METHOD_openssl();
  }
  dso = (DSO *)CRYPTO_zalloc(0x28,"crypto/dso/dso_lib.c",0x1b);
  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x71,0x41,"crypto/dso/dso_lib.c",0x1d);
  }
  else {
    psVar1 = (stack_st_void *)OPENSSL_sk_new_null();
    dso->meth_data = psVar1;
    if (psVar1 == (stack_st_void *)0x0) {
      ERR_put_error(0x25,0x71,0x41,"crypto/dso/dso_lib.c",0x23);
      CRYPTO_free(dso);
      dso = (DSO *)0x0;
    }
    else {
      dso->meth = DAT_001dc9a8;
      DataMemoryBarrier(0x1b);
      dso->references = 1;
      DataMemoryBarrier(0x1b);
      uVar4 = CRYPTO_THREAD_lock_new();
      dso->loaded_filename = (char *)uVar4;
      if ((char *)uVar4 == (char *)0x0) {
        ERR_put_error(0x25,0x71,0x41,"crypto/dso/dso_lib.c",0x2b);
        OPENSSL_sk_free(dso->meth_data);
        CRYPTO_free(dso);
        dso = (DSO *)0x0;
      }
      else {
        pDVar3 = dso->meth->dso_merger;
        if ((pDVar3 != (DSO_MERGER_FUNC)0x0) &&
           (pcVar2 = (*pDVar3)(dso,(char *)((ulonglong)uVar4 >> 0x20),extraout_r2),
           pcVar2 == (char *)0x0)) {
          DSO_free(dso);
          dso = (DSO *)0x0;
        }
      }
    }
  }
  return dso;
}
