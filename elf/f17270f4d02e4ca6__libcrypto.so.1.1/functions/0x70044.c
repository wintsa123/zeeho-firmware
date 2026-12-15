// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00070044
// 地址：0x70044
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00070044(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  void *ptr;
  int iVar1;

  if (param_4 != (int *)0x0) {
    iVar1 = *param_4;
    CRYPTO_free(*(void **)(iVar1 + 0x14));
    ptr = (void *)*param_4;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *param_2 = 0;
    *param_3 = 0;
    CRYPTO_free(ptr);
    *param_4 = 0;
  }
  return param_4 != (int *)0x0;
}
