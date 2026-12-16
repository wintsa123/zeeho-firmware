// 功能：实现 ec_GF2m_simple_point_copy：复制、移动或整理数据；调用 BN_copy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ec_GF2m_simple_point_copy
// 地址：0x201064
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GF2m_simple_point_copy(int param_1,int param_2)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_copy((BIGNUM *)(param_1 + 4),(BIGNUM *)(param_2 + 4));
  if (((pBVar1 == (BIGNUM *)0x0) ||
      (pBVar1 = BN_copy((BIGNUM *)(param_1 + 0x18),(BIGNUM *)(param_2 + 0x18)),
      pBVar1 == (BIGNUM *)0x0)) ||
     (pBVar1 = BN_copy((BIGNUM *)(param_1 + 0x2c),(BIGNUM *)(param_2 + 0x2c)),
     pBVar1 == (BIGNUM *)0x0)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  return 1;
}
