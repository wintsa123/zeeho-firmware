// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6、BN_CTX_new、EC_GROUP_new_by_curve_name、BN_new、EC_GROUP_get_curve_GFp，操作全局量 DAT_000b665c，根据条件分支处理，返回处理结果。
// 名称：FUN_00075798
// 地址：0x75798
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00075798(int param_1)

{
  undefined4 *puVar1;
  BN_CTX *pBVar2;
  EC_GROUP *pEVar3;
  BIGNUM *pBVar4;
  int iVar5;

  if (((param_1 - 0x13U < 0xc) &&
      (iVar5 = (int)*(short *)(&DAT_000b665c + (param_1 - 0x13U) * 2), -1 < iVar5)) &&
     (puVar1 = (undefined4 *)FUN_000342d6(0x1c), puVar1 != (undefined4 *)0x0)) {
    puVar1[1] = iVar5;
    pBVar2 = BN_CTX_new();
    puVar1[2] = pBVar2;
    pEVar3 = EC_GROUP_new_by_curve_name(iVar5);
    *puVar1 = pEVar3;
    pBVar4 = BN_new();
    puVar1[3] = pBVar4;
    pBVar4 = BN_new();
    puVar1[4] = pBVar4;
    pBVar4 = BN_new();
    puVar1[5] = pBVar4;
    pBVar4 = BN_new();
    puVar1[6] = pBVar4;
    if ((((((EC_GROUP *)*puVar1 != (EC_GROUP *)0x0) && ((BN_CTX *)puVar1[2] != (BN_CTX *)0x0)) &&
         (((BIGNUM *)puVar1[3] != (BIGNUM *)0x0 &&
          ((puVar1[4] != 0 && ((BIGNUM *)puVar1[5] != (BIGNUM *)0x0)))))) &&
        (pBVar4 != (BIGNUM *)0x0)) &&
       ((iVar5 = EC_GROUP_get_curve_GFp
                           ((EC_GROUP *)*puVar1,(BIGNUM *)puVar1[3],(BIGNUM *)puVar1[5],pBVar4,
                            (BN_CTX *)puVar1[2]), iVar5 != 0 &&
        (iVar5 = EC_GROUP_get_order((EC_GROUP *)*puVar1,(BIGNUM *)puVar1[4],(BN_CTX *)puVar1[2]),
        iVar5 != 0)))) {
      return puVar1;
    }
    FUN_00075762(puVar1);
  }
  return (undefined4 *)0x0;
}
