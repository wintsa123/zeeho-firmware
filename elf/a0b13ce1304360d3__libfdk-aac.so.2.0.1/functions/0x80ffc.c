// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00074810、FUN_000a8b30、FUN_000748f4、LZCOUNT、FUN_00074880，操作全局量 LAB_000811b8、LAB_000811c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00080ffc
// 地址：0x80ffc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00080ffc(int param_1,int *param_2,int param_3,undefined4 param_4,uint param_5,int param_6)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  char cVar24;
  void *pvVar25;
  int iVar26;
  int *piVar27;
  int *piVar28;
  uint local_474;
  uint local_470;
  uint local_46c;
  uint local_468;
  int *local_454;
  uint local_44c;
  int local_440;
  int local_42c;
  int local_428 [127];
  int iStack_22c;
  int local_228 [129];

  iVar15 = *(int *)(param_1 + 0x2d8c);
  local_470 = *(uint *)(iVar15 + 0x24);
  local_454 = *(int **)(iVar15 + 0x28);
  uVar9 = param_5 & 0x20;
  iVar10 = *(int *)(iVar15 + 0x68);
  iVar11 = *(int *)(iVar15 + 0x6c);
  local_474 = (uint)*(byte *)(param_2 + 0xb);
  if (*param_2 == 3) {
    iVar12 = *(int *)(param_1 + 0x2f88);
    local_44c = 1;
  }
  else {
    local_44c = (uint)(*param_2 == 2);
    if (*(char *)((int)param_2 + 5) != '\0') {
      local_44c = 0;
    }
    if (local_44c == 0) {
      local_474 = *(uint *)(iVar15 + 0x1c);
      iVar12 = *(int *)(param_1 + 0x2f88);
    }
    else {
      iVar12 = *(int *)(param_1 + 0x2f88);
    }
  }
  if (iVar12 == 0) {
    local_470 = *(uint *)(iVar15 + 0x1c);
    local_454 = (int *)local_470;
  }
  piVar19 = local_454;
  FUN_00074810(param_1);
  iVar12 = *(int *)(param_1 + 0x2d90);
  uVar16 = local_474 - local_470 & ~((int)(local_474 - local_470) >> 0x1f);
  uVar21 = *(uint *)(iVar12 + 0x18);
  iVar15 = *(int *)(param_1 + 0x2d8c);
  uVar13 = (uint)*(byte *)(param_2 + 0xb);
  if ((int)uVar21 <= (int)(uint)*(byte *)(param_2 + 0xb)) {
    uVar13 = uVar21;
  }
  *(uint *)(iVar12 + 0x20) = uVar13;
  uVar17 = (uint)*(byte *)((int)param_2 + 0x2d);
  if ((int)uVar21 <= (int)(uint)*(byte *)((int)param_2 + 0x2d)) {
    uVar17 = uVar21;
  }
  *(uint *)(iVar12 + 0x24) = uVar17;
  *(uint *)(iVar15 + 0x24) = uVar13;
  *(uint *)(iVar15 + 0x28) = uVar17;
  uVar13 = (uint)*(byte *)(param_2 + 2) *
           ((uint)*(byte *)(param_3 + 0x95) - (uint)*(byte *)((int)param_2 + 6));
  uVar21 = uVar13 & ~((int)uVar13 >> 0x1f);
  local_468 = local_470;
  if ((param_5 & 4) == 0) {
    uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48);
    local_46c = local_470;
    if (uVar9 == 0) {
      if ((int)uVar21 < (int)uVar17) {
        uVar17 = uVar21;
        piVar27 = (int *)(uVar21 * 4 + iVar11);
        piVar23 = (int *)(iVar10 + uVar21 * 4);
        do {
          uVar17 = uVar17 + 1;
          FUN_000a8b30(*piVar23 + local_470 * 4,uVar16 << 2);
          FUN_000a8b30(*piVar27 + local_470 * 4,uVar16 << 2);
          piVar27 = piVar27 + 1;
          piVar23 = piVar23 + 1;
        } while ((int)uVar17 < (int)(uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48));
      }
      if ((int)local_474 <= (int)local_470) {
        local_468 = local_474;
      }
      if ((int)local_470 < (int)local_474) {
        local_46c = local_474;
      }
      iVar15 = (local_468 + 0xad) * 4;
      iVar12 = (local_46c - local_468 & ~((int)(local_46c - local_468) >> 0x1f)) << 2;
      FUN_000a8b30(param_1 + iVar15,iVar12);
      FUN_000a8b30(iVar15 + 0x80 + param_1,iVar12);
      FUN_000a8b30(iVar15 + 0x700 + param_1,iVar12);
      FUN_000a8b30(iVar15 + 0x780 + param_1,iVar12);
    }
    else {
      if ((int)uVar21 < (int)uVar17) {
        uVar17 = uVar21;
        piVar27 = (int *)(iVar10 + uVar21 * 4);
        do {
          uVar17 = uVar17 + 1;
          FUN_000a8b30(*piVar27 + local_470 * 4,uVar16 << 2);
          piVar27 = piVar27 + 1;
        } while ((int)uVar17 < (int)(uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48));
      }
      if ((int)local_474 <= (int)local_470) {
        local_468 = local_474;
      }
      if ((int)local_470 < (int)local_474) {
        local_46c = local_474;
      }
      iVar15 = (local_468 + 0xad) * 4;
      iVar12 = (local_46c - local_468 & ~((int)(local_46c - local_468) >> 0x1f)) << 2;
      FUN_000a8b30(param_1 + iVar15,iVar12);
      FUN_000a8b30(iVar15 + 0x80 + param_1,iVar12);
    }
  }
  else {
    local_46c = local_474;
  }
  if (0 < (int)uVar13) {
    if ((int)local_470 < (int)local_474) {
      uVar17 = 0;
      local_468 = local_470;
      local_454 = (int *)local_470;
      iVar15 = *(int *)(*(int *)(param_1 + 0x2d8c) + 0x50);
      iVar12 = *(int *)(*(int *)(param_1 + 0x2d8c) + 0x48);
      local_46c = (uint)piVar19;
      if ((int)local_474 <= (int)piVar19) {
        local_46c = local_474;
      }
    }
    else {
      local_46c = local_470;
      local_468 = local_474;
      iVar15 = *(int *)(*(int *)(param_1 + 0x2d8c) + 0x48);
      iVar12 = *(int *)(*(int *)(param_1 + 0x2d8c) + 0x50);
      uVar17 = local_470;
    }
    iVar12 = 0xf - iVar12;
    iVar18 = -iVar15 + 0xf;
    if (uVar9 == 0) {
      iVar26 = iVar11;
    }
    else {
      iVar26 = 0;
    }
    iVar20 = FUN_000748f4(iVar10,iVar26,local_468,local_46c,0,uVar21);
    iVar22 = 0;
    if (iVar20 != 0) {
      iVar22 = LZCOUNT(iVar20) + -1;
    }
    iVar15 = -iVar15 + 0x1f;
    if (iVar15 <= iVar22) {
      iVar22 = iVar15;
    }
    iVar15 = iVar12 - (iVar18 - iVar22);
    if (iVar15 < 0) {
      iVar15 = iVar12 - iVar18;
      if (iVar15 < 0) {
        iVar15 = iVar18 - iVar12;
        local_468 = uVar17;
        if ((int)local_470 < (int)local_474) {
          *(int *)(*(int *)(param_1 + 0x2d8c) + 0x48) = 0xf - iVar18;
          local_46c = (uint)local_454;
        }
        else {
          local_46c = (uint)local_454;
          *(int *)(*(int *)(param_1 + 0x2d8c) + 0x50) = 0xf - iVar18;
        }
      }
    }
    else {
      FUN_00074880(iVar10,iVar26,local_468,local_46c,0,uVar21,iVar22);
    }
    if (uVar9 == 0) {
      piVar19 = (int *)(iVar10 + -4);
      piVar27 = (int *)(iVar11 + -4);
      iVar12 = 0;
      do {
        piVar19 = piVar19 + 1;
        iVar12 = iVar12 + 1;
        FUN_000a82e8(*piVar19 + local_468 * 4,local_46c - local_468,-iVar15);
        piVar27 = piVar27 + 1;
        FUN_000a82e8(*piVar27 + local_468 * 4,local_46c - local_468,-iVar15);
      } while (iVar12 < (int)uVar21);
    }
    else {
      iVar12 = 0;
      piVar19 = (int *)(iVar10 + -4);
      do {
        piVar19 = piVar19 + 1;
        iVar12 = iVar12 + 1;
        FUN_000a82e8(*piVar19 + local_468 * 4,local_46c - local_468,-iVar15);
      } while (iVar12 < (int)uVar21);
    }
  }
  iVar15 = FUN_0007dc2c(param_1 + 0x298,(char)param_2[0xb],param_2 + 0x29,
                        *(undefined1 *)((int)param_2 + 0x2b),(int)param_2 + 0x9e,
                        *(undefined1 *)((int)param_2 + 0x2a),*(undefined1 *)((int)param_2 + 0x2d),
                        param_2[3]);
  if (iVar15 != 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x2f84) = 0;
  if ((local_44c & param_5 >> 8) == 0) {
LAB_000811b8:
    cVar24 = *(char *)(param_6 + 0x3ff);
LAB_000811c0:
    iVar18 = *(int *)(param_1 + 0x2d8c);
    iVar12 = *(int *)(iVar18 + 0x44);
    iVar26 = *(int *)(iVar18 + 0x48);
    if (iVar12 == iVar26) {
      iVar22 = 0;
      goto LAB_00081374;
    }
    if (0 < (int)uVar13) goto LAB_000811d8;
    if (cVar24 == '\x01') {
      bVar14 = false;
      iVar22 = 0;
      goto LAB_000814e4;
    }
LAB_0008137c:
    iVar15 = *(int *)(param_1 + 0x298);
    goto LAB_00081380;
  }
  iVar15 = FUN_0007ad24(*(undefined4 *)(param_1 + 0x2d88),param_2 + 0x10,param_2 + 10);
  if (iVar15 != 0) {
    return;
  }
  piVar27 = (int *)(param_1 + 0x2d88);
  pvVar25 = (void *)(param_1 + 0x2b4);
  uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48);
  piVar19 = (int *)(param_1 + 0x2f80);
  iVar15 = 0;
  do {
    memcpy(pvVar25,*(void **)(*(int *)(param_1 + 0x2f7c) +
                             (((*(int *)(*piVar27 + 0x28) + -2) - uVar17) + iVar15) * 4),
           *(int *)(*piVar27 + 0x2c) << 2);
    pvVar7 = (void *)((int)pvVar25 + 0x700);
    pvVar25 = (void *)((int)pvVar25 + 0x80);
    memcpy(pvVar7,*(void **)(*piVar19 +
                            (((*(int *)(*piVar27 + 0x28) + -2) -
                             (uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48)) + iVar15) * 4),
           *(int *)(*piVar27 + 0x2c) << 2);
    iVar12 = *(int *)(param_1 + 0x298);
    uVar17 = (uint)*(byte *)(iVar12 + 0x48);
    bVar14 = iVar15 <= (int)uVar17;
    iVar15 = iVar15 + 1;
  } while (bVar14);
  piVar23 = &local_42c;
  piVar28 = &iStack_22c;
  iVar26 = param_1 + 0x10b4;
  *(undefined1 *)(param_1 + 0x2f84) = 1;
  iVar15 = iVar26;
  iVar18 = 0;
  do {
    piVar23 = piVar23 + 1;
    *piVar23 = iVar15;
    piVar28 = piVar28 + 1;
    *piVar28 = iVar15 + 0xe00;
    iVar15 = iVar15 + 0x100;
    uVar17 = (uint)*(byte *)(iVar12 + 0x48);
    bVar14 = iVar18 <= (int)uVar17;
    iVar18 = iVar18 + 1;
  } while (bVar14);
  local_440 = *(int *)(param_1 + 0x2d88);
  iVar15 = *(int *)(local_440 + 0x28);
  if (0 < iVar15) {
    piVar23 = (int *)(*(int *)(param_1 + 0x2f7c) + -4);
    piVar28 = (int *)(*piVar19 + -4);
    iVar18 = 0;
    while( true ) {
      piVar23 = piVar23 + 1;
      local_428[uVar17 + iVar18 + 2] = *piVar23;
      piVar28 = piVar28 + 1;
      iVar22 = (uint)*(byte *)(iVar12 + 0x48) + iVar18;
      iVar18 = iVar18 + 1;
      local_228[iVar22 + 2] = *piVar28;
      if (iVar18 == iVar15) break;
      uVar17 = (uint)*(byte *)(iVar12 + 0x48);
    }
    if (-1 < (int)(param_5 << 0x18)) {
      piVar28 = (int *)(*(int *)(param_1 + 0x2f78) + -4);
      piVar23 = (int *)(*(int *)(param_1 + 0x2f74) + -4);
      iVar18 = iVar15;
      do {
        piVar23 = piVar23 + 1;
        local_428[(uint)*(byte *)(iVar12 + 0x48) + iVar18 + 2] = *piVar23;
        piVar28 = piVar28 + 1;
        iVar22 = (uint)*(byte *)(iVar12 + 0x48) + iVar18;
        iVar18 = iVar18 + 1;
        local_228[iVar22 + 2] = *piVar28;
      } while (iVar15 * 2 != iVar18);
      uVar17 = (uint)*(byte *)(iVar12 + 0x48);
      goto LAB_000818a2;
    }
LAB_0008172a:
    cVar24 = *(char *)(param_6 + 0x3ff);
    if (cVar24 == '\0') {
      uVar5 = FUN_0007c724(local_440);
      iVar15 = *(int *)(param_1 + 0x2d88);
      iVar12 = *(int *)(iVar15 + 0x28);
      if (iVar12 < 2) {
        iVar18 = *(int *)(param_1 + 0x298);
      }
      else {
        piVar23 = (int *)(*(int *)(param_1 + 0x2f74) + -4);
        iVar18 = *(int *)(param_1 + 0x298);
        piVar28 = (int *)(*(int *)(param_1 + 0x2f78) + -4);
        iVar22 = 0;
        do {
          iVar20 = iVar22 + iVar12;
          piVar23 = piVar23 + 1;
          iVar22 = iVar22 + 1;
          local_428[(uint)*(byte *)(iVar18 + 0x48) + iVar20 + 2] = *piVar23;
          piVar28 = piVar28 + 1;
          local_228[iVar20 + (uint)*(byte *)(iVar18 + 0x48) + 2] = *piVar28;
          local_42c = param_1;
        } while (iVar22 < iVar12 / 2);
      }
      local_454 = local_428;
      iVar22 = iVar12 / 2 + 2 + (uint)*(byte *)(iVar18 + 0x48);
      FUN_0007b170(iVar15,local_454 + iVar22,local_228 + iVar22,iVar12,local_454,local_228,iVar26,
                   param_1 + 0x1eb4,*(undefined1 *)(param_3 + 0x97),
                   (int)*(short *)(param_1 + 0x2d7a),(int)*(short *)(param_1 + 0x2d7c),
                   *(int *)(param_1 + 0x2d8c) + 0x4c,(char)param_2[2],*(undefined1 *)(param_6 + 6),
                   (uint)*(byte *)(iVar18 + 0x48),2);
      FUN_0007ffb4(uVar5,local_454,local_228,*(undefined4 *)(*(int *)(param_1 + 0x2d88) + 0x28),
                   *(undefined1 *)(*(int *)(param_1 + 0x298) + 0x48),2);
      goto LAB_00081926;
    }
    goto LAB_000811c0;
  }
  if ((int)(param_5 << 0x18) < 0) goto LAB_0008172a;
