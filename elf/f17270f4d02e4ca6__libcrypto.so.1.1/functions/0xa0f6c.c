// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_LH_set_down_load、OPENSSL_LH_doall_arg、OPENSSL_LH_doall、OPENSSL_LH_free，操作全局量 LAB_000a0db8_1、LAB_000a0dc8_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a0f6c
// 地址：0xa0f6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000a0f6c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  OPENSSL_LH_set_down_load(*(int *)(param_1 + 8),0);
  OPENSSL_LH_doall_arg(*(undefined4 *)(param_1 + 8),&LAB_000a0db8_1);
  OPENSSL_LH_doall(*(undefined4 *)(param_1 + 8),&LAB_000a0dc8_1);
  OPENSSL_LH_free(*(undefined4 *)(param_1 + 8));
  return;
}
