// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、memcpy、CRYPTO_free，使用字符串 "ssl/t1_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00051448
// 地址：0x51448
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00051448(int param_1,void *param_2,int param_3,int param_4)

{
  void *__dest;

  __dest = CRYPTO_malloc(param_3 << 1,"ssl/t1_lib.c",0x7ad);
  if (__dest == (void *)0x0) {
    ERR_put_error(0x14,0x276,0x41,"ssl/t1_lib.c",0x7ae);
    return 0;
  }
  memcpy(__dest,param_2,param_3 << 1);
  if (param_4 == 0) {
    CRYPTO_free(*(void **)(param_1 + 0xd0));
    *(void **)(param_1 + 0xd0) = __dest;
    *(int *)(param_1 + 0xd4) = param_3;
    return 1;
  }
  CRYPTO_free(*(void **)(param_1 + 0xd8));
  *(void **)(param_1 + 0xd8) = __dest;
  *(int *)(param_1 + 0xdc) = param_3;
  return 1;
}