LAB_000818a2:
  local_454 = local_428;
  if (*(char *)(param_6 + 0x3ff) == '\0') {
    FUN_0007b170(local_440,local_454 + uVar17 + 2,local_228 + uVar17 + 2,iVar15,local_454,local_228,
                 iVar26,param_1 + 0x1eb4,0,(int)*(short *)(param_1 + 0x2d7a),
                 (int)*(short *)(param_1 + 0x2d7a),*(int *)(param_1 + 0x2d8c) + 0x4c,
                 (char)param_2[2],*(undefined1 *)(param_6 + 6),uVar17,3);
    local_440 = *(int *)(param_1 + 0x2d88);
    uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48);
    iVar15 = *(int *)(local_440 + 0x28);
  }
  iVar12 = uVar17 + iVar15 + 2;
  FUN_0007b170(local_440,local_454 + iVar12,local_228 + iVar12,iVar15,local_454,local_228,iVar26,
               param_1 + 0x1eb4,*(undefined1 *)(param_3 + 0x97),(int)*(short *)(param_1 + 0x2d7a),
               (int)*(short *)(param_1 + 0x2d7c),*(int *)(param_1 + 0x2d8c) + 0x4c,(char)param_2[2],
               *(undefined1 *)(param_6 + 6),uVar17,2);
