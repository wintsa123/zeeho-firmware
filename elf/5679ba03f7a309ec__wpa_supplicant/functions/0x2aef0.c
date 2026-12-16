// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp、FUN_00020f40、FUN_0001ff6c、FUN_00020e90，使用字符串 "SAE: Could not find PT for group %u"，并访问全局量 LAB_0002a140，根据条件分支处理。
// 名称：FUN_0002aef0
// 地址：0x2aef0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002aef0(int param_1,int *param_2,void *param_3,void *param_4,int param_5)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar7;
  undefined4 unaff_lr;

  iVar7 = *(int *)(param_1 + 0x4c);
  if (iVar7 == 0) {
    return -1;
  }
  pvVar6 = param_4;
  while( true ) {
    if (param_2 == (int *)0x0) {
      FUN_000204c8(3,"SAE: Could not find PT for group %u",*(void **)(param_1 + 0x40),pvVar6,param_4
                  );
      return -1;
    }
    pvVar6 = (void *)param_2[1];
    if (pvVar6 == *(void **)(param_1 + 0x40)) break;
    param_2 = (int *)*param_2;
  }
  iVar4 = memcmp(param_3,param_4,6);
  *(byte *)(iVar7 + 0xa0) = *(byte *)(iVar7 + 0xa0) & 0xfe | 0 < iVar4;
  iVar4 = 0;
  FUN_00020f40(*(undefined4 *)(iVar7 + 0x98));
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x98) = 0;
  if (param_5 != 0) {
    iVar7 = FUN_0001ff6c(param_5);
    iVar5 = FUN_00020e90(iVar7 << 1);
    if (iVar5 == 0) {
      return -1;
    }
    for (; iVar4 < iVar7; iVar4 = iVar4 + 1) {
      FUN_00029c7c(iVar5,*(undefined2 *)(param_5 + iVar4 * 4));
    }
    *(int *)(*(int *)(param_1 + 0x4c) + 0x98) = iVar5;
  }
  if (param_2[2] != 0) {
    FUN_000b17e6(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x58),1);
    iVar4 = *(int *)(param_1 + 0x4c);
    uVar3 = FUN_0002a8c8(param_2,param_3,param_4);
    iVar7 = *(int *)(param_1 + 0x4c);
    *(undefined4 *)(iVar4 + 0x58) = uVar3;
    if (*(int *)(iVar7 + 0x58) == 0) {
      return -1;
    }
  }
  if (param_2[4] != 0) {
    FUN_000b13bc(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5c),1);
    iVar4 = *(int *)(param_1 + 0x4c);
    uVar3 = FUN_0002aa70(param_2,param_3,param_4);
    iVar7 = *(int *)(param_1 + 0x4c);
    *(undefined4 *)(iVar4 + 0x5c) = uVar3;
    if (*(int *)(iVar7 + 0x5c) == 0) {
      return -1;
    }
  }
  *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) | 1;
  pBVar1 = BN_new();
  iVar7 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar7 + 0x60) == 0) {
    pBVar2 = BN_new();
    *(BIGNUM **)(iVar7 + 0x60) = pBVar2;
  }
  iVar7 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar7 + 0x44) == 0) {
    pBVar2 = BN_new();
    *(BIGNUM **)(iVar7 + 0x44) = pBVar2;
  }
  if (pBVar1 != (BIGNUM *)0x0) {
    iVar7 = *(int *)(param_1 + 0x4c);
    if (((*(int *)(iVar7 + 0x60) != 0) && (*(int *)(iVar7 + 0x44) != 0)) &&
       (iVar7 = FUN_000ab5fc(*(undefined4 *)(iVar7 + 0x78),*(int *)(iVar7 + 0x60),pBVar1,
                             *(int *)(iVar7 + 0x44),unaff_r4,unaff_r5,unaff_r6,unaff_lr), -1 < iVar7
       )) {
      iVar7 = *(int *)(param_1 + 0x4c);
      if (*(int *)(iVar7 + 100) == 0) {
LAB_0002a140:
        iVar7 = *(int *)(param_1 + 0x4c);
        if (*(int *)(iVar7 + 0x70) != 0) {
          if (*(int *)(iVar7 + 0x48) == 0) {
            pBVar2 = BN_new();
            iVar4 = *(int *)(param_1 + 0x4c);
            *(BIGNUM **)(iVar7 + 0x48) = pBVar2;
            if (*(int *)(iVar4 + 0x48) == 0) goto LAB_0002a0d4;
          }
          iVar7 = *(int *)(param_1 + 0x4c);
          iVar7 = FUN_000b1466(*(undefined4 *)(iVar7 + 0x5c),pBVar1,*(undefined4 *)(iVar7 + 0x74),
                               *(undefined4 *)(iVar7 + 0x48));
          if ((iVar7 < 0) ||
             (iVar7 = FUN_000b14a8(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x48),
                                   *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74)), iVar7 < 0))
          goto LAB_0002a118;
        }
        iVar7 = 0;
        goto LAB_0002a0d6;
      }
      if (*(int *)(iVar7 + 0x4c) == 0) {
        uVar3 = FUN_000b1798();
        iVar4 = *(int *)(param_1 + 0x4c);
        *(undefined4 *)(iVar7 + 0x4c) = uVar3;
        if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_0002a0d4;
      }
      iVar7 = *(int *)(param_1 + 0x4c);
      iVar7 = FUN_000b1930(*(undefined4 *)(iVar7 + 100),*(undefined4 *)(iVar7 + 0x58),pBVar1,
                           *(undefined4 *)(iVar7 + 0x4c));
      if ((-1 < iVar7) &&
         (iVar7 = FUN_000b1952(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),
                               *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x4c)), -1 < iVar7))
      goto LAB_0002a140;
LAB_0002a118:
      FUN_000204c8(2,"SAE: Could not compute commit-element");
    }
  }
LAB_0002a0d4:
  iVar7 = 1;
LAB_0002a0d6:
  FUN_000b13bc(pBVar1,1);
  return -iVar7;
}
