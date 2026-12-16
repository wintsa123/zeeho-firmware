// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009e5e0、FUN_000a7774、FUN_000a8b30、memcpy、FUN_0009e6d0，操作全局量 LAB_00080938、LAB_00080e32，根据条件分支处理，包含循环遍历。
// 名称：FUN_000801d8
// 地址：0x801d8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000801d8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,uint param_12)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int *piVar25;
  void *pvVar26;
  uint uVar27;
  int iVar28;
  void *pvVar29;
  int iVar30;
  size_t __n;
  int *piVar31;
  uint uVar32;
  int iVar33;
  int *local_848;
  int local_83c;
  uint local_838;
  uint local_82c;
  int *local_828;
  int *local_824;
  uint *local_820;
  uint local_800 [63];
  int aiStack_704 [140];
  int aiStack_4d4 [141];
  undefined1 auStack_2a0 [636];

  piVar31 = aiStack_704 + 1;
  local_848 = aiStack_4d4 + 1;
  uVar24 = (uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48);
  iVar6 = (int)(short)(ushort)*(byte *)(param_7 + 6) * (int)(short)(ushort)*(byte *)(param_7 + 8);
  local_828 = piVar31 + uVar24;
  local_824 = local_848 + uVar24;
  uVar32 = uVar24 + iVar6;
  if (uVar32 != 0) {
    piVar10 = aiStack_704;
    piVar25 = aiStack_4d4;
    piVar18 = *(int **)(*(int *)(param_1 + 0x2d8c) + 0x68);
    piVar14 = (int *)(*(int *)(*(int *)(param_1 + 0x2d8c) + 0x6c) + -4);
    piVar21 = piVar18;
    do {
      piVar19 = piVar21 + 1;
      piVar10 = piVar10 + 1;
      *piVar10 = *piVar21;
      piVar14 = piVar14 + 1;
      piVar25 = piVar25 + 1;
      *piVar25 = *piVar14;
      piVar21 = piVar19;
    } while (piVar19 != piVar18 + uVar32);
  }
  uVar20 = param_12 & 0x100;
  if (uVar20 == 0) {
    if ((int)(param_12 << 10) < 0) {
      FUN_0009e5e0(*(undefined4 *)(param_1 + 0x2d8c));
    }
    else {
      FUN_000a7774(*(int *)(param_1 + 0x2d8c) + 4,local_828,local_824,
                   *(int *)(param_1 + 0x2d8c) + 0x44,param_2,0,1,auStack_2a0);
    }
LAB_00080938:
    uVar27 = (uint)*(byte *)(param_7 + 7);
    if ((param_12 & 0x20) == 0) {
      if (uVar24 < uVar32) {
        iVar15 = (0x40 - uVar27) * 4;
        piVar10 = aiStack_704 + uVar24;
        piVar25 = aiStack_4d4 + uVar24;
        do {
          piVar10 = piVar10 + 1;
          FUN_000a8b30(*piVar10 + uVar27 * 4,iVar15);
          piVar25 = piVar25 + 1;
          FUN_000a8b30(*piVar25 + uVar27 * 4,iVar15);
        } while (aiStack_704 + uVar32 != piVar10);
      }
      piVar10 = local_824;
    }
    else {
      if (uVar24 < uVar32) {
        piVar10 = aiStack_704 + uVar24;
        do {
          piVar10 = piVar10 + 1;
          FUN_000a8b30(*piVar10 + uVar27 * 4,(0x40 - uVar27) * 4);
        } while (piVar10 != aiStack_704 + uVar32);
      }
      piVar10 = (int *)0x0;
    }
  }
  else {
    if (iVar6 == 0) {
      *(undefined2 *)(param_1 + 0x2d78) = *(undefined2 *)(param_1 + 0x2d7a);
      *(undefined2 *)(param_1 + 0x2d7a) = *(undefined2 *)(param_1 + 0x2d7c);
      if ((int)(param_12 << 10) < 0) {
        piVar10 = *(int **)(param_1 + 0x2f74);
        iVar15 = *(int *)(param_1 + 0x2f78);
        goto LAB_00080e32;
      }
LAB_00080320:
      FUN_000a7774(*(int *)(param_1 + 0x2d8c) + 4,local_828,local_824,
                   *(int *)(param_1 + 0x2d8c) + 0x44,param_2,0,1,auStack_2a0);
    }
    else {
      piVar10 = *(int **)(param_1 + 0x2f74);
      iVar15 = *(int *)(param_1 + 0x2f78);
      piVar25 = (int *)(iVar15 + -4);
      piVar14 = local_848 + uVar32;
      piVar21 = piVar10;
      piVar18 = piVar31 + uVar32;
      do {
        piVar19 = piVar21 + 1;
        *piVar18 = *piVar21;
        piVar25 = piVar25 + 1;
        *piVar14 = *piVar25;
        piVar14 = piVar14 + 1;
        piVar21 = piVar19;
        piVar18 = piVar18 + 1;
      } while (piVar10 + iVar6 != piVar19);
      *(undefined2 *)(param_1 + 0x2d78) = *(undefined2 *)(param_1 + 0x2d7a);
      local_828 = local_828 + iVar6;
      *(undefined2 *)(param_1 + 0x2d7a) = *(undefined2 *)(param_1 + 0x2d7c);
      local_824 = local_824 + iVar6;
      if ((param_12 & 0x200000) == 0) {
        piVar25 = aiStack_704 + uVar24;
        piVar14 = aiStack_4d4 + uVar24;
        iVar15 = 0;
        while( true ) {
          piVar25 = piVar25 + 1;
          memcpy((void *)*piVar25,*(void **)((int)piVar10 + iVar15),
                 (uint)*(byte *)(param_7 + 7) << 2);
          piVar14 = piVar14 + 1;
          puVar12 = (undefined4 *)(*(int *)(param_1 + 0x2f78) + iVar15);
          iVar15 = iVar15 + 4;
          memcpy((void *)*piVar14,(void *)*puVar12,(uint)*(byte *)(param_7 + 7) << 2);
          if (iVar6 * 4 == iVar15) break;
          piVar10 = *(int **)(param_1 + 0x2f74);
        }
        goto LAB_00080320;
      }
LAB_00080e32:
      FUN_0009e6d0(*(undefined4 *)(param_1 + 0x2d8c),piVar10,iVar15);
    }
    if (*(char *)(param_8 + 0x3ff) != '\0') goto LAB_00080938;
    if ((param_12 & 0x20) == 0) {
      piVar10 = local_824;
    }
    else {
      piVar10 = (int *)0x0;
    }
  }
  local_838 = param_12 & 0x20;
  uVar7 = FUN_000748f4(local_828,piVar10,0,*(undefined4 *)(*(int *)(param_1 + 0x2d8c) + 0x1c),0,
                       iVar6);
  uVar32 = 0x1f - *(int *)(*(int *)(param_1 + 0x2d8c) + 0x44);
  uVar27 = LZCOUNT(uVar7) - 1U & ~((int)(LZCOUNT(uVar7) - 1U) >> 0x1f);
  if ((int)uVar27 <= (int)uVar32) {
    uVar32 = uVar27;
  }
  FUN_00074880(local_828,piVar10,0,*(undefined4 *)(*(int *)(param_1 + 0x2d8c) + 0x1c),0,iVar6,uVar32
              );
  iVar22 = *(int *)(param_1 + 0x2d8c);
  iVar15 = *(int *)(iVar22 + 0x44) + uVar32;
  *(int *)(iVar22 + 0x44) = iVar15;
  if (uVar20 != 0) {
    *(short *)(param_1 + 0x2d7c) = (short)iVar15;
    iVar15 = (int)*(short *)(param_1 + 0x2d7a);
    *(int *)(iVar22 + 0x44) = iVar15;
  }
  if (param_10 == 0) {
    iVar28 = *(int *)(param_1 + 0x2d90);
    *(int *)(iVar22 + 0x4c) = iVar15;
    iVar28 = *(int *)(iVar28 + 0x20);
    uVar27 = iVar15 - *(int *)(iVar22 + 0x48);
    iVar15 = *(int *)(iVar22 + 0x1c) - iVar28;
    if (((uint)(0 < iVar15) & uVar27 >> 0x1f) != 0) {
      if (local_838 == 0) {
        if (uVar24 != 0) {
          piVar10 = aiStack_704;
          piVar25 = aiStack_4d4;
          piVar14 = piVar10 + uVar24;
          do {
            piVar10 = piVar10 + 1;
            FUN_000a82e8(*piVar10 + iVar28 * 4,iVar15,uVar27);
            piVar25 = piVar25 + 1;
            FUN_000a82e8(*piVar25 + iVar28 * 4,iVar15,uVar27);
          } while (piVar14 != piVar10);
        }
      }
      else if (uVar24 != 0) {
        piVar10 = aiStack_704;
        piVar25 = piVar10 + uVar24;
        do {
          piVar10 = piVar10 + 1;
          FUN_000a82e8(*piVar10 + iVar28 * 4,iVar15,uVar27);
        } while (piVar25 != piVar10);
      }
    }
  }
  else {
    iVar22 = param_1 + 0x2cb4;
    iVar15 = (uint)*(byte *)(param_8 + 6 + (uint)*(byte *)(param_8 + 5)) -
             (uint)*(byte *)(param_7 + 6);
    uVar13 = 0;
    if (*(char *)(param_7 + 5) == '\0') {
      uVar13 = *(undefined1 *)(param_7 + 0x25);
    }
    FUN_0007f720(iVar22,auStack_2a0,uVar13,*(undefined1 *)(param_8 + 0x3fd),
                 *(undefined1 *)(param_7 + 8),*(undefined1 *)(param_7 + 0x2c),
                 *(undefined1 *)(param_8 + 0x1c),param_8 + 0x3ed);
    if ((*(char *)(param_7 + 5) == '\0') && (*(char *)(param_7 + 0x25) != '\0')) {
      FUN_0007fbc8(iVar22,auStack_2a0,piVar31,local_848,uVar24,
                   0xf - *(int *)(*(int *)(param_1 + 0x2d8c) + 0x48),
                   0xf - *(int *)(*(int *)(param_1 + 0x2d8c) + 0x44));
    }
    FUN_0007fc38(iVar22,auStack_2a0);
    if (local_838 != 0) {
      FUN_000a8b30(local_800 + *(byte *)(param_7 + 0x2c),
                   ((uint)*(byte *)(param_7 + 0x2d) - (uint)*(byte *)(param_7 + 0x2c)) * 4);
    }
    local_820 = local_800;
    if (uVar20 == 0) {
LAB_000805e0:
      *(undefined2 *)(param_1 + 0x2d7e) = 1;
      *(undefined2 *)(param_1 + 0x2d80) = 0;
      FUN_0007c848(param_1 + 0x298,*(int *)(param_1 + 0x2d8c) + 0x44,piVar31,local_820,local_848,
                   local_838,*(undefined1 *)(param_7 + 0x24),*(undefined1 *)(param_7 + 0xa4),
                   *(undefined1 *)(param_7 + 8),*(undefined1 *)(param_8 + 6),iVar15,
                   *(undefined1 *)(param_7 + 0x3d),param_8 + 0x2c,param_9 + 0x80);
    }
    else {
      cVar3 = *(char *)(param_8 + 0x3ff);
      if ((param_12 & 0x80) != 0) {
        local_828 = local_828 + -0x20;
        local_824 = local_824 + -0x20;
      }
      if ((*(char *)(param_1 + 0x2f84) == '\0') && (cVar3 == '\x01')) {
        pvVar29 = (void *)(param_1 + 0x2b4);
        iVar22 = ((iVar6 + -2) - uVar24) * 4;
        do {
          memcpy(pvVar29,*(void **)(*(int *)(param_1 + 0x2f7c) + iVar22),
                 *(int *)(*(int *)(param_1 + 0x2d88) + 0x2c) << 2);
          pvVar8 = (void *)((int)pvVar29 + 0x700);
          pvVar29 = (void *)((int)pvVar29 + 0x80);
          puVar12 = (undefined4 *)(*(int *)(param_1 + 0x2f80) + iVar22);
          iVar22 = iVar22 + 4;
          memcpy(pvVar8,(void *)*puVar12,*(int *)(*(int *)(param_1 + 0x2d88) + 0x2c) << 2);
        } while ((void *)(param_1 + 0x3b4 + uVar24 * 0x80) != pvVar29);
      }
      iVar22 = *(int *)(param_1 + 0x2d88);
      if (0 < *(int *)(iVar22 + 0x28)) {
        piVar10 = aiStack_704 + uVar24;
        piVar25 = aiStack_4d4 + uVar24;
        iVar28 = 0;
        do {
          piVar10 = piVar10 + 1;
          memcpy(*(void **)(*(int *)(param_1 + 0x2f7c) + iVar28 * 4),(void *)*piVar10,
                 *(int *)(iVar22 + 0x2c) << 2);
          piVar25 = piVar25 + 1;
          iVar22 = iVar28 * 4;
          iVar28 = iVar28 + 1;
          memcpy(*(void **)(*(int *)(param_1 + 0x2f80) + iVar22),(void *)*piVar25,
                 *(int *)(*(int *)(param_1 + 0x2d88) + 0x2c) << 2);
          iVar22 = *(int *)(param_1 + 0x2d88);
        } while (iVar28 < *(int *)(iVar22 + 0x28));
      }
      pvVar29 = (void *)(param_1 + 0x10b4);
      FUN_0007b170(iVar22,local_828,local_824,iVar6,piVar31,local_848,pvVar29,param_1 + 0x1eb4,
                   *(undefined1 *)(param_8 + 0x401),(int)*(short *)(param_1 + 0x2d7a),
                   (int)*(short *)(param_1 + 0x2d7c),*(int *)(param_1 + 0x2d8c) + 0x4c,
                   *(undefined1 *)(param_7 + 8),*(undefined1 *)(param_8 + 6),uVar24,cVar3 != '\0');
      if ((param_12 & 0x80) != 0) {
        uVar7 = FUN_0007c724(*(undefined4 *)(param_1 + 0x2d88));
        FUN_0007ffb4(uVar7,piVar31,local_848,iVar6,uVar24,cVar3 != '\0');
      }
      if (*(char *)(param_8 + 0x3ff) != '\0') {
        iVar22 = 0;
        do {
          memcpy(pvVar29,*(void **)(*(int *)(*(int *)(param_1 + 0x2d8c) + 0x68) +
                                   (*(int *)(*(int *)(param_1 + 0x2d88) + 0x28) + iVar22 + -2) * 4),
                 0x100);
          pvVar8 = (void *)((int)pvVar29 + 0xe00);
          pvVar29 = (void *)((int)pvVar29 + 0x100);
          memcpy(pvVar8,*(void **)(*(int *)(*(int *)(param_1 + 0x2d8c) + 0x6c) +
                                  (*(int *)(*(int *)(param_1 + 0x2d88) + 0x28) + iVar22 + -2) * 4),
                 0x100);
          bVar1 = iVar22 <= (int)(uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48);
          iVar22 = iVar22 + 1;
        } while (bVar1);
        goto LAB_000805e0;
      }
      *(undefined2 *)(param_1 + 0x2d7e) = 0;
      *(undefined2 *)(param_1 + 0x2d80) = 1;
      FUN_0007d5d4(param_1 + 0x298,*(undefined4 *)(param_1 + 0x2d88),
                   *(int *)(param_1 + 0x2d8c) + 0x44,piVar31,local_848,*(undefined1 *)(param_7 + 8),
                   *(undefined1 *)(param_8 + 6),iVar15,*(undefined1 *)(param_7 + 0x3d),
                   param_8 + 0x2c,param_9 + 0x80);
    }
    uVar27 = (uint)*(byte *)(param_8 + 0x3ff);
    if (uVar27 != *(uint *)(param_1 + 0x214)) {
      iVar15 = *(int *)(param_1 + 0x298);
      uVar13 = *(undefined1 *)(iVar15 + 1);
      uVar11 = *(undefined4 *)(param_7 + 0x40);
      uVar4 = *(undefined1 *)(param_7 + 0x28);
      uVar2 = *(undefined1 *)(param_7 + 0x15);
      uVar7 = 0;
      if (uVar27 == 0 && uVar20 != 0) {
        uVar7 = FUN_0007c724(*(undefined4 *)(param_1 + 0x2d88));
      }
      uVar9 = FUN_0007c728(*(undefined4 *)(param_1 + 0x2d88));
      FUN_000772b0(param_7 + 0x2f,param_7 + 0x3c,uVar11,uVar4,iVar15 + 0xe,uVar13,uVar2,uVar27,uVar7
                   ,uVar9);
      *(uint *)(param_1 + 0x214) = (uint)*(byte *)(param_8 + 0x3ff);
    }
    if (*(char *)(param_7 + 5) == '\0') {
      uVar7 = 0;
      if (*(char *)(param_9 + 0x96) != '\0') {
        uVar7 = 1;
      }
    }
    else {
      uVar7 = 1;
    }
    FUN_000749a4(*(int *)(param_1 + 0x2d8c) + 0x44,param_1,param_7,param_8,auStack_2a0,piVar31,
                 local_848,local_838,local_820,param_12,uVar7);
    if (*(char *)(param_7 + 0x3d) != '\0') {
      iVar15 = 0;
      puVar12 = (undefined4 *)(param_8 + 0x2c);
      puVar16 = (undefined4 *)(param_9 + 0x80);
      do {
        iVar15 = iVar15 + 1;
        *puVar16 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar16 = puVar16 + 1;
      } while (iVar15 < (int)(uint)*(byte *)(param_7 + 0x3d));
    }
    *(undefined4 *)(param_9 + 0x7c) = *(undefined4 *)(param_8 + 0x40);
    *(undefined1 *)(param_9 + 0x95) = *(undefined1 *)(param_8 + 6 + (uint)*(byte *)(param_8 + 5));
    *(char *)(param_9 + 0x94) = (char)*(undefined4 *)(param_8 + 0x44);
    *(undefined1 *)(param_9 + 0x97) = *(undefined1 *)(param_8 + 0x401);
    memcpy((void *)(param_9 + 0x98),(void *)(param_8 + 4),0x1d);
  }
  if (uVar20 == 0) {
    iVar15 = *(int *)(*(int *)(param_1 + 0x2d8c) + 0x24);
    if ((int)(param_12 << 0x1d) < 0) {
      iVar15 = *(int *)(*(int *)(param_1 + 0x2d8c) + 0x1c);
    }
    __n = iVar15 << 2;
    pvVar8 = (void *)(param_1 + 0x3b4 + uVar24 * 0x80);
    piVar25 = piVar31 + iVar6 + 0x3ffffffe;
    piVar10 = local_848 + iVar6 + 0x3ffffffe;
    pvVar29 = (void *)(param_1 + 0x2b4);
    do {
      while (local_838 != 0) {
        pvVar26 = (void *)((int)pvVar29 + 0x80);
        memcpy(pvVar29,(void *)*piVar25,__n);
        piVar25 = piVar25 + 1;
        piVar10 = piVar10 + 1;
        pvVar29 = pvVar26;
        if (pvVar8 == pvVar26) goto LAB_00080810;
      }
      memcpy(pvVar29,(void *)*piVar25,__n);
      pvVar26 = (void *)((int)pvVar29 + 0x700);
      pvVar29 = (void *)((int)pvVar29 + 0x80);
      memcpy(pvVar26,(void *)*piVar10,__n);
      piVar25 = piVar25 + 1;
      piVar10 = piVar10 + 1;
    } while (pvVar8 != pvVar29);
  }
