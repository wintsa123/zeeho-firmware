// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_new、EC_KEY_get0_group、EC_GROUP_get_order、BN_num_bits、BN_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00202b34
// 地址：0x202b34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00202b34(int param_1)

{
  BIGNUM *order;
  EC_GROUP *group;
  int iVar1;

  order = BN_new();
  if (order != (BIGNUM *)0x0) {
    group = EC_KEY_get0_group(*(EC_KEY **)(param_1 + 0x14));
    iVar1 = EC_GROUP_get_order(group,order,(BN_CTX *)0x0);
    if (iVar1 != 0) {
      iVar1 = BN_num_bits(order);
      BN_free(order);
      return iVar1;
    }
  }
  ERR_clear_error();
  return 0;
}
