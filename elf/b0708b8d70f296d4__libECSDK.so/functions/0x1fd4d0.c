// 功能：实现 bn_sqr_fixed_top：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、bn_expand2、bn_sqr_comba4、bn_sqr_comba8，操作全局量 LAB_001fd504、LAB_001fd506，根据条件分支处理，返回处理结果。
// 名称：bn_sqr_fixed_top
// 地址：0x1fd4d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * bn_sqr_fixed_top(BIGNUM *param_1,BIGNUM *param_2,BN_CTX *param_3)

{
  BIGNUM *a;
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  ulong uVar4;
  int words;
  undefined1 auStack_a0 [128];

  uVar4 = param_2->top;
  if ((int)uVar4 < 1) {
    param_1->top = 0;
    param_1->neg = 0;
    return (BIGNUM *)0x1;
  }
  BN_CTX_start(param_3);
  if (param_2 == param_1) {
    pBVar2 = BN_CTX_get(param_3);
  }
  else {
    pBVar2 = param_1;
  }
  a = BN_CTX_get(param_3);
  if ((a == (BIGNUM *)0x0 || pBVar2 == (BIGNUM *)0x0) ||
     ((words = uVar4 * 2, pBVar2->dmax < words &&
      (pBVar3 = bn_expand2(pBVar2,words), pBVar3 == (BIGNUM *)0x0)))) goto LAB_001fd504;
  if (uVar4 == 4) {
    bn_sqr_comba4(pBVar2->d,param_2->d);
  }
  else if (uVar4 == 8) {
    bn_sqr_comba8(pBVar2->d,param_2->d);
  }
  else if ((int)uVar4 < 0x10) {
    bn_sqr_normal(pBVar2->d,param_2->d,uVar4,auStack_a0);
  }
  else {
    iVar1 = BN_num_bits_word(uVar4);
    if (uVar4 == 1 << (iVar1 - 1U & 0xff)) {
      iVar1 = 4 << (iVar1 - 1U & 0xff);
      if ((a->dmax < iVar1) && (pBVar3 = bn_expand2(a,iVar1), pBVar3 == (BIGNUM *)0x0))
      goto LAB_001fd504;
      bn_sqr_recursive(pBVar2->d,param_2->d,uVar4,a->d);
    }
    else {
      if ((a->dmax < words) && (pBVar3 = bn_expand2(a,words), pBVar3 == (BIGNUM *)0x0)) {
LAB_001fd504:
        param_2 = (BIGNUM *)0x0;
        goto LAB_001fd506;
      }
      bn_sqr_normal(pBVar2->d,param_2->d,uVar4,a->d);
    }
  }
  pBVar2->top = words;
  if (pBVar2 == param_1) {
    param_2 = (BIGNUM *)0x1;
  }
  pBVar2->neg = 0;
  if (pBVar2 != param_1) {
    pBVar2 = BN_copy(param_1,pBVar2);
    param_2 = (BIGNUM *)(uint)(pBVar2 != (BIGNUM *)0x0);
  }
LAB_001fd506:
  BN_CTX_end(param_3);
  return param_2;
}
