// 功能：实现 CRYPTO_128_unwrap：处理相关业务逻辑；调用 FUN_0011f748、CRYPTO_memcmp、OPENSSL_cleanse，操作全局量 DAT_00199dcc，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_128_unwrap
// 地址：0x11f968
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t CRYPTO_128_unwrap(undefined4 param_1,void *param_2,void *param_3,undefined4 param_4,
                        undefined4 param_5,undefined4 param_6)

{
  size_t len;
  int iVar1;
  undefined1 auStack_20 [12];

  len = FUN_0011f748(param_1,auStack_20,param_3,param_4,param_5,param_6);
  if (len != 0) {
    if (param_2 == (void *)0x0) {
      iVar1 = CRYPTO_memcmp(auStack_20,&DAT_00199dcc,8);
    }
    else {
      iVar1 = CRYPTO_memcmp(auStack_20,param_2,8);
    }
    if (iVar1 != 0) {
      OPENSSL_cleanse(param_3,len);
      return 0;
    }
  }
  return len;
}
