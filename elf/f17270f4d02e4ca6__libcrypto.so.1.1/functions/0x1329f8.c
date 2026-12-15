// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001329f8
// 地址：0x1329f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001329f8(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    return 1;
  }
  uVar1 = CRYPTO_THREAD_unlock();
  return uVar1;
}
