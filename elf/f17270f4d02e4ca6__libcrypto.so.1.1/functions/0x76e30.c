// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，读写参数对象字段。
// 名称：FUN_00076e30
// 地址：0x76e30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00076e30(int param_1)

{
  CRYPTO_free(*(void **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
