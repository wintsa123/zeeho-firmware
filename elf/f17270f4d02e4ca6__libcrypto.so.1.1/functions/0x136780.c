// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_cmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00136780
// 地址：0x136780
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00136780(int param_1,int param_2)

{
  int iVar1;

  iVar1 = BN_cmp(*(BIGNUM **)(*(int *)(param_2 + 0x18) + 0x10),
                 *(BIGNUM **)(*(int *)(param_1 + 0x18) + 0x10));
  if (iVar1 == 0) {
    iVar1 = BN_cmp(*(BIGNUM **)(*(int *)(param_2 + 0x18) + 0x14),
                   *(BIGNUM **)(*(int *)(param_1 + 0x18) + 0x14));
    return iVar1 == 0;
  }
  return false;
}
