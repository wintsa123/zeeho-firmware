// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_POINT_is_at_infinity、BN_cmp、BN_CTX_new、BN_CTX_start、BN_CTX_get，操作全局量 LAB_000f73b6、LAB_000f73ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f72d8
// 地址：0xf72d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000f72d8(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  code *pcVar6;
  uint uVar7;
  BN_CTX *c;
  code *pcVar8;
  BIGNUM *b;
  BIGNUM *local_30;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 != 0) {
    iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
    return (uint)(iVar1 == 0);
  }
  iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar1 != 0) {
    return 1;
  }
  if ((*(int *)(param_2 + 0x14) != 0) && (*(int *)(param_3 + 0x14) != 0)) {
    iVar1 = BN_cmp(*(BIGNUM **)(param_2 + 8),*(BIGNUM **)(param_3 + 8));
    if (iVar1 == 0) {
      iVar1 = BN_cmp(*(BIGNUM **)(param_2 + 0xc),*(BIGNUM **)(param_3 + 0xc));
      return (uint)(iVar1 != 0);
    }
    return 1;
  }
  pcVar6 = *(code **)(*(int *)param_1 + 0x88);
  pcVar8 = *(code **)(*(int *)param_1 + 0x8c);
  c = (BN_CTX *)0x0;
  if ((param_4 == (BN_CTX *)0x0) && (param_4 = BN_CTX_new(), c = param_4, param_4 == (BN_CTX *)0x0))
  {
    return 0xffffffff;
  }
  BN_CTX_start(param_4);
  pBVar2 = BN_CTX_get(param_4);
  pBVar3 = BN_CTX_get(param_4);
  pBVar4 = BN_CTX_get(param_4);
  pBVar5 = BN_CTX_get(param_4);
  if (pBVar5 == (BIGNUM *)0x0) {
LAB_000f73b6:
    uVar7 = 0xffffffff;
  }
  else {
    if (*(int *)(param_3 + 0x14) == 0) {
      iVar1 = (*pcVar8)(param_1,pBVar5,*(undefined4 *)(param_3 + 0x10),param_4);
      if ((iVar1 == 0) ||
         (iVar1 = (*pcVar6)(param_1,pBVar2,*(undefined4 *)(param_2 + 8),pBVar5,param_4), iVar1 == 0)
         ) goto LAB_000f73b6;
      local_30 = pBVar2;
    }
    else {
      local_30 = *(BIGNUM **)(param_2 + 8);
    }
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar1 = (*pcVar8)(param_1,pBVar4,*(undefined4 *)(param_2 + 0x10),param_4);
      if ((iVar1 == 0) ||
         (iVar1 = (*pcVar6)(param_1,pBVar3,*(undefined4 *)(param_3 + 8),pBVar4,param_4), b = pBVar3,
         iVar1 == 0)) goto LAB_000f73b6;
    }
    else {
      b = *(BIGNUM **)(param_3 + 8);
    }
    iVar1 = BN_cmp(local_30,b);
    if (iVar1 != 0) {
      uVar7 = 1;
      goto LAB_000f73ba;
    }
    if (*(int *)(param_3 + 0x14) == 0) {
      iVar1 = (*pcVar6)(param_1,pBVar5,pBVar5,*(undefined4 *)(param_3 + 0x10),param_4);
      if ((iVar1 == 0) ||
         (iVar1 = (*pcVar6)(param_1,pBVar2,*(undefined4 *)(param_2 + 0xc),pBVar5,param_4),
         iVar1 == 0)) goto LAB_000f73b6;
    }
    else {
      local_30 = *(BIGNUM **)(param_2 + 0xc);
    }
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar1 = (*pcVar6)(param_1,pBVar4,pBVar4,*(undefined4 *)(param_2 + 0x10),param_4);
      if ((iVar1 == 0) ||
         (iVar1 = (*pcVar6)(param_1,pBVar3,*(undefined4 *)(param_3 + 0xc),pBVar4,param_4),
         iVar1 == 0)) goto LAB_000f73b6;
    }
    else {
      b = *(BIGNUM **)(param_3 + 0xc);
    }
    iVar1 = BN_cmp(local_30,b);
    uVar7 = (uint)(iVar1 != 0);
  }
LAB_000f73ba:
  BN_CTX_end(param_4);
  BN_CTX_free(c);
  return uVar7;
}
