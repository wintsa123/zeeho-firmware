// 功能：实现 ec_GF2m_simple_is_on_curve：检查条件或比较数据并返回判断结果；调用 EC_POINT_is_at_infinity、BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_CTX_end，操作全局量 LAB_00201570、LAB_00201562，根据条件分支处理，读写参数对象字段。
// 名称：ec_GF2m_simple_is_on_curve
// 地址：0x2014cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint ec_GF2m_simple_is_on_curve(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  code *pcVar4;
  BN_CTX *pBVar5;
  uint uVar6;
  EC_POINT *pEVar7;
  code *pcVar8;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 != 0) {
    return 1;
  }
  pcVar8 = *(code **)(*(int *)param_1 + 0x84);
  pcVar4 = *(code **)(*(int *)param_1 + 0x88);
  if (*(int *)(param_2 + 0x40) == 0) {
    return 0xffffffff;
  }
  if (param_3 == (BN_CTX *)0x0) {
    param_3 = BN_CTX_new();
    if (param_3 == (BN_CTX *)0x0) {
      return 0xffffffff;
    }
    BN_CTX_start(param_3);
    pBVar2 = BN_CTX_get(param_3);
    pBVar3 = BN_CTX_get(param_3);
    pBVar5 = param_3;
    if (pBVar3 == (BIGNUM *)0x0) {
      BN_CTX_end(param_3);
      uVar6 = 0xffffffff;
      goto LAB_00201570;
    }
  }
  else {
    BN_CTX_start(param_3);
    pBVar2 = BN_CTX_get(param_3);
    pBVar3 = BN_CTX_get(param_3);
    pBVar5 = (BN_CTX *)0x0;
    if (pBVar3 == (BIGNUM *)0x0) {
      BN_CTX_end(param_3);
      return 0xffffffff;
    }
  }
  pEVar7 = param_2 + 4;
  iVar1 = BN_GF2m_add(pBVar3,pEVar7,param_1 + 0x74);
  if ((iVar1 == 0) || (iVar1 = (*pcVar8)(param_1,pBVar3,pBVar3,pEVar7,param_3), iVar1 == 0)) {
LAB_00201562:
    uVar6 = 0xffffffff;
  }
  else {
    iVar1 = BN_GF2m_add(pBVar3,pBVar3,param_2 + 0x18);
    if (((iVar1 == 0) ||
        (((iVar1 = (*pcVar8)(param_1,pBVar3,pBVar3,pEVar7,param_3), iVar1 == 0 ||
          (iVar1 = BN_GF2m_add(pBVar3,pBVar3,param_1 + 0x88), iVar1 == 0)) ||
         (iVar1 = (*pcVar4)(param_1,pBVar2,param_2 + 0x18,param_3), iVar1 == 0)))) ||
       (iVar1 = BN_GF2m_add(pBVar3,pBVar3,pBVar2), iVar1 == 0)) goto LAB_00201562;
    uVar6 = (uint)(pBVar3->top == 0);
  }
  BN_CTX_end(param_3);
  param_3 = pBVar5;
  if (pBVar5 == (BN_CTX *)0x0) {
    return uVar6;
  }
LAB_00201570:
  BN_CTX_free(param_3);
  return uVar6;
}
