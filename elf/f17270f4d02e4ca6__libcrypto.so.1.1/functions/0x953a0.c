// 功能：实现 BN_priv_rand_range：处理相关业务逻辑；调用 BN_is_zero、ERR_put_error、BN_num_bits、BN_set_word、BN_is_bit_set，使用字符串 "crypto/bn/bn_rand.c"，并访问全局量 LAB_0009501e，根据条件分支处理。
// 名称：BN_priv_rand_range
// 地址：0x953a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BN_priv_rand_range(BIGNUM *param_1,BIGNUM *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_2->neg != 0) || (iVar3 = BN_is_zero(param_2), iVar3 != 0)) {
    ERR_put_error(3,0x8a,0x73,"crypto/bn/bn_rand.c",0x77);
    return 0;
  }
  iVar3 = BN_num_bits(param_2);
  if (iVar3 == 1) {
    BN_set_word(param_1,0);
    return 1;
  }
  iVar1 = BN_is_bit_set(param_2,iVar3 + -2);
  if ((iVar1 == 0) && (iVar1 = BN_is_bit_set(param_2,iVar3 + -3), iVar1 == 0)) {
    iVar3 = iVar3 + 1;
    iVar1 = 100;
    do {
      if (iVar3 == 0) {
        BN_set_word(param_1,0);
      }
      else {
        if (iVar3 < 0) goto LAB_0009501e;
        iVar2 = FUN_00094dfc(2,param_1,iVar3,0xffffffff,0);
        if (iVar2 == 0) {
          return 0;
        }
      }
      iVar2 = BN_cmp(param_1,param_2);
      if (-1 < iVar2) {
        iVar2 = BN_sub(param_1,param_1,param_2);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = BN_cmp(param_1,param_2);
        if ((-1 < iVar2) && (iVar2 = BN_sub(param_1,param_1,param_2), iVar2 == 0)) {
          return 0;
        }
      }
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) {
        ERR_put_error(3,0x8a,0x71,"crypto/bn/bn_rand.c",0x99);
        return 0;
      }
      iVar2 = BN_cmp(param_1,param_2);
    } while (-1 < iVar2);
  }
  else if (iVar3 == 0) {
    iVar3 = 100;
    do {
      BN_set_word(param_1,0);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) goto LAB_00095068;
      iVar1 = BN_cmp(param_1,param_2);
    } while (-1 < iVar1);
  }
  else {
    if (iVar3 < 0) {
LAB_0009501e:
      ERR_put_error(3,0x7f,0x76,"crypto/bn/bn_rand.c",0x5d);
      return 0;
    }
    iVar1 = 100;
    do {
      iVar2 = FUN_00094dfc(2,param_1,iVar3,0xffffffff,0);
      if (iVar2 == 0) {
        return 0;
      }
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) {
LAB_00095068:
        ERR_put_error(3,0x8a,0x71,"crypto/bn/bn_rand.c",0xa6);
        return 0;
      }
      iVar2 = BN_cmp(param_1,param_2);
    } while (-1 < iVar2);
  }
  return 1;
}