LAB_00081926:
  cVar24 = *(char *)(param_6 + 0x3ff);
  if (cVar24 != '\0') goto LAB_000811c0;
  iVar15 = *(int *)(param_1 + 0x298);
  if ((int)uVar21 < (int)(uint)*(byte *)(iVar15 + 0x48)) {
    piVar23 = (int *)(param_1 + 0x2d8c);
    pvVar25 = (void *)(param_1 + uVar21 * 0x100 + 0x12b4);
    uVar17 = uVar21;
    do {
      memcpy(*(void **)(*(int *)(*piVar23 + 0x68) + uVar17 * 4),pvVar25,0x100);
      pvVar7 = (void *)((int)pvVar25 + 0xe00);
      pvVar25 = (void *)((int)pvVar25 + 0x100);
      iVar15 = uVar17 * 4;
      uVar17 = uVar17 + 1;
      memcpy(*(void **)(*(int *)(*piVar23 + 0x6c) + iVar15),pvVar7,0x100);
      uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48);
    } while ((int)uVar17 < (int)uVar8);
    if ((int)uVar8 <= (int)uVar21) goto LAB_000811b8;
    uVar17 = uVar21;
    do {
      memcpy(*(void **)(*(int *)(*piVar23 + 0x68) + uVar17 * 4),
             *(void **)(*(int *)(param_1 + 0x2f7c) +
                       ((*(int *)(*piVar27 + 0x28) - uVar8) + uVar17) * 4),local_474 << 2);
      iVar15 = uVar17 * 4;
      iVar12 = (*(int *)(*piVar27 + 0x28) - (uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48)) +
               uVar17;
      uVar17 = uVar17 + 1;
      memcpy(*(void **)(*(int *)(*piVar23 + 0x6c) + iVar15),*(void **)(*piVar19 + iVar12 * 4),
             local_474 << 2);
      uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48);
    } while ((int)uVar17 < (int)uVar8);
    cVar24 = *(char *)(param_6 + 0x3ff);
    goto LAB_000811c0;
  }
  iVar18 = *(int *)(param_1 + 0x2d8c);
  iVar12 = *(int *)(iVar18 + 0x44);
  iVar26 = *(int *)(iVar18 + 0x48);
  if ((iVar12 == iVar26) || ((int)uVar13 < 1)) goto LAB_00081380;
