// 功能：实现 DSA_set0_key：设置、写入或发送数据；调用 BN_free，操作全局量 LAB_000af9b6，根据条件分支处理，读写参数对象字段。
// 名称：DSA_set0_key
// 地址：0xaf9a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_set0_key(int param_1,int param_2,int param_3)

{
  if (*(BIGNUM **)(param_1 + 0x14) == (BIGNUM *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
  }
  else if (param_2 == 0) goto LAB_000af9b6;
  BN_free(*(BIGNUM **)(param_1 + 0x14));
  *(int *)(param_1 + 0x14) = param_2;
LAB_000af9b6:
  if (param_3 != 0) {
    BN_free(*(BIGNUM **)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = param_3;
  }
  return 1;
}
