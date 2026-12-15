// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_get_flags、CRYPTO_zalloc、CRYPTO_secure_zalloc、memcpy、OPENSSL_cleanse，使用字符串 "crypto/bn/bn_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090b70
// 地址：0x90b70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_00090b70(undefined4 *param_1,int param_2)

{
  int iVar1;
  void *__dest;

  if ((int)param_1[2] < param_2) {
    if (param_2 < 0x1000000) {
      iVar1 = BN_get_flags(param_1,2);
      if (iVar1 == 0) {
        iVar1 = BN_get_flags(param_1,8);
        if (iVar1 == 0) {
          __dest = (void *)CRYPTO_zalloc(param_2 << 2,"crypto/bn/bn_lib.c",0xe0);
        }
        else {
          __dest = (void *)CRYPTO_secure_zalloc(param_2 << 2,"crypto/bn/bn_lib.c",0xde);
        }
        if (__dest != (void *)0x0) {
          if (0 < (int)param_1[1]) {
            memcpy(__dest,(void *)*param_1,param_1[1] << 2);
          }
          if ((void *)*param_1 != (void *)0x0) {
            OPENSSL_cleanse((void *)*param_1,param_1[2] << 2);
            iVar1 = BN_get_flags(param_1,8);
            if (iVar1 == 0) {
              CRYPTO_free((void *)*param_1);
            }
            else {
              CRYPTO_secure_free(*param_1,"crypto/bn/bn_lib.c",0x94);
            }
          }
          *param_1 = __dest;
          param_1[2] = param_2;
          return param_1;
        }
        ERR_put_error(3,0x78,0x41,"crypto/bn/bn_lib.c",0xe2);
        param_1 = (undefined4 *)0x0;
      }
      else {
        param_1 = (undefined4 *)0x0;
        ERR_put_error(3,0x78,0x69,"crypto/bn/bn_lib.c",0xda);
      }
    }
    else {
      param_1 = (undefined4 *)0x0;
      ERR_put_error(3,0x78,0x72,"crypto/bn/bn_lib.c",0xd6);
    }
  }
  return param_1;
}