LAB_00080810:
  if ((int)(param_12 << 0x19) < 0) {
    iVar6 = -uVar32;
    piVar10 = *(int **)(param_1 + 0x2d8c);
    if (iVar6 < -0x1f) {
      iVar6 = -0x1f;
    }
    if (0x1e < iVar6) {
      iVar6 = 0x1f;
    }
    iVar22 = (piVar10[0x11] - uVar32) - piVar10[0x12];
    iVar15 = (piVar10[0x11] - uVar32) - piVar10[0x13];
    iVar28 = *(int *)(param_1 + 0x2d90);
    if (iVar22 < -0x1f) {
      iVar22 = -0x1f;
    }
    if (iVar15 < -0x1f) {
      iVar15 = -0x1f;
    }
    if (0x1e < iVar22) {
      iVar22 = 0x1f;
    }
    if (0x1e < iVar15) {
      iVar15 = 0x1f;
    }
    iVar33 = *(int *)(param_4 + 0x2d90);
    if (*(char *)(param_11 + 2) == '\x01') {
      memcpy(*(void **)(iVar33 + 4),*(void **)(iVar28 + 4),(uint)*(ushort *)(*piVar10 + 0x2a) * 0x24
            );
    }
    FUN_0007f080(param_11,piVar31,local_848,iVar22);
    sVar5 = *(short *)(param_1 + 0x2f6c);
    uVar7 = *(undefined4 *)(iVar28 + 0x20);
    uVar11 = *(undefined4 *)(iVar28 + 0x24);
    *(undefined4 *)(iVar33 + 0x1c) = *(undefined4 *)(iVar28 + 0x1c);
    *(undefined4 *)(iVar33 + 0x20) = uVar7;
    *(undefined4 *)(iVar33 + 0x24) = uVar11;
    if (sVar5 == 0) {
      local_82c = 0;
    }
    else {
      local_82c = *(uint *)(param_1 + 0x2e94);
      if ((int)*(uint *)(param_1 + 0x2e94) < (int)*(uint *)(param_1 + 0x2f18)) {
        local_82c = *(uint *)(param_1 + 0x2f18);
      }
      local_82c = local_82c & ~((int)local_82c >> 0x1f);
      if ((int)local_82c < (int)*(uint *)(param_1 + 0x2f1c)) {
        local_82c = *(uint *)(param_1 + 0x2f1c);
      }
    }
    pvVar29 = (void *)(param_1 + 0x2d94);
    memcpy((void *)(param_4 + 0x2d94),pvVar29,0x1dc);
    if (0 < *(int *)(iVar28 + 0x1c)) {
      uVar24 = 0;
      iVar23 = local_82c + 1;
      local_83c = 0;
      do {
        puVar17 = auStack_2a0 + *(int *)(iVar28 + 0x18) * 4;
        if (*(byte *)((uint)*(byte *)(param_11 + 0xf) * 0x16f + param_11 + local_83c + 0x1b) ==
            uVar24) {
          FUN_0007f124(param_11,local_83c,*(undefined1 *)(param_7 + 0x2d));
          local_83c = local_83c + 1;
        }
        iVar30 = iVar22;
        if ((int)(uint)*(byte *)(*(int *)(param_1 + 0x298) + 0x48) <= (int)uVar24) {
          iVar30 = iVar6;
        }
        FUN_0007f4b8(param_11,piVar31,local_848,auStack_2a0,puVar17,iVar6,iVar30,iVar15,
                     *(undefined4 *)(iVar28 + 0x20),*(undefined4 *)(iVar28 + 0x24));
        FUN_00081c04((void *)(param_4 + 0x2d94),auStack_2a0,puVar17,uVar24,
                     *(undefined4 *)(iVar33 + 0x1c),local_82c);
        FUN_00081c04(pvVar29,*piVar31,*local_848,uVar24,*(undefined4 *)(iVar28 + 0x1c),local_82c);
        if ((param_12 & 0x400000) == 0) {
          FUN_000a7aa4(iVar33,auStack_2a0,puVar17,iVar23,iVar23,
                       param_5 + param_6 * *(int *)(iVar28 + 0x18) * uVar24 * 2,param_6,auStack_2a0)
          ;
          FUN_000a7aa4(iVar28,*piVar31,*local_848,iVar23,iVar23,
                       param_3 + param_6 * *(int *)(iVar28 + 0x18) * uVar24 * 2,param_6,auStack_2a0)
          ;
        }
        uVar24 = uVar24 + 1;
        piVar31 = piVar31 + 1;
        local_848 = local_848 + 1;
      } while ((int)uVar24 < *(int *)(iVar28 + 0x1c));
    }
    FUN_00081bb4(pvVar29);
    if ((param_12 & 0x400000) != 0) goto LAB_000808d4;
  }
  else {
    local_800[0] = param_12 & 0x400000;
    if (local_800[0] != 0) {
      FUN_00081bb4(param_1 + 0x2d94);
      goto LAB_000808d4;
    }
    if (param_11 != 0) {
      *(undefined1 *)(param_11 + 2) = 1;
    }
    if (local_838 != 0) {
      local_848 = (int *)0x0;
    }
    FUN_0008248c(param_1 + 0x2d94,piVar31,local_848,
                 *(undefined4 *)(*(int *)(param_1 + 0x2d90) + 0x1c),local_800);
    FUN_000a786c(*(undefined4 *)(param_1 + 0x2d90),local_800[0]);
    iVar6 = *(int *)(param_1 + 0x2d90);
    iVar15 = *(int *)(iVar6 + 0x24);
    uVar24 = (uint)*(byte *)(param_7 + 0x2e);
    if (iVar15 < (int)uVar24) {
      uVar32 = *(uint *)(iVar6 + 0x18);
      if (uVar24 <= *(uint *)(iVar6 + 0x18)) {
        uVar32 = uVar24;
      }
      *(uint *)(iVar6 + 0x24) = uVar32;
    }
    FUN_000a809c(iVar6,piVar31,local_848,*(int *)(param_1 + 0x2d8c) + 0x44,
                 *(undefined1 *)(*(int *)(param_1 + 0x298) + 0x48),param_3,param_6,auStack_2a0);
    *(int *)(*(int *)(param_1 + 0x2d90) + 0x24) = iVar15;
    *(char *)(param_7 + 0x2e) = (char)iVar15;
    FUN_00081bb4(param_1 + 0x2d94);
  }
  FUN_0009e2fc(*(undefined4 *)(param_1 + 0x2d8c),0);
LAB_000808d4:
  *(undefined1 *)(param_1 + 0x2f84) = 0;
  *(undefined1 *)(param_9 + 0x96) = *(undefined1 *)(param_7 + 5);
  *(int *)(param_1 + 0x2f88) = param_10;
  return;
}
