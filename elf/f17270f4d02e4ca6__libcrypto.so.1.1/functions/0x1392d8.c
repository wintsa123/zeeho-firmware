// 功能：实现 RSA_set0_crt_params：设置、写入或发送数据；调用 BN_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RSA_set0_crt_params
// 地址：0x1392d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_set0_crt_params(int param_1,int param_2,int param_3,int param_4)

{
  if (((*(BIGNUM **)(param_1 + 0x24) == (BIGNUM *)0x0 && param_2 == 0) ||
      (*(int *)(param_1 + 0x28) == 0 && param_3 == 0)) ||
     (*(int *)(param_1 + 0x2c) == 0 && param_4 == 0)) {
    return 0;
  }
  if (param_2 != 0) {
    BN_free(*(BIGNUM **)(param_1 + 0x24));
    *(int *)(param_1 + 0x24) = param_2;
  }
  if (param_3 != 0) {
    BN_free(*(BIGNUM **)(param_1 + 0x28));
    *(int *)(param_1 + 0x28) = param_3;
  }
  if (param_4 != 0) {
    BN_free(*(BIGNUM **)(param_1 + 0x2c));
    *(int *)(param_1 + 0x2c) = param_4;
  }
  return 1;
}
