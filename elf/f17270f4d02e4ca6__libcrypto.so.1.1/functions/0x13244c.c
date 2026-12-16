// 功能：实现 RAND_DRBG_uninstantiate：处理相关业务逻辑；调用 ERR_put_error、RAND_DRBG_set，使用字符串 "crypto/rand/drbg_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：RAND_DRBG_uninstantiate
// 地址：0x13244c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RAND_DRBG_uninstantiate(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xe0) == 0) {
    ERR_put_error(0x24,0x76,0x80,"crypto/rand/drbg_lib.c",0x17a);
    return 0;
  }
  (**(code **)(*(int *)(param_1 + 0xe0) + 0xc))();
  uVar1 = RAND_DRBG_set(param_1,*(undefined4 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0x14));
  return uVar1;
}
