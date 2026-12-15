// 功能：实现 ec_GFp_simple_invert：处理相关业务逻辑；调用 EC_POINT_is_at_infinity、BN_usub，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ec_GFp_simple_invert
// 地址：0x2338b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ec_GFp_simple_invert(EC_GROUP *param_1,EC_POINT *param_2)

{
  int iVar1;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if ((iVar1 == 0) && (*(int *)(param_2 + 0x1c) != 0)) {
    iVar1 = BN_usub((BIGNUM *)(param_2 + 0x18),(BIGNUM *)(param_1 + 0x48),(BIGNUM *)(param_2 + 0x18)
                   );
    return iVar1;
  }
  return 1;
}
