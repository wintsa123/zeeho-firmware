// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00024548、FUN_0002b8bc、FUN_00022a20、FUN_00022a48、FUN_000241c0，读写参数对象字段。
// 名称：FUN_00022a70
// 地址：0x22a70
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00022a70(int param_1)

{
  FUN_00024548(param_1 + 0x638);
  FUN_0002b8bc(param_1);
  FUN_00022a20(param_1);
  FUN_00022a48(param_1);
  FUN_000241c0(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x110));
  FUN_000241c0(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x114));
  CRYPTO_free(*(void **)(param_1 + 0x80));
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}
