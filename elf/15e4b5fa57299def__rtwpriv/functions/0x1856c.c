// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f0e0、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003ef00，根据条件分支处理。
// 名称：FUN_0001856c
// 地址：0x1856c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint * FUN_0001856c(void)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *unaff_r9;
  int iVar15;
  uint *local_8c;
  undefined1 auStack_88 [12];
  uint *local_7c;
  uint auStack_78 [3];
  undefined1 *local_6c;
  undefined4 auStack_68 [3];
  uint *local_5c;
  undefined1 auStack_58 [12];
  uint *local_4c;
  undefined1 auStack_48 [12];
  undefined1 *local_3c;
  undefined4 auStack_38 [3];
  undefined1 *local_2c;

  puVar12 = &DAT_0003ef00;
  if (DAT_0003ef00 < 0x40) {
    puVar1 = (uint *)FUN_0002f0e0(0,0x40,0);
    goto LAB_000186cc;
  }
  puVar1 = (uint *)FUN_0000e878(DAT_0003ef54);
  if (puVar1 == (uint *)0x0) {
    puVar14 = auStack_88;
    unaff_r9 = &DAT_0003e498;
    puVar1 = (uint *)FUN_0001f320(&DAT_0003e498,puVar14);
    if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)FUN_0001f448(8);
      local_7c = puVar1;
      if (puVar1 == (uint *)0x0) goto LAB_000185c2;
      *(undefined1 *)puVar1 = 0;
      puVar1[1] = 0;
      iVar4 = FUN_0000e88c(DAT_0003ef54,puVar1);
      if (iVar4 == 0) goto LAB_000185e8;
      goto LAB_000185da;
    }
  }
  do {
    uVar3 = puVar1[1];
    if (uVar3 < 4) {
      if (uVar3 != 1) {
        uVar3 = FUN_0001ee40(uVar3,1);
        goto LAB_00018600;
      }
LAB_000186b0:
      uVar6 = FUN_000184d8();
      puVar1 = (uint *)FUN_000253b4(uVar6,0x40,0);
    }
    else {
LAB_00018600:
      if (uVar3 == 0) goto LAB_000186b0;
      unaff_r9 = (undefined4 *)0x7;
      puVar9 = (uint *)(uVar3 + 200);
      if (*(int *)(uVar3 + 0xd8) == 0) {
        *(undefined4 *)(uVar3 + 0xd0) = 0xffffffff;
LAB_00018646:
        puVar1 = (uint *)FUN_0001e574(uVar3,puVar9,7);
        if (puVar1 != (uint *)0x0) goto LAB_00018656;
      }
      else {
        iVar4 = *(int *)(uVar3 + 0xd8) + -1;
        *(int *)(uVar3 + 0xd8) = iVar4;
        if (iVar4 < *(int *)(uVar3 + 0xd0)) {
          *(int *)(uVar3 + 0xd0) = iVar4;
        }
        puVar1 = *(uint **)(*(int *)(uVar3 + 0xdc) + iVar4 * 4);
        if (puVar1 == (uint *)0x0) goto LAB_00018646;
LAB_00018656:
        if (DAT_0003e3d4 == '\0') {
          if (DAT_0003e3f0 != '\0') {
            FUN_00008f78(puVar1,0,0x40);
          }
        }
        else {
          FUN_0002533c(puVar1,&DAT_0003e7e8,0);
        }
        uVar7 = *puVar9;
        *puVar9 = uVar7 + 1;
        *(uint *)(uVar3 + 0xcc) = *(int *)(uVar3 + 0xcc) + (uint)(0xfffffffe < uVar7);
        iVar4 = *(int *)(uVar3 + 0x14) + 1;
        *(int *)(uVar3 + 0x14) = iVar4;
        if (iVar4 == 0x109) {
          FUN_0001e888(uVar3);
        }
      }
    }
LAB_000186cc:
    if (puVar1 == (uint *)0x0) {
      return (uint *)0x0;
    }
    local_8c = puVar1;
    iVar4 = FUN_00028578(puVar1,0x40,0x18265,&LAB_0001819c_1);
    puVar9 = local_8c;
    if (iVar4 == 0) {
      uVar3 = *puVar12;
      local_8c[7] = 0;
      if (uVar3 < 0x200) {
        uVar3 = FUN_0002f0e0(0,0x200,0);
      }
      else {
        puVar1 = (uint *)FUN_0000e878(DAT_0003ef54);
        if (puVar1 == (uint *)0x0) {
          puVar14 = auStack_58;
          puVar1 = (uint *)FUN_0001f320(&DAT_0003e498,puVar14);
          if (puVar1 == (uint *)0x0) {
            puVar1 = (uint *)FUN_0001f448(8);
            puVar12 = (uint *)0x0;
            local_4c = puVar1;
            if (puVar1 == (uint *)0x0) goto LAB_000185c2;
            *(undefined1 *)puVar1 = 0;
            puVar1[1] = 0;
            iVar4 = FUN_0000e88c(DAT_0003ef54,puVar1);
            puVar12 = (uint *)0x0;
            if (iVar4 != 0) goto LAB_000185da;
            FUN_0001f37e(&DAT_0003e498,puVar14);
          }
        }
        uVar7 = puVar1[1];
        if (uVar7 < 4) {
          if (uVar7 != 1) {
            uVar7 = FUN_0001ee40(uVar7,1);
            goto LAB_00018962;
          }
        }
        else {
LAB_00018962:
          if (uVar7 != 0) {
            puVar12 = (uint *)(uVar7 + 0x1e8);
            if (*(int *)(uVar7 + 0x1f8) == 0) {
              *(undefined4 *)(uVar7 + 0x1f0) = 0xffffffff;
LAB_000189b2:
              uVar3 = FUN_0001e574(uVar7,puVar12,0x13);
              if (uVar3 == 0) goto LAB_00018a30;
            }
            else {
              iVar4 = *(int *)(uVar7 + 0x1f8) + -1;
              *(int *)(uVar7 + 0x1f8) = iVar4;
              if (iVar4 < *(int *)(uVar7 + 0x1f0)) {
                *(int *)(uVar7 + 0x1f0) = iVar4;
              }
              uVar3 = *(uint *)(*(int *)(uVar7 + 0x1fc) + iVar4 * 4);
              if (uVar3 == 0) goto LAB_000189b2;
            }
            if (DAT_0003e3d4 == '\0') {
              if (DAT_0003e3f0 != '\0') {
                FUN_00008f78(uVar3,0,0x200);
              }
            }
            else {
              FUN_0002533c(uVar3,&DAT_0003eae8,0);
            }
            uVar8 = *puVar12;
            *puVar12 = uVar8 + 1;
            *(uint *)(uVar7 + 0x1ec) = *(int *)(uVar7 + 0x1ec) + (uint)(0xfffffffe < uVar8);
            iVar4 = *(int *)(uVar7 + 0x14) + 1;
            *(int *)(uVar7 + 0x14) = iVar4;
            if (iVar4 == 0x109) {
              FUN_0001e888(uVar7);
            }
            goto LAB_00018a30;
          }
        }
        uVar6 = FUN_000184d8();
        uVar3 = FUN_000253b4(uVar6,0x200,0);
      }
LAB_00018a30:
      puVar9[8] = uVar3;
      if (local_8c[8] != 0) {
        *(undefined1 *)(local_8c + 0xe) = 0;
        local_8c[10] = (uint)local_8c;
        local_8c[0xb] = 0;
        *(undefined1 *)((int)local_8c + 0x39) = 0;
        *(undefined1 *)((int)local_8c + 0x3a) = 0;
        FUN_00018234(&local_8c);
        return local_8c;
      }
      FUN_000288ec();
      puVar9 = local_8c;
      puVar10 = (uint *)((uint)local_8c & ~DAT_0003ef20);
      if (puVar10 == local_8c) {
LAB_00018c24:
        FUN_0002f14c(puVar10);
        return (uint *)0x0;
      }
      unaff_r9 = (undefined4 *)((uint)((int)local_8c - (int)puVar10) >> 0xc);
      puVar13 = (undefined1 *)puVar10[((int)unaff_r9 - DAT_0003ef2c) * 3 + 8];
      puVar1 = puVar9;
      puVar12 = puVar10;
      if (((uint)puVar13 & 2) == 0) {
        puVar5 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
        if (puVar5 == (undefined1 *)0x0) {
          puVar5 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_48);
          if (puVar5 == (undefined1 *)0x0) {
            puVar5 = (undefined1 *)FUN_0001f448(8);
            puVar14 = puVar13;
            local_3c = puVar5;
            if (puVar5 == (undefined1 *)0x0) {
LAB_000185c2:
              pcVar2 = "<jemalloc>: Error allocating TSD for tcache\n";
              goto LAB_000185e0;
            }
            *puVar5 = 0;
            *(undefined4 *)(puVar5 + 4) = 0;
            iVar4 = FUN_0000e88c(DAT_0003ef54,puVar5);
            if (iVar4 != 0) goto LAB_000185da;
            FUN_0001f37e(&DAT_0003e498,auStack_48);
          }
        }
        uVar3 = *(uint *)(puVar5 + 4);
        if (uVar3 < 4) {
          if (uVar3 != 1) {
            uVar3 = FUN_0001ee40(uVar3,0);
            goto LAB_00018adc;
          }
        }
        else {
LAB_00018adc:
          if (uVar3 != 0) {
            uVar7 = ((uint)puVar13 & 0xfff) >> 4;
            if (DAT_0003e3d4 != '\0') {
              FUN_0002535c(puVar9,&DAT_0003e628 + uVar7 * 0x10);
            }
            iVar11 = uVar7 * 0x18 + uVar3;
            iVar4 = iVar11 + 0x20;
            uVar8 = *(uint *)(iVar11 + 0x30);
            if (uVar8 == *(uint *)(DAT_0003ef48 + uVar7 * 4)) {
              FUN_0001e5a8(iVar4,uVar7,uVar8 >> 1,uVar3);
            }
            goto LAB_00018bf4;
          }
        }
        uVar3 = *puVar10;
        goto LAB_00018b2a;
      }
      puVar14 = (undefined1 *)((uint)puVar13 & 0xfffff000);
      if (puVar14 <= DAT_0003ef50) {
        puVar5 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
        if (puVar5 == (undefined1 *)0x0) {
          unaff_r9 = auStack_38;
          puVar5 = (undefined1 *)FUN_0001f320(&DAT_0003e498,unaff_r9);
          if (puVar5 == (undefined1 *)0x0) {
            puVar5 = (undefined1 *)FUN_0001f448(8);
            local_2c = puVar5;
            if (puVar5 == (undefined1 *)0x0) goto LAB_000185c2;
            *puVar5 = 0;
            *(undefined4 *)(puVar5 + 4) = 0;
            iVar4 = FUN_0000e88c(DAT_0003ef54,puVar5);
            if (iVar4 != 0) goto LAB_000185da;
            FUN_0001f37e(&DAT_0003e498,unaff_r9);
          }
        }
        uVar3 = *(uint *)(puVar5 + 4);
        if (uVar3 < 4) {
          if (uVar3 == 1) goto LAB_00018c1a;
          uVar3 = FUN_0001ee40(uVar3,0);
        }
        if (uVar3 != 0) {
          iVar11 = ((uint)puVar13 >> 0xc) + 0x1e;
          if (DAT_0003e3d4 != '\0') {
            FUN_00008f78(puVar9,0x5a,puVar14);
          }
          iVar15 = iVar11 * 0x18 + uVar3;
          iVar4 = iVar15 + 0x20;
          uVar7 = *(uint *)(iVar15 + 0x30);
          if (uVar7 == *(uint *)(DAT_0003ef48 + iVar11 * 4)) {
            FUN_0001e740(iVar4,iVar11,uVar7 >> 1,uVar3);
          }
LAB_00018bf4:
          *(uint **)(*(int *)(iVar4 + 0x14) + *(int *)(iVar4 + 0x10) * 4) = puVar9;
          *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
          iVar4 = *(int *)(uVar3 + 0x14) + 1;
          *(int *)(uVar3 + 0x14) = iVar4;
          if (iVar4 != 0x109) {
            return (uint *)0x0;
          }
          goto LAB_00018c14;
        }
      }
LAB_00018c1a:
      uVar3 = *puVar10;
LAB_000188e2:
      FUN_00025ad0(uVar3,puVar10,puVar9);
      return (uint *)0x0;
    }
    puVar10 = (uint *)((uint)local_8c & ~DAT_0003ef20);
    if (puVar10 == local_8c) goto LAB_00018c24;
    unaff_r9 = (undefined4 *)((uint)((int)local_8c - (int)puVar10) >> 0xc);
    puVar13 = (undefined1 *)puVar10[((int)unaff_r9 - DAT_0003ef2c) * 3 + 8];
    puVar1 = puVar10;
    if (((uint)puVar13 & 2) != 0) {
      puVar14 = (undefined1 *)((uint)puVar13 & 0xfffff000);
      if (puVar14 <= DAT_0003ef50) {
        puVar12 = (uint *)FUN_0000e878(DAT_0003ef54);
        if (puVar12 == (uint *)0x0) {
          unaff_r9 = auStack_68;
          puVar12 = (uint *)FUN_0001f320(&DAT_0003e498,unaff_r9);
          if (puVar12 == (uint *)0x0) {
            puVar12 = (uint *)FUN_0001f448(8);
            local_5c = puVar12;
            if (puVar12 == (uint *)0x0) goto LAB_000185c2;
            *(undefined1 *)puVar12 = 0;
            puVar12[1] = 0;
            iVar4 = FUN_0000e88c(DAT_0003ef54,puVar12);
            if (iVar4 != 0) goto LAB_000185da;
            FUN_0001f37e(&DAT_0003e498,unaff_r9);
          }
        }
        uVar3 = puVar12[1];
        if (uVar3 < 4) {
          if (uVar3 == 1) goto LAB_000188dc;
          uVar3 = FUN_0001ee40(uVar3,0);
        }
        if (uVar3 != 0) {
          iVar4 = ((uint)puVar13 >> 0xc) + 0x1e;
          if (DAT_0003e3d4 != '\0') {
            FUN_00008f78(puVar9,0x5a,puVar14);
          }
          iVar15 = iVar4 * 0x18 + uVar3;
          iVar11 = iVar15 + 0x20;
          uVar7 = *(uint *)(iVar15 + 0x30);
          if (uVar7 == *(uint *)(DAT_0003ef48 + iVar4 * 4)) {
            FUN_0001e740(iVar11,iVar4,uVar7 >> 1,uVar3);
          }
          goto LAB_000188bc;
        }
      }
LAB_000188dc:
      uVar3 = *puVar10;
      goto LAB_000188e2;
    }
    puVar5 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar5 != (undefined1 *)0x0) goto LAB_00018786;
    puVar5 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_78);
    if (puVar5 != (undefined1 *)0x0) goto LAB_00018786;
    puVar5 = (undefined1 *)FUN_0001f448(8);
    puVar12 = auStack_78;
    puVar14 = puVar13;
    local_6c = puVar5;
    if (puVar5 == (undefined1 *)0x0) goto LAB_000185c2;
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 4) = 0;
    iVar4 = FUN_0000e88c(DAT_0003ef54,puVar5);
    if (iVar4 == 0) break;
