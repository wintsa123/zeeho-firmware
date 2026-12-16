// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_clear_free、EC_GROUP_free、BN_CTX_free、free，根据条件分支处理。
// 名称：FUN_000b16c6
// 地址：0xb16c6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b16c6(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  BN_clear_free((BIGNUM *)param_1[6]);
  BN_clear_free((BIGNUM *)param_1[5]);
  BN_clear_free((BIGNUM *)param_1[4]);
  BN_clear_free((BIGNUM *)param_1[3]);
  EC_GROUP_free((EC_GROUP *)*param_1);
  BN_CTX_free((BN_CTX *)param_1[2]);
  free(param_1);
  return;
}
