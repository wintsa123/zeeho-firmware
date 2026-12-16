// 功能：实现 RSA_set0_key：设置、写入或发送数据；调用 BN_free，操作全局量 LAB_00139266、LAB_00139252，根据条件分支处理，读写参数对象字段。
// 名称：RSA_set0_key
// 地址：0x13923c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_set0_key(int param_1,int param_2,int param_3,int param_4)

{
  BIGNUM *a;

  if (*(BIGNUM **)(param_1 + 0x10) == (BIGNUM *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x14) == 0) && (param_3 == 0)) {
      return 0;
    }
LAB_00139266:
    BN_free(*(BIGNUM **)(param_1 + 0x10));
    *(int *)(param_1 + 0x10) = param_2;
joined_r0x0013926e:
    if (param_3 == 0) goto LAB_00139252;
    a = *(BIGNUM **)(param_1 + 0x14);
  }
  else {
    if (*(int *)(param_1 + 0x14) != 0) {
      if (param_2 != 0) goto LAB_00139266;
      goto joined_r0x0013926e;
    }
    if (param_3 == 0) {
      return 0;
    }
    a = (BIGNUM *)0x0;
    if (param_2 != 0) goto LAB_00139266;
  }
  BN_free(a);
  *(int *)(param_1 + 0x14) = param_3;
LAB_00139252:
  if (param_4 != 0) {
    BN_free(*(BIGNUM **)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = param_4;
  }
  return 1;
}
