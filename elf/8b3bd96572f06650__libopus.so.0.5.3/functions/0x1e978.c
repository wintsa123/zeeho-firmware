// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00036c28、memset、memmove、memcpy、LZCOUNT，操作全局量 LAB_0001eea2、LAB_0001eeb6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e978
// 地址：0x1e978
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001e978(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  short *psVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  ushort uVar14;
  short sVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  size_t __n;
  int iVar22;
  short *psVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  int iVar26;
  void *pvVar27;
  undefined1 *apuStack_9c [3];
  int local_90;
  undefined4 *local_74;
  int local_5c [2];
  int *local_54;
  size_t local_50;
  int local_4c;
  short local_48;
  short local_46;
  short local_44;
  short local_42;
  short local_40;
  short local_3e;
  short local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;

  iVar26 = *(int *)(param_1 + 0x90c);
  iVar22 = *(int *)(param_1 + 0x924);
  local_4c = param_3;
  if (iVar26 != *(int *)(param_1 + 0x103c)) {
    iVar3 = FUN_00036c28(0x7fff,iVar22 + 1);
    if (0 < iVar22) {
      iVar10 = 0;
      iVar16 = iVar10;
      do {
        iVar20 = iVar16 * 2;
        iVar16 = iVar16 + 1;
        iVar10 = iVar10 + iVar3;
        *(short *)(param_1 + iVar20 + 0xfd4) = (short)iVar10;
      } while (iVar16 < iVar22);
    }
    *(undefined4 *)(param_1 + 0x1038) = 0x307880;
    *(int *)(param_1 + 0x103c) = iVar26;
    *(undefined4 *)(param_1 + 0x1034) = 0;
  }
  if (*(int *)(param_1 + 0x1040) == 0) {
    if (*(int *)(param_1 + 0x1044) != 0) {
LAB_0001eea2:
      memset((void *)(param_1 + 0xff4),0,iVar22 << 2);
      return;
    }
    if (0 < iVar22) {
      psVar6 = (short *)(param_1 + 0x926);
      psVar4 = (short *)(param_1 + 0xfd2);
      psVar23 = psVar6 + iVar22;
      do {
        psVar6 = psVar6 + 1;
        psVar4 = psVar4 + 1;
        *psVar4 = (short)((ulonglong)((longlong)((int)*psVar6 - (int)*psVar4) * 0x3fdc) >> 0x10) +
                  *psVar4;
      } while (psVar23 != psVar6);
    }
    iVar22 = *(int *)(param_1 + 0x914);
    if (iVar22 < 1) {
      pvVar27 = (void *)(param_1 + 0xad4);
      __n = *(int *)(param_1 + 0x91c) * 4;
      memmove((void *)((int)pvVar27 + __n),pvVar27,*(int *)(param_1 + 0x91c) * (iVar22 + -1) * 4);
      memcpy(pvVar27,(void *)(param_1 + 4),__n);
    }
    else {
      piVar17 = (int *)(param_2 + 0x10);
      iVar16 = 0;
      iVar3 = 0;
      piVar7 = piVar17;
      iVar26 = 0;
      do {
        iVar10 = iVar26;
        if (iVar16 < *piVar7) {
          iVar16 = *piVar7;
          iVar3 = iVar10;
        }
        iVar26 = iVar10 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar26 != iVar22);
      local_5c[1] = *(int *)(param_1 + 0x91c);
      pvVar27 = (void *)(param_1 + 0xad4);
      local_50 = local_5c[1] * 4;
      local_54 = piVar17;
      memmove((void *)((int)pvVar27 + local_50),pvVar27,local_5c[1] * iVar10 * 4);
      memcpy(pvVar27,(void *)(param_1 + (local_5c[1] * iVar3 + 1) * 4),local_50);
      iVar22 = *(int *)(param_1 + 0x1034);
      do {
        piVar7 = piVar17 + 1;
        iVar22 = iVar22 + (int)((ulonglong)((longlong)(*piVar17 - iVar22) * 0x121a) >> 0x10);
        piVar17 = piVar7;
      } while (local_54 + iVar26 != piVar7);
      *(int *)(param_1 + 0x1034) = iVar22;
    }
    iVar22 = *(int *)(param_1 + 0x924);
    if (*(int *)(param_1 + 0x1040) == 0) goto LAB_0001eea2;
  }
  local_90 = (param_4 + 0x10) * 4;
  iVar26 = -(local_90 + 7U & 0xfffffff8);
  local_74 = (undefined4 *)((int)apuStack_9c + iVar26 + 4);
  piVar7 = (int *)((int)apuStack_9c + iVar26 + 4);
  lVar2 = (longlong)(int)*(short *)(param_1 + 0x1080) * (longlong)*(int *)(param_1 + 0x1094);
  iVar16 = (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + ((uint)lVar2 >> 0x10);
  iVar3 = *(int *)(param_1 + 0x1034);
  if ((iVar16 < 0x200000) && (iVar3 < 0x800001)) {
    uVar18 = (int)((ulonglong)((longlong)iVar3 * (longlong)iVar3) >> 0x20) * 0x10000 +
             ((uint)((longlong)iVar3 * (longlong)iVar3) >> 0x10) +
             ((int)((ulonglong)((longlong)iVar16 * (longlong)iVar16) >> 0x20) * 0x10000 +
             ((uint)((longlong)iVar16 * (longlong)iVar16) >> 0x10)) * -0x20;
    if ((int)uVar18 < 1) {
LAB_0001eeb6:
      iVar3 = 0;
    }
    else {
      uVar8 = LZCOUNT(uVar18);
      uVar11 = 0x18 - uVar8;
      if (uVar11 == 0) {
        uVar14 = (ushort)uVar18 & 0x7f;
        iVar3 = 0xb486;
      }
      else {
        if ((int)uVar11 < 0) {
          uVar11 = 0x38 - uVar8;
        }
        iVar3 = 0xb486;
        uVar14 = ((ushort)(uVar18 >> (uVar11 & 0x1f)) | (ushort)(uVar18 << 0x20 - (uVar11 & 0x1f)))
                 & 0x7f;
        if ((uVar8 & 1) != 0) {
          iVar3 = 0x8000;
        }
      }
      iVar3 = iVar3 >> ((int)uVar8 >> 1);
      iVar3 = ((int)((uint6)((int6)iVar3 * (int6)(short)(uVar14 * 0xd5) + (int6)iVar3 * 0x10000) >>
                    0x10) << 8) >> 6;
    }
  }
  else {
    sVar5 = (short)((uint)iVar16 >> 0x10);
    sVar15 = (short)((uint)iVar3 >> 0x10);
    uVar18 = (int)sVar15 * (int)sVar15 + (int)sVar5 * (int)sVar5 * -0x20;
    if ((int)uVar18 < 1) goto LAB_0001eeb6;
    uVar11 = LZCOUNT(uVar18);
    uVar8 = 0x18 - uVar11;
    if (uVar8 == 0) {
      uVar14 = (ushort)uVar18 & 0x7f;
      iVar3 = 0xb486;
    }
    else {
      if ((int)uVar8 < 0) {
        uVar8 = 0x38 - uVar11;
      }
      iVar3 = 0xb486;
      uVar14 = ((ushort)(uVar18 >> (uVar8 & 0x1f)) | (ushort)(uVar18 << 0x20 - (uVar8 & 0x1f))) &
               0x7f;
      if ((uVar11 & 1) != 0) {
        iVar3 = 0x8000;
      }
    }
    iVar3 = iVar3 >> ((int)uVar11 >> 1);
    iVar3 = ((int)((uint6)((int6)iVar3 * (int6)(short)(uVar14 * 0xd5) + (int6)iVar3 * 0x10000) >>
                  0x10) << 0x10) >> 6;
  }
  if (param_4 < 0xff) {
    uVar18 = 0xff;
    do {
      uVar18 = (int)uVar18 >> 1;
    } while (param_4 < (int)uVar18);
    iVar16 = *(int *)(param_1 + 0x1038);
    if (param_4 < 1) {
      apuStack_9c[2] = (undefined1 *)(apuStack_9c + 1);
      FUN_00028a58(&local_48,param_1 + 0xfd4,iVar22);
      puVar12 = (undefined4 *)(param_1 + 0xff4);
      puVar25 = local_74;
      do {
        puVar24 = puVar12 + 4;
        uVar9 = puVar12[1];
        uVar13 = puVar12[2];
        uVar19 = puVar12[3];
        *puVar25 = *puVar12;
        puVar25[1] = uVar9;
        puVar25[2] = uVar13;
        puVar25[3] = uVar19;
        puVar12 = puVar24;
        puVar25 = puVar25 + 4;
      } while (puVar24 != (undefined4 *)(param_1 + 0x1034));
      goto LAB_0001ee02;
    }
  }
  else {
    uVar18 = 0xff;
    iVar16 = *(int *)(param_1 + 0x1038);
  }
  puVar12 = (undefined4 *)((int)local_5c + iVar26);
  do {
    iVar16 = iVar16 * 0xbb38435 + 0x3619636b;
    puVar12 = puVar12 + 1;
    *puVar12 = *(undefined4 *)(param_1 + 0xad4 + (uVar18 & iVar16 >> 0x18) * 4);
  } while ((undefined4 *)((int)apuStack_9c + local_90 + iVar26) != puVar12);
  *(int *)(param_1 + 0x1038) = iVar16;
  apuStack_9c[2] = (undefined1 *)(apuStack_9c + 1);
  local_74 = (undefined4 *)((int)apuStack_9c + iVar26 + 4);
  FUN_00028a58(&local_48,param_1 + 0xfd4,iVar22);
  puVar12 = (undefined4 *)(param_1 + 0xff4);
  puVar25 = local_74;
  do {
    puVar24 = puVar12 + 4;
    uVar9 = puVar12[1];
    uVar13 = puVar12[2];
    uVar19 = puVar12[3];
    *puVar25 = *puVar12;
    puVar25[1] = uVar9;
    puVar25[2] = uVar13;
    puVar25[3] = uVar19;
    puVar12 = puVar24;
    puVar25 = puVar25 + 4;
  } while (puVar24 != (undefined4 *)(param_1 + 0x1034));
  iVar26 = *(int *)(param_1 + 0x924);
  psVar6 = (short *)(local_4c + -2);
  iVar22 = 1;
  do {
    while( true ) {
      iVar16 = (int)((uint6)((int6)piVar7[6] * (int6)local_36 +
                            (int6)(int)((uint6)((int6)piVar7[7] * (int6)local_38 +
                                               (int6)(int)((uint6)((int6)piVar7[8] * (int6)local_3a
                                                                  + (int6)(int)((uint6)((int6)piVar7
                                                  [9] * (int6)local_3c +
                                                  (int6)(int)((uint6)((int6)piVar7[10] *
                                                                      (int6)local_3e +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar7[0xb] * (int6)local_40 +
                                                  (int6)(int)((uint6)((int6)piVar7[0xc] *
                                                                      (int6)local_42 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar7[0xd] * (int6)local_44 +
                                                  (int6)(int)((uint6)((int6)piVar7[0xe] *
                                                                      (int6)local_46 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar7[0xf] * (int6)local_48 +
                                                  (int6)(iVar26 >> 1) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                            0x10000) >> 0x10);
      if (iVar26 == 0x10) {
        iVar16 = (int)((uint6)((int6)*piVar7 * (int6)local_2a +
                              (int6)(int)((uint6)((int6)piVar7[1] * (int6)local_2c +
                                                 (int6)(int)((uint6)((int6)piVar7[2] *
                                                                     (int6)local_2e +
                                                                    (int6)(int)((uint6)((int6)piVar7
                                                  [3] * (int6)local_30 +
                                                  (int6)(int)((uint6)((int6)piVar7[4] *
                                                                      (int6)local_32 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar7[5] * (int6)local_34 +
                                                  (int6)iVar16 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                 0x10000) >> 0x10) * 0x10000) >> 0x10);
      }
      sVar5 = psVar6[1];
      iVar10 = (int)sVar5;
      iVar16 = piVar7[0x10] + iVar16 * 0x10;
      piVar7[0x10] = iVar16;
      if (((int)(((uint)((longlong)iVar16 * (longlong)iVar3) >> 0x10) +
                (int)((ulonglong)((longlong)iVar16 * (longlong)iVar3) >> 0x20) * 0x10000) >> 7) + 1
          < 0x10000) break;
      if (iVar10 + 0x7fff < 0x8000) goto LAB_0001ed5a;
      sVar5 = 0x7fff;
LAB_0001ec90:
      piVar7 = piVar7 + 1;
      psVar6 = psVar6 + 1;
      *psVar6 = sVar5;
      bVar1 = param_4 <= iVar22;
      iVar22 = iVar22 + 1;
      if (bVar1) goto LAB_0001ee02;
    }
    if ((-0x10001 <
         ((int)(((uint)((longlong)iVar16 * (longlong)iVar3) >> 0x10) +
               (int)((ulonglong)((longlong)iVar16 * (longlong)iVar3) >> 0x20) * 0x10000) >> 7) + 1)
       && (0x7fff < (((int)(((uint)((longlong)iVar16 * (longlong)iVar3) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar16 * (longlong)iVar3) >> 0x20) * 0x10000)
                     >> 7) + 1 >> 1) + iVar10)) {
      sVar5 = 0x7fff;
      goto LAB_0001ec90;
    }
LAB_0001ed5a:
    if (((int)(((uint)((longlong)iVar16 * (longlong)iVar3) >> 0x10) +
              (int)((ulonglong)((longlong)iVar16 * (longlong)iVar3) >> 0x20) * 0x10000) >> 7) + 1 <
        0x10000) {
      if (((int)(((uint)((longlong)iVar16 * (longlong)iVar3) >> 0x10) +
                (int)((ulonglong)((longlong)iVar16 * (longlong)iVar3) >> 0x20) * 0x10000) >> 7) + 1
          < -0x10000) {
        iVar20 = -0x8000;
      }
      else {
        iVar20 = ((int)(((uint)((longlong)iVar16 * (longlong)iVar3) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar16 * (longlong)iVar3) >> 0x20) * 0x10000) >>
                 7) + 1 >> 1;
      }
      if (iVar20 + iVar10 < -0x8000) {
        sVar5 = -0x8000;
        goto LAB_0001ec90;
      }
    }
    if (((int)(((uint)((longlong)iVar16 * (longlong)iVar3) >> 0x10) +
              (int)((ulonglong)((longlong)iVar16 * (longlong)iVar3) >> 0x20) * 0x10000) >> 7) + 1 <
        0x10000) {
      if (((int)(((uint)((longlong)iVar16 * (longlong)iVar3) >> 0x10) +
                (int)((ulonglong)((longlong)iVar16 * (longlong)iVar3) >> 0x20) * 0x10000) >> 7) + 1
          < -0x10000) {
        sVar15 = -0x8000;
      }
      else {
        sVar15 = (short)((((int)(((uint)((longlong)iVar16 * (longlong)iVar3) >> 0x10) +
                                (int)((ulonglong)((longlong)iVar16 * (longlong)iVar3) >> 0x20) *
                                0x10000) >> 7) + 1U & 0x1ffff) >> 1);
      }
    }
    else {
      sVar15 = 0x7fff;
    }
    piVar7 = piVar7 + 1;
    psVar6 = psVar6 + 1;
    *psVar6 = sVar5 + sVar15;
    bVar1 = iVar22 < param_4;
    iVar22 = iVar22 + 1;
  } while (bVar1);
LAB_0001ee02:
  apuStack_9c[1] = (undefined1 *)(param_1 + 0xff4);
  local_74 = (undefined4 *)((int)local_74 + local_90 + -0x40);
  puVar12 = local_74 + 0x10;
  do {
    uVar9 = *local_74;
    uVar13 = local_74[1];
    uVar19 = local_74[2];
    uVar21 = local_74[3];
    puVar25 = local_74 + 4;
    local_74 = local_74 + 4;
    *(undefined4 *)apuStack_9c[1] = uVar9;
    *(undefined4 *)((int)apuStack_9c[1] + 4) = uVar13;
    *(undefined4 *)((int)apuStack_9c[1] + 8) = uVar19;
    *(undefined4 *)((int)apuStack_9c[1] + 0xc) = uVar21;
    apuStack_9c[1] = (undefined1 *)((int)apuStack_9c[1] + 0x10);
  } while (puVar25 != puVar12);
  return;
}