LAB_000185da:
    pcVar2 = "<jemalloc>: Error setting TSD for tcache\n";
LAB_000185e0:
    FUN_0001f598(pcVar2);
    FUN_0000d860();
LAB_000185e8:
    FUN_0001f37e(unaff_r9,puVar14);
  } while( true );
  FUN_0001f37e(&DAT_0003e498,auStack_78);
LAB_00018786:
  uVar3 = *(uint *)(puVar5 + 4);
  if (uVar3 < 4) {
    if (uVar3 == 1) goto LAB_000187e6;
    uVar3 = FUN_0001ee40(uVar3,0);
  }
  if (uVar3 != 0) {
    uVar7 = ((uint)puVar13 & 0xfff) >> 4;
    if (DAT_0003e3d4 != '\0') {
      FUN_0002535c(puVar9,&DAT_0003e628 + uVar7 * 0x10);
    }
    iVar4 = uVar7 * 0x18 + uVar3;
    iVar11 = iVar4 + 0x20;
    uVar8 = *(uint *)(iVar4 + 0x30);
    if (uVar8 == *(uint *)(DAT_0003ef48 + uVar7 * 4)) {
      FUN_0001e5a8(iVar11,uVar7,uVar8 >> 1,uVar3);
    }
LAB_000188bc:
    *(uint **)(*(int *)(iVar11 + 0x14) + *(int *)(iVar11 + 0x10) * 4) = puVar9;
    *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + 1;
    iVar4 = *(int *)(uVar3 + 0x14) + 1;
    *(int *)(uVar3 + 0x14) = iVar4;
    if (iVar4 != 0x109) {
      return (uint *)0x0;
    }
LAB_00018c14:
    FUN_0001e888(uVar3);
    return (uint *)0x0;
  }
LAB_000187e6:
  uVar3 = *puVar10;
LAB_00018b2a:
  FUN_00025a10(uVar3,puVar10,puVar9,unaff_r9);
  return (uint *)0x0;
}
