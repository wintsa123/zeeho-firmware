// 功能：实现 BN_dup：处理相关业务逻辑；调用 BN_new、BN_copy、BN_free，根据条件分支处理，返回处理结果。
// 名称：BN_dup
// 地址：0x1c11f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * BN_dup(BIGNUM *a)

{
  BIGNUM *a_00;
  BIGNUM *pBVar1;

  if ((a == (BIGNUM *)0x0) || (a_00 = BN_new(), a_00 == (BIGNUM *)0x0)) {
    return (BIGNUM *)0x0;
  }
  pBVar1 = BN_copy(a_00,a);
  if (pBVar1 == (BIGNUM *)0x0) {
    BN_free(a_00);
    a_00 = (BIGNUM *)0x0;
  }
  return a_00;
}
