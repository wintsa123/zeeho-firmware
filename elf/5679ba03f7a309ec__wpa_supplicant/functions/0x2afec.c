// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b1798、FUN_000b1930、FUN_000b1910、FUN_000b19c6、FUN_000b180c，使用字符串 "SAE: Failed to calculate K and k"，并访问全局量 LAB_0002b05e，根据条件分支处理。
// 名称：FUN_0002afec
// 地址：0x2afec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002afec(int param_1)

{
  BIGNUM *pBVar1;
  size_t __n;
  undefined4 uVar2;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 *local_550;
  undefined4 local_54c;
  undefined1 auStack_548 [64];
  undefined1 auStack_508 [64];
  undefined4 auStack_4c8 [8];
  undefined4 auStack_4a8 [32];
  undefined1 auStack_428 [512];
  undefined4 local_228 [4];
  undefined4 auStack_218 [125];

  if (*(int *)(param_1 + 0x4c) == 0) {
    return 0xffffffff;
  }
  if (*(int *)(*(int *)(param_1 + 0x4c) + 100) != 0) {
    iVar9 = FUN_000b1798();
    if (iVar9 == 0) {
LAB_0002b05e:
      iVar4 = -1;
    }
    else {
      iVar4 = FUN_000b1930(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),
                           *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x58),
                           *(undefined4 *)(param_1 + 0x38),iVar9);
      if ((((iVar4 < 0) ||
           (iVar4 = FUN_000b1910(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),iVar9,
                                 *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x54),iVar9), iVar4 < 0)
           ) || (iVar4 = FUN_000b1930(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),iVar9,
                                      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x60),iVar9),
                iVar4 < 0)) ||
         ((iVar4 = FUN_000b19c6(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),iVar9), iVar4 != 0
          || (iVar4 = FUN_000b180c(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),iVar9,auStack_428
                                   ,0), iVar4 < 0)))) {
        FUN_000204c8(2,"SAE: Failed to calculate K and k");
        goto LAB_0002b05e;
      }
      FUN_000208a8(2,"SAE: k",auStack_428,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68));
      iVar4 = 0;
    }
    FUN_000b17e6(iVar9,1);
    if (iVar4 == -1) {
      return 0xffffffff;
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x70) != 0) {
    pBVar1 = BN_new();
    if (pBVar1 == (BIGNUM *)0x0) {
LAB_0002b0e8:
      iVar9 = -1;
    }
    else {
      iVar9 = FUN_000b1466(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5c),
                           *(undefined4 *)(param_1 + 0x38),
                           *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74),pBVar1);
      if (((iVar9 < 0) ||
          (iVar9 = FUN_000b157a(pBVar1,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x50),
                                *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74),pBVar1), iVar9 < 0)
          ) || ((iVar9 = FUN_000b1466(pBVar1,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x60),
                                      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74),pBVar1),
                iVar9 < 0 ||
                ((iVar9 = BN_is_one(pBVar1), iVar9 != 0 ||
                 (iVar9 = FUN_000b13c6(pBVar1,auStack_428,0x200,
                                       *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68)), iVar9 < 0)
                 ))))) {
        FUN_000204c8(2,"SAE: Failed to calculate K and k");
        goto LAB_0002b0e8;
      }
      FUN_000208a8(2,"SAE: k",auStack_428,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68));
      iVar9 = 0;
    }
    FUN_000b13bc(pBVar1,1);
    if (iVar9 == -1) {
      return 0xffffffff;
    }
  }
  uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68);
  pBVar1 = BN_new();
  if (pBVar1 == (BIGNUM *)0x0) {
LAB_0002b026:
    uVar10 = 0xffffffff;
    iVar8 = 0;
    goto LAB_0002b02c;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x4a) << 0x1f) < 0) {
    if (*(int *)(*(int *)(param_1 + 0x4c) + 0x70) == 0) {
      __n = FUN_0002a6f0(uVar10);
      iVar9 = extraout_r3_00;
    }
    else {
      __n = FUN_0002a702();
      iVar9 = extraout_r3;
    }
    iVar4 = *(int *)(iVar9 + 0x98);
    iVar9 = *(int *)(iVar9 + 0x9c);
    if (iVar4 == 0) {
      if (iVar9 != 0) {
        iVar8 = 0;
        goto LAB_0002b2e4;
      }
      goto LAB_0002b176;
    }
    iVar8 = *(int *)(iVar4 + 4);
    if (iVar9 != 0) {
LAB_0002b2e4:
      iVar8 = iVar8 + *(int *)(iVar9 + 4);
    }
    iVar8 = FUN_00020e90(iVar8);
    if (iVar8 == 0) goto LAB_0002b026;
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x4c) + 0xa0) << 0x1f) < 0) {
      if (iVar4 != 0) {
        FUN_0002a1b4(iVar8,iVar4);
      }
      if (iVar9 != 0) {
        iVar4 = iVar9;
        goto LAB_0002b1c2;
      }
    }
    else {
      if (iVar9 != 0) {
        FUN_0002a1b4(iVar8,iVar9);
      }
      if (iVar4 != 0) {
LAB_0002b1c2:
        FUN_0002a1b4(iVar8,iVar4);
      }
    }
    puVar11 = *(undefined1 **)(iVar8 + 8);
    sVar7 = *(size_t *)(iVar8 + 4);
  }
  else {
    __n = 0x20;
LAB_0002b176:
    puVar11 = auStack_548;
    memset(auStack_548,0,__n);
    iVar8 = 0;
    sVar7 = __n;
  }
  FUN_00020888(2,"SAE: salt for keyseed derivation",puVar11,sVar7);
  local_550 = auStack_428;
  local_54c = uVar10;
  iVar9 = FUN_0002941a(__n,puVar11,sVar7,1,&local_550,&local_54c,auStack_508);
  if (-1 < iVar9) {
    FUN_000208a8(2,"SAE: keyseed",auStack_508,__n);
    iVar9 = FUN_000b1416(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x44),
                         *(undefined4 *)(param_1 + 0x38),pBVar1);
    if ((-1 < iVar9) &&
       (iVar9 = FUN_000b142e(pBVar1,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x78),pBVar1),
       -1 < iVar9)) {
      FUN_000b13c6(pBVar1,local_228,0x200,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x6c));
      FUN_00020888(2,"SAE: PMKID",local_228,0x10);
      uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x6c);
      if (__n == 0x20) {
        iVar9 = FUN_000b3218(auStack_508,0x20,"SAE KCK and PMK",local_228,uVar10,auStack_4c8,0x40);
      }
      else if (__n == 0x30) {
        iVar9 = FUN_000b338e(auStack_508,0x30,"SAE KCK and PMK",local_228,uVar10,auStack_4c8,0x50);
      }
      else {
        if (__n != 0x40) goto LAB_0002b360;
        iVar9 = FUN_000b346a(auStack_508,0x40,"SAE KCK and PMK",local_228,uVar10,auStack_4c8,0x60);
      }
      if (-1 < iVar9) {
        FUN_000202ce(auStack_508,0x40);
        memcpy(*(void **)(param_1 + 0x4c),auStack_4c8,__n);
        *(size_t *)(*(int *)(param_1 + 0x4c) + 0x40) = __n;
        puVar3 = (undefined4 *)(param_1 + 6);
        puVar6 = (undefined4 *)((int)auStack_4c8 + __n);
        do {
          puVar5 = puVar6 + 1;
          *puVar3 = *puVar6;
          puVar3 = puVar3 + 1;
          puVar6 = puVar5;
        } while (puVar5 != (undefined4 *)((int)auStack_4a8 + __n));
        puVar3 = local_228;
        puVar6 = (undefined4 *)(param_1 + 0x26);
        do {
          uVar10 = *puVar3;
          uVar2 = puVar3[1];
          puVar3 = puVar3 + 2;
          *puVar6 = uVar10;
          puVar6[1] = uVar2;
          puVar6 = puVar6 + 2;
        } while (puVar3 != auStack_218);
        FUN_000202ce(auStack_4c8,0xa0);
        uVar10 = 0;
        FUN_000208a8(2,"SAE: KCK",*(int *)(param_1 + 0x4c),
                     *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x40));
        FUN_000208a8(2,"SAE: PMK",(undefined4 *)(param_1 + 6),0x20);
        goto LAB_0002b02c;
      }
    }
  }
LAB_0002b360:
  uVar10 = 0xffffffff;
LAB_0002b02c:
  FUN_00020f40(iVar8);
  FUN_000b13bc(pBVar1,0);
  return uVar10;
}
