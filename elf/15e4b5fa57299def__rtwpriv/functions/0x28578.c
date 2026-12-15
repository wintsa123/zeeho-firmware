// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002fa04、FUN_0002f95c、FUN_0002ef94、FUN_0002f0e0、FUN_0000e878，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 PTR_00039ff4，根据条件分支处理。
// 名称：FUN_00028578
// 地址：0x28578
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00028578(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined *puVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  undefined **ppuVar7;
  uint uVar8;
  uint *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined1 auStack_48 [12];
  undefined **local_3c;
  undefined1 auStack_38 [12];
  undefined1 *local_2c;

  *param_1 = 0x2a;
  param_1[1] = 0;
  FUN_0002fa04(param_2,3);
  ppuVar7 = &PTR_00039ff4;
  iVar1 = FUN_0002f95c((param_2 + 3) - extraout_r1,3);
  for (uVar13 = 3; (uint)(1 << (uVar13 & 0xff)) < (uint)(iVar1 << 2); uVar13 = uVar13 + 1) {
  }
  param_1[4] = param_3;
  uVar6 = 8 << (uVar13 & 0xff);
  param_1[5] = param_4;
  uVar8 = uVar6 + 0x3f & 0xffffffc0;
  param_1[2] = uVar13 - 3;
  param_1[3] = uVar13 - 3;
  if (uVar8 < uVar6) {
    return 1;
  }
  puVar10 = (undefined1 *)0xffffff68;
  if (DAT_0003ef00 < uVar8) {
    uVar13 = uVar6 + 0xfff & 0xfffff000;
    if (uVar13 < uVar6) {
      return 1;
    }
    if (0xffffefff < uVar13) {
      return 1;
    }
    if (DAT_0003ef00 < uVar13) {
      uVar13 = uVar13 + DAT_0003ef20 & ~DAT_0003ef20;
    }
  }
  else if (uVar8 < 0xe01) {
    uVar13 = *(uint *)(&DAT_00035180 + (uint)(byte)(&DAT_00035200)[uVar8 - 1 >> 3] * 4);
  }
  else {
    uVar13 = uVar8 + 0xfff & 0xfffff000;
  }
  if (uVar13 == 0) {
    return 1;
  }
  if (DAT_0003ef00 < uVar13) {
    if (DAT_0003ef1c < 0x40) {
      uVar6 = FUN_0002ef94(0,uVar13,0x40,1);
    }
    else {
      uVar6 = FUN_0002f0e0(0,uVar13,1);
    }
    goto LAB_000288a2;
  }
  if (uVar13 < 0xe01) {
    puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar2 == (undefined1 *)0x0) {
      puVar10 = auStack_38;
      puVar11 = &DAT_0003e498;
      puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar10);
      if (puVar2 == (undefined1 *)0x0) {
        puVar2 = (undefined1 *)FUN_0001f448(8);
        local_2c = puVar2;
        if (puVar2 == (undefined1 *)0x0) goto LAB_0002868c;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 4) = 0;
        iVar1 = FUN_0000e88c(DAT_0003ef54,puVar2);
        if (iVar1 != 0) goto LAB_000286a6;
        goto LAB_000286b2;
      }
    }
