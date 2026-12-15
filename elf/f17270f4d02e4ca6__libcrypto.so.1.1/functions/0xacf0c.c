// 功能：实现 DH_set0_pqg：设置、写入或发送数据；调用 BN_free、BN_num_bits，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DH_set0_pqg
// 地址：0xacf0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DH_set0_pqg(int param_1,int param_2,BIGNUM *param_3,int param_4)

{
  int iVar1;

  if (*(BIGNUM **)(param_1 + 8) == (BIGNUM *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0xc) == 0) && (param_4 == 0)) {
      return 0;
    }
  }
  else {
    if ((*(int *)(param_1 + 0xc) == 0) && (param_4 == 0)) {
      return 0;
    }
    if (param_2 == 0) goto joined_r0x000acf20;
  }
  BN_free(*(BIGNUM **)(param_1 + 8));
  *(int *)(param_1 + 8) = param_2;
joined_r0x000acf20:
  if (param_3 == (BIGNUM *)0x0) {
    if (param_4 != 0) {
      BN_free(*(BIGNUM **)(param_1 + 0xc));
      *(int *)(param_1 + 0xc) = param_4;
    }
    return 1;
  }
  BN_free(*(BIGNUM **)(param_1 + 0x24));
  *(BIGNUM **)(param_1 + 0x24) = param_3;
  if (param_4 != 0) {
    BN_free(*(BIGNUM **)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = param_4;
  }
  iVar1 = BN_num_bits(param_3);
  *(int *)(param_1 + 0x10) = iVar1;
  return 1;
}
