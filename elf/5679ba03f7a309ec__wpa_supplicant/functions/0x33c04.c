// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b25fc、FUN_000b16fc、FUN_000b17d4、FUN_000b23b4、FUN_000b23c6，使用字符串 "DPP: L.x"，并访问全局量 LAB_00033cd2，根据条件分支处理。
// 名称：FUN_00033c04
// 地址：0x33c04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00033c04(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BIGNUM *pBVar6;
  int iVar7;
  BIGNUM *pBVar8;
  undefined4 uVar9;

  FUN_000b25fc(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac));
  iVar1 = FUN_000b16fc();
  if (iVar1 == 0) {
    iVar7 = 0;
    pBVar6 = (BIGNUM *)0x0;
    pBVar8 = (BIGNUM *)0x0;
  }
  else {
    iVar2 = FUN_000b17d4();
    iVar3 = FUN_000b23b4(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac));
    iVar4 = FUN_000b23c6(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xac));
    iVar5 = FUN_000b23c6(*(undefined4 *)(param_1 + 0xe4));
    pBVar6 = BN_new();
    iVar7 = FUN_000b1798(iVar1);
    pBVar8 = BN_new();
    if ((((((iVar2 != 0) && (iVar3 != 0)) && (iVar4 != 0)) &&
         ((iVar5 != 0 && (pBVar6 != (BIGNUM *)0x0)))) &&
        ((iVar7 != 0 &&
         ((pBVar8 != (BIGNUM *)0x0 && (iVar2 = FUN_000b153c(iVar4,iVar5,iVar2,pBVar6), iVar2 == 0)))
         ))) && ((iVar2 = FUN_000b1930(iVar1,iVar3,pBVar6,iVar7), iVar2 == 0 &&
                 (iVar2 = FUN_000b17f0(iVar1,iVar7,pBVar8), iVar2 == 0)))) {
      iVar2 = FUN_000b13c6(pBVar8,param_1 + 0x220,0x42,*(undefined4 *)(param_1 + 0x18c));
      if (-1 < iVar2) {
        FUN_000208a8(2,"DPP: L.x",param_1 + 0x220,*(undefined4 *)(param_1 + 0x18c));
        *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_1 + 0x18c);
        uVar9 = 0;
        goto LAB_00033cd2;
      }
    }
  }
  uVar9 = 0xffffffff;
LAB_00033cd2:
  FUN_000b13bc(pBVar8,1);
  FUN_000b13bc(pBVar6,1);
  FUN_000b17e6(iVar7,1);
  FUN_000b16c6(iVar1);
  return uVar9;
}
