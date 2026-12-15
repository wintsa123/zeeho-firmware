// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_secure_clear_free、CRYPTO_free，使用字符串 "crypto/rand/rand_lib.c"，根据条件分支处理。
// 名称：FUN_00133240
// 地址：0x133240
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00133240(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  CRYPTO_secure_clear_free(*param_1,param_1[3],"crypto/rand/rand_lib.c",0x1d4,param_4);
  CRYPTO_free(param_1);
  return;
}
