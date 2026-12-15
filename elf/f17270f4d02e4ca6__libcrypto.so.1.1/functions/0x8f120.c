// 功能：实现 BN_GF2m_mod_exp_arr：处理相关业务逻辑；调用 BN_is_zero、BN_set_word、BN_abs_is_word、BN_copy、BN_CTX_start，操作全局量 LAB_0008f160，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_mod_exp_arr
// 地址：0x8f120
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint BN_GF2m_mod_exp_arr(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,undefined4 param_4,
                        BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *pBVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar1 = BN_is_zero(param_3);
  if (iVar1 != 0) {
    uVar3 = BN_set_word(param_1,1);
    return uVar3;
  }
  iVar1 = BN_abs_is_word(param_3,1);
  if (iVar1 != 0) {
    pBVar2 = BN_copy(param_1,param_2);
    return (uint)(pBVar2 != (BIGNUM *)0x0);
  }
  BN_CTX_start(param_5);
  pBVar2 = BN_CTX_get(param_5);
  uVar3 = 0;
  if ((pBVar2 != (BIGNUM *)0x0) && (iVar1 = BN_GF2m_mod_arr(pBVar2,param_2,param_4), iVar1 != 0)) {
    iVar4 = BN_num_bits(param_3);
    iVar1 = iVar4 + -2;
    if (-1 < iVar4 + -2) {
      do {
        iVar4 = BN_GF2m_mod_sqr_arr(pBVar2,pBVar2,param_4,param_5);
        iVar5 = iVar1 + -1;
        if ((iVar4 == 0) ||
           ((iVar1 = BN_is_bit_set(param_3,iVar1), iVar1 != 0 &&
            (iVar1 = BN_GF2m_mod_mul_arr(pBVar2,pBVar2,param_2,param_4,param_5), iVar1 == 0))))
        goto LAB_0008f160;
        iVar1 = iVar5;
      } while (iVar5 != -1);
    }
    pBVar2 = BN_copy(param_1,pBVar2);
    uVar3 = (uint)(pBVar2 != (BIGNUM *)0x0);
  }
LAB_0008f160:
  BN_CTX_end(param_5);
  return uVar3;
}
