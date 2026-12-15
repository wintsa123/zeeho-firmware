// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new_null、OPENSSL_sk_free、CRYPTO_malloc、strlen、memcpy，使用字符串 "crypto/conf/conf_api.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a0fa8
// 地址：0xa0fa8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_000a0fa8(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *ptr;
  size_t sVar2;
  void *__dest;
  undefined4 uVar3;
  int iVar4;

  iVar1 = OPENSSL_sk_new_null();
  if (iVar1 == 0) {
    OPENSSL_sk_free();
    ptr = (undefined4 *)0x0;
  }
  else {
    ptr = CRYPTO_malloc(0xc,"crypto/conf/conf_api.c",0xc4);
    if (ptr == (undefined4 *)0x0) {
      OPENSSL_sk_free(iVar1);
    }
    else {
      sVar2 = strlen(param_2);
      __dest = CRYPTO_malloc(sVar2 + 1,"crypto/conf/conf_api.c",199);
      *ptr = __dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,param_2,sVar2 + 1);
        uVar3 = *(undefined4 *)(param_1 + 8);
        ptr[2] = iVar1;
        ptr[1] = 0;
        iVar4 = OPENSSL_LH_insert(uVar3,ptr);
        if ((iVar4 == 0) && (iVar4 = OPENSSL_LH_error(*(undefined4 *)(param_1 + 8)), iVar4 < 1)) {
          return ptr;
        }
      }
      OPENSSL_sk_free(iVar1);
      CRYPTO_free((void *)*ptr);
    }
  }
  CRYPTO_free(ptr);
  return (undefined4 *)0x0;
}
