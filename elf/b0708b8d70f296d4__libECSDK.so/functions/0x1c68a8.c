// 功能：实现 bn_mul_mont_fixed_top：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、bn_sqr_fixed_top、bn_mul_fixed_top、FUN_001c63b8，根据条件分支处理。
// 名称：bn_mul_mont_fixed_top
// 地址：0x1c68a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool bn_mul_mont_fixed_top
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,BN_CTX *param_5)

{
  BIGNUM *pBVar1;
  int iVar2;

  BN_CTX_start(param_5);
  pBVar1 = BN_CTX_get(param_5);
  if (pBVar1 != (BIGNUM *)0x0) {
    if (param_2 == param_3) {
      iVar2 = bn_sqr_fixed_top(pBVar1,param_2,param_5);
    }
    else {
      iVar2 = bn_mul_fixed_top(pBVar1,param_2,param_3,param_5);
    }
    if (iVar2 != 0) {
      iVar2 = FUN_001c63b8(param_1,pBVar1,param_4);
      BN_CTX_end(param_5);
      return iVar2 != 0;
    }
  }
  BN_CTX_end(param_5);
  return false;
}