LAB_000286ba:
    puVar4 = *(undefined **)(puVar2 + 4);
    if (puVar4 < (undefined *)0x4) {
      if (puVar4 != (undefined *)0x1) {
        puVar4 = (undefined *)FUN_0001ee40(puVar4,1);
        goto LAB_000286ca;
      }
    }
    else {
LAB_000286ca:
      if (puVar4 != (undefined *)0x0) {
        uVar13 = (uint)(byte)ppuVar7[-0x25][uVar13 - 1 >> 3];
        uVar12 = *(undefined4 *)(ppuVar7[-0x36] + uVar13 * 4);
        puVar9 = (uint *)(puVar4 + uVar13 * 0x18 + 0x20);
        if (*(int *)(puVar4 + uVar13 * 0x18 + 0x30) == 0) {
          *(undefined4 *)(puVar4 + uVar13 * 0x18 + 0x28) = 0xffffffff;
LAB_00028716:
          uVar6 = FUN_0001e574(puVar4,puVar9,uVar13);
          if (uVar6 == 0) goto LAB_00028724;
        }
        else {
          iVar1 = *(int *)(puVar4 + uVar13 * 0x18 + 0x30) + -1;
          *(int *)(puVar4 + uVar13 * 0x18 + 0x30) = iVar1;
          if (iVar1 < *(int *)(puVar4 + uVar13 * 0x18 + 0x28)) {
            *(int *)(puVar4 + uVar13 * 0x18 + 0x28) = iVar1;
          }
          uVar6 = *(uint *)(*(int *)(puVar4 + uVar13 * 0x18 + 0x34) + iVar1 * 4);
          if (uVar6 == 0) goto LAB_00028716;
        }
        if (*ppuVar7[-0x21] != '\0') {
          FUN_0002533c(uVar6,ppuVar7[-0x33] + uVar13 * 0x40,1);
        }
        FUN_00008f78(uVar6,0,uVar12);
        uVar8 = *puVar9;
        *puVar9 = uVar8 + 1;
        *(uint *)(puVar4 + uVar13 * 0x18 + 0x24) =
             *(int *)(puVar4 + uVar13 * 0x18 + 0x24) + (uint)(0xfffffffe < uVar8);
        iVar1 = *(int *)(puVar4 + 0x14);
        *(int *)(puVar4 + 0x14) = iVar1 + 1;
        if (iVar1 + 1 != 0x109) goto LAB_000288a2;
        goto LAB_0002886e;
      }
    }
    uVar12 = FUN_000284f0();
    uVar6 = FUN_000253b4(uVar12,uVar13,1);
  }
  else {
    if (DAT_0003ef50 < uVar13) {
LAB_00028874:
      uVar12 = FUN_000284f0();
      uVar6 = FUN_000254c4(uVar12,uVar13,1);
      goto LAB_000288a2;
    }
    puVar11 = &DAT_0003ef54;
    ppuVar7 = (undefined **)FUN_0000e878(DAT_0003ef54);
    if ((ppuVar7 == (undefined **)0x0) &&
       (ppuVar7 = (undefined **)FUN_0001f320(&DAT_0003e498,auStack_48), ppuVar7 == (undefined **)0x0
       )) {
      ppuVar7 = (undefined **)FUN_0001f448(8);
      puVar2 = (undefined1 *)0x0;
      local_3c = ppuVar7;
      if (ppuVar7 == (undefined **)0x0) {
LAB_0002868c:
        pcVar3 = "<jemalloc>: Error allocating TSD for tcache\n";
      }
      else {
        *(undefined1 *)ppuVar7 = 0;
        ppuVar7[1] = (undefined *)0x0;
        iVar1 = FUN_0000e88c(DAT_0003ef54,ppuVar7);
        puVar2 = (undefined1 *)0x0;
        if (iVar1 == 0) {
          FUN_0001f37e(&DAT_0003e498,auStack_48);
          goto LAB_000287e2;
        }
LAB_000286a6:
        pcVar3 = "<jemalloc>: Error setting TSD for tcache\n";
      }
      FUN_0001f598(pcVar3);
      FUN_0000d860();
LAB_000286b2:
      FUN_0001f37e(puVar11,puVar10);
      goto LAB_000286ba;
    }
LAB_000287e2:
    puVar4 = ppuVar7[1];
    if (puVar4 < (undefined *)0x4) {
      if (puVar4 == (undefined *)0x1) goto LAB_00028874;
      puVar4 = (undefined *)FUN_0001ee40(puVar4,1);
    }
    if (puVar4 == (undefined *)0x0) goto LAB_00028874;
    iVar1 = (uVar13 + 0xfff >> 0xc) + 0x1e;
    if (*(int *)(puVar4 + iVar1 * 0x18 + 0x30) == 0) {
      *(undefined4 *)(puVar4 + iVar1 * 0x18 + 0x28) = 0xffffffff;
LAB_00028838:
      uVar6 = FUN_000254c4(*(undefined4 *)(puVar4 + 0x10),uVar13 + 0xfff & 0xfffff000,1);
      if (uVar6 != 0) goto LAB_0002885e;
LAB_00028724:
      uVar6 = 0;
      goto LAB_000288a2;
    }
    iVar5 = *(int *)(puVar4 + iVar1 * 0x18 + 0x30) + -1;
    *(int *)(puVar4 + iVar1 * 0x18 + 0x30) = iVar5;
    if (iVar5 < *(int *)(puVar4 + iVar1 * 0x18 + 0x28)) {
      *(int *)(puVar4 + iVar1 * 0x18 + 0x28) = iVar5;
    }
    uVar6 = *(uint *)(*(int *)(puVar4 + iVar1 * 0x18 + 0x34) + iVar5 * 4);
    if (uVar6 == 0) goto LAB_00028838;
    FUN_00008f78(uVar6,0);
    uVar13 = *(uint *)(puVar4 + iVar1 * 0x18 + 0x20);
    *(uint *)(puVar4 + iVar1 * 0x18 + 0x20) = uVar13 + 1;
    *(uint *)(puVar4 + iVar1 * 0x18 + 0x24) =
         *(int *)(puVar4 + iVar1 * 0x18 + 0x24) + (uint)(0xfffffffe < uVar13);
LAB_0002885e:
    iVar1 = *(int *)(puVar4 + 0x14);
    *(int *)(puVar4 + 0x14) = iVar1 + 1;
    if (iVar1 + 1 != 0x109) goto LAB_000288a2;
LAB_0002886e:
    FUN_0001e888(puVar4);
  }
LAB_000288a2:
  param_1[6] = uVar6;
  if (uVar6 < 2) {
    return 1 - uVar6;
  }
  return 0;
}