LAB_000811d8:
  iVar22 = iVar12 - iVar26;
  if (iVar22 < 1) {
    local_46c = local_474;
LAB_00081374:
    if (cVar24 != '\x01') goto LAB_0008137c;
    bVar14 = false;
LAB_000814e4:
    iVar18 = param_1 + 0x2b4;
    iVar12 = 0;
    do {
      FUN_000a82e8(iVar18,local_474,iVar22);
      if (uVar9 == 0) {
        FUN_000a82e8(iVar18 + 0x700,local_474,iVar22);
      }
      iVar15 = *(int *)(param_1 + 0x298);
      iVar18 = iVar18 + 0x80;
      bVar1 = iVar12 <= (int)(uint)*(byte *)(iVar15 + 0x48);
      iVar12 = iVar12 + 1;
    } while (bVar1);
    if (((param_5 & 4) != 0) && ((int)uVar21 < (int)(uint)*(byte *)(iVar15 + 0x48))) {
      pvVar25 = (void *)(param_1 + (local_470 + uVar21 * 0x20 + 0xed) * 4);
      piVar19 = (int *)(iVar10 + uVar21 * 4);
      uVar13 = uVar21;
      do {
        memcpy((void *)(*piVar19 + local_470 * 4),pvVar25,uVar16 << 2);
        if (uVar9 == 0) {
          memcpy((void *)(*(int *)(iVar11 + uVar13 * 4) + local_470 * 4),
                 (void *)((int)pvVar25 + 0x700),uVar16 << 2);
        }
        iVar15 = *(int *)(param_1 + 0x298);
        uVar13 = uVar13 + 1;
        pvVar25 = (void *)((int)pvVar25 + 0x80);
        piVar19 = piVar19 + 1;
      } while ((int)uVar13 < (int)(uint)*(byte *)(iVar15 + 0x48));
    }
    if ((int)local_474 <= (int)local_470) {
      local_470 = local_46c;
    }
    local_46c = local_470;
  }
  else {
    iVar22 = iVar26 - iVar12;
    if (cVar24 == '\x01') {
      local_46c = local_474;
      bVar14 = true;
      goto LAB_000814e4;
    }
    iVar15 = *(int *)(param_1 + 0x298);
    local_46c = local_474;
    bVar14 = true;
  }
  if ((int)local_46c <= (int)local_468) {
    bVar14 = false;
  }
  if ((!bVar14) || ((int)(uint)*(byte *)(iVar15 + 0x48) <= (int)uVar21)) {
    iVar18 = *(int *)(param_1 + 0x2d8c);
  }
  else {
    piVar19 = (int *)(iVar10 + uVar21 * 4);
    do {
      while( true ) {
        FUN_000a82e8(*piVar19 + local_468 * 4,local_46c - local_468,iVar22);
        if (uVar9 != 0) break;
        iVar10 = uVar21 * 4;
        uVar21 = uVar21 + 1;
        FUN_000a82e8(*(int *)(iVar11 + iVar10) + local_468 * 4,local_46c - local_468,iVar22);
        iVar15 = *(int *)(param_1 + 0x298);
        piVar19 = piVar19 + 1;
        if ((int)(uint)*(byte *)(iVar15 + 0x48) <= (int)uVar21) goto LAB_00081278;
      }
      iVar15 = *(int *)(param_1 + 0x298);
      uVar21 = uVar21 + 1;
      piVar19 = piVar19 + 1;
    } while ((int)uVar21 < (int)(uint)*(byte *)(iVar15 + 0x48));
LAB_00081278:
    iVar18 = *(int *)(param_1 + 0x2d8c);
  }
LAB_00081380:
  *(int *)(iVar18 + 0x48) = iVar26;
  uVar2 = *(undefined1 *)(iVar15 + 1);
  iVar10 = param_2[10];
  uVar3 = *(undefined1 *)((int)param_2 + 0x15);
  iVar11 = param_2[0x10];
  uVar4 = *(undefined1 *)(param_6 + 0x3ff);
  uVar5 = FUN_0007c724(*(undefined4 *)(param_1 + 0x2d88));
  uVar6 = FUN_0007c728(*(undefined4 *)(param_1 + 0x2d88));
  FUN_000772b0((int)param_2 + 0x2f,param_2 + 0xf,iVar11,(char)iVar10,iVar15 + 0xe,uVar2,uVar3,uVar4,
               uVar5,uVar6);
  *(uint *)(param_1 + 0x214) = (uint)*(byte *)(param_6 + 0x3ff);
  return;
}
