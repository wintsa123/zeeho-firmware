// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00024494、FUN_000241c0、CRYPTO_free，读写参数对象字段。
// 名称：FUN_00024548
// 地址：0x24548
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00024548(int param_1)

{
  FUN_00024494();
  FUN_000241c0(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20));
  FUN_000241c0(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x28));
  FUN_000241c0(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x30));
  CRYPTO_free(*(void **)(param_1 + 0x8e8));
  *(undefined4 *)(param_1 + 0x8e8) = 0;
  return;
}
