// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_in_init、SSL_in_before、SSL_CTX_remove_session，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003a7c0
// 地址：0x3a7c0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a7c0(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x474) == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x28) << 0x1f < 0) || (iVar1 = SSL_in_init(), iVar1 != 0)) ||
     (iVar1 = SSL_in_before(param_1), iVar1 != 0)) {
    return 0;
  }
  SSL_CTX_remove_session(*(SSL_CTX **)(param_1 + 0x5c8),*(SSL_SESSION **)(param_1 + 0x474));
  return 1;
}
