// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new_null、CRYPTO_malloc、ERR_put_error、OPENSSL_sk_push、CRYPTO_free，使用字符串 "crypto/engine/eng_lib.c"，并访问全局量 DAT_001dca28，根据条件分支处理。
// 名称：FUN_000fd9dc
// 地址：0xfd9dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fd9dc(undefined4 param_1)

{
  undefined4 *ptr;
  int iVar1;

  if ((DAT_001dca28 != 0) || (DAT_001dca28 = OPENSSL_sk_new_null(), DAT_001dca28 != 0)) {
    ptr = CRYPTO_malloc(4,"crypto/engine/eng_lib.c",0x80);
    if (ptr == (undefined4 *)0x0) {
      ERR_put_error(0x26,199,0x41,"crypto/engine/eng_lib.c",0x81);
    }
    else {
      *ptr = param_1;
      iVar1 = OPENSSL_sk_push(DAT_001dca28,ptr);
      if (iVar1 < 1) {
        CRYPTO_free(ptr);
        return;
      }
    }
  }
  return;
}
