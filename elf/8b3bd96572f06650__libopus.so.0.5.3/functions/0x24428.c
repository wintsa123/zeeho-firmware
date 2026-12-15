// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029fa0、FUN_00028550、memcpy、FUN_000289dc、FUN_0002872c，操作全局量 DAT_0003ab44、DAT_0003ab48，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024428
// 地址：0x24428
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00024428(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short *psVar8;
  short *psVar7;
  int iVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  short sVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined2 *puVar24;
  undefined2 *puVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  undefined2 *puVar28;
  int *piVar29;
  int iVar30;
  int iVar31;
  undefined2 *puVar32;
  int iVar33;
  undefined4 *puVar34;
  int *piVar35;
  int *piVar36;
  int iVar37;
  undefined4 *puVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  int aiStack_d8 [2];
  undefined2 auStack_d0 [2];
  int local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  short *local_bc;
  undefined4 *local_b8;
  int local_b4;
  undefined4 *local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int *local_90;
  int local_8c;
  int local_88;
  int *local_84;
  undefined2 *local_80;
  int *local_7c;
  undefined4 *local_78;
  int local_74;
  uint local_70;
  int *local_6c;
  int *local_68;
  int local_64;
  uint local_60;
  uint uStack_5c;
  int local_58;
  int iStack_54;
  int local_50 [2];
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
  short asStack_34 [8];

  iVar6 = *(int *)(param_1 + 0x90c);
  local_68 = param_2;
  local_a8 = param_3;
  if (iVar6 != *(int *)(param_1 + 0x1098)) {
    *(int *)(param_1 + 0x1048) = *(int *)(param_1 + 0x918) << 7;
    *(undefined4 *)(param_1 + 0x1090) = 0x10000;
    *(undefined4 *)(param_1 + 0x1094) = 0x10000;
    *(undefined4 *)(param_1 + 0x10a0) = 0x14;
    *(int *)(param_1 + 0x1098) = iVar6;
    *(undefined4 *)(param_1 + 0x109c) = 2;
  }
  if (param_4 != 0) {
    local_c8 = (undefined1 *)aiStack_d8;
    iVar6 = -((*(int *)(param_1 + 0x918) + *(int *)(param_1 + 0x920)) * 4 + 7U & 0xfffffff8);
    iVar9 = -(*(int *)(param_1 + 0x920) * 2 + 7U & 0xfffffff8);
    local_64 = (int)auStack_d0 + iVar6;
    local_50[0] = *(int *)(param_1 + 0x1090) >> 6;
    local_74 = (int)auStack_d0 + iVar9 + iVar6;
    local_cc = *(int *)(param_1 + 0x1094) >> 6;
    local_50[1] = local_cc;
    if (*(int *)(param_1 + 0x948) == 0) {
      local_78 = (undefined4 *)(param_1 + 0x1056);
    }
    else {
      local_78 = (undefined4 *)(param_1 + 0x1056);
      *(undefined4 *)(param_1 + 0x1056) = 0;
      *(undefined4 *)(param_1 + 0x105a) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(param_1 + 0x105e) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(param_1 + 0x1062) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(param_1 + 0x1066) = 0;
      *(undefined4 *)(param_1 + 0x106a) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(param_1 + 0x106e) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(param_1 + 0x1072) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    }
    iVar30 = *(int *)(param_1 + 0x91c);
    piVar36 = local_50;
    local_7c = (int *)((int)aiStack_d8 + iVar9 + iVar6);
    iVar15 = iVar30 * (*(int *)(param_1 + 0x914) + -2);
    local_6c = (int *)(iVar30 << 1);
    puVar32 = (undefined2 *)((int)auStack_d0 + ((iVar9 + iVar6) - (iVar30 * 4 + 7U & 0xfffffff8)));
    local_70 = 0;
    local_80 = puVar32;
    local_84 = (int *)(param_1 + 0x1048);
    while( true ) {
      piVar21 = local_6c;
      if (0 < iVar30) {
        iVar6 = *piVar36;
        piVar35 = (int *)(param_1 + iVar15 * 4);
        puVar28 = (undefined2 *)((int)puVar32 + (int)local_6c);
        puVar24 = puVar32;
        do {
          piVar35 = piVar35 + 1;
          iVar9 = *piVar35;
          uVar11 = 0x7fff;
          if (((int)(((uint)((longlong)iVar9 * (longlong)iVar6) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar9 * (longlong)iVar6) >> 0x20) * 0x10000) <
               0x800000) &&
             (uVar11 = 0x8000,
             -0x800001 <
             (int)(((uint)((longlong)iVar9 * (longlong)iVar6) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar9 * (longlong)iVar6) >> 0x20) * 0x10000))) {
            uVar11 = (undefined2)
                     ((((uint)((longlong)iVar9 * (longlong)iVar6) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar9 * (longlong)iVar6) >> 0x20) * 0x10000) *
                      0x100 >> 0x10);
          }
          puVar25 = puVar24 + 1;
          *puVar24 = uVar11;
          puVar24 = puVar25;
        } while (puVar28 != puVar25);
      }
      puVar24 = local_80;
      piVar35 = local_84;
      puVar32 = (undefined2 *)((int)puVar32 + (int)piVar21);
      iVar15 = iVar15 + iVar30;
      piVar36 = piVar36 + 1;
      if (local_70 != 0) break;
      local_70 = 1;
    }
    FUN_00029fa0(&local_58,&local_60,local_80,iVar30);
    FUN_00029fa0(&iStack_54,&uStack_5c,(int)puVar24 + (int)local_6c,iVar30);
    puVar13 = local_78;
    piVar36 = local_7c;
    iVar6 = piVar35[0x15];
    local_6c = (int *)(int)(short)piVar35[0xe];
    if (local_58 >> (uStack_5c & 0xff) < iStack_54 >> (local_60 & 0xff)) {
      iVar6 = iVar6 + -1;
    }
    local_90 = (int *)(param_1 + 0x1040);
    iVar9 = *local_90;
    uVar16 = piVar35[0x16] * iVar6 - 0x80;
    if (0 < iVar9) {
      iVar9 = 1;
    }
    local_94 = param_1 + ((uVar16 & ~((int)uVar16 >> 0x1f)) + 1) * 4;
    local_98 = (int)*(short *)(&DAT_0003ab44 + iVar9 * 2);
    if (*(int *)(param_1 + 0x1044) == 2) {
      sVar5 = *(short *)(&DAT_0003ab48 + iVar9 * 2);
    }
    else {
      sVar5 = *(short *)(&UNK_0003ab4c + iVar9 * 2);
    }
    local_8c = (int)sVar5;
    FUN_00028550(local_78,*(undefined4 *)(param_1 + 0x924),0xfd71);
    iVar6 = *(int *)(param_1 + 0x924);
    memcpy(&local_48,puVar13,iVar6 << 1);
    if (*local_90 == 0) {
      if (*(int *)(param_1 + 0x1044) == 2) {
        sVar5 = 0x4000;
        psVar17 = (short *)(param_1 + 0x104a);
        do {
          psVar17 = psVar17 + 1;
          sVar5 = sVar5 - *psVar17;
        } while ((short *)(param_1 + 0x1054) != psVar17);
        if (sVar5 < 0xccd) {
          sVar5 = 0xccd;
        }
        local_6c = (int *)((int)sVar5 * (int)(short)piVar35[0x11] * 4 >> 0x10);
      }
      else {
        iVar9 = FUN_000289dc(local_78,iVar6);
        iVar6 = *(int *)(param_1 + 0x924);
        local_6c = (int *)0x4000;
        if (0x7ffffff < iVar9) {
          iVar9 = 0x8000000;
        }
        if (iVar9 < 0x400000) {
          iVar9 = 0x400000;
        }
        local_8c = (int)((ulonglong)((longlong)(iVar9 << 3) * (longlong)(short)local_8c) >> 0x10) >>
                   0xe;
      }
    }
    local_70 = piVar35[0xd];
    iVar9 = *(int *)(param_1 + 0x1048);
    iVar31 = *(int *)(param_1 + 0x920);
    *piVar36 = iVar6;
    iVar9 = (iVar9 >> 7) + 1 >> 1;
    piVar36[1] = param_5;
    iVar15 = iVar31 - iVar9;
    iVar30 = (iVar15 - iVar6) + -2;
    FUN_0002872c(iVar30 * 2 + local_74,iVar30 * 2 + 0x544 + param_1,&local_48,iVar31 - iVar30);
    uVar16 = piVar35[0x13];
    iVar33 = LZCOUNT((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f));
    local_7c = (int *)(iVar33 - 1);
    local_78 = (undefined4 *)(uVar16 << ((uint)local_7c & 0xff));
    iVar6 = FUN_00036c28(0x1fffffff,(int)local_78 >> 0x10);
    uVar16 = 0xf - (int)local_7c;
    lVar3 = (longlong)
            ((int)((ulonglong)((longlong)(int)local_78 * (longlong)(short)iVar6) >> 0x10) * -8) *
            (longlong)iVar6;
    iVar6 = (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + iVar6 * 0x10000 + ((uint)lVar3 >> 0x10);
    if ((int)uVar16 < 1) {
      uVar16 = iVar33 - 0x10;
      iVar18 = -0x80000000 >> (uVar16 & 0xff);
      iVar33 = 0x7fffffff >> (uVar16 & 0xff);
      if (iVar33 < iVar18) {
        if (iVar18 < iVar6) {
          iVar6 = iVar18;
        }
        else if (iVar6 < iVar33) {
          iVar6 = iVar33;
        }
      }
      else if (iVar33 < iVar6) {
        iVar6 = iVar33;
      }
      else if (iVar6 < iVar18) {
        iVar6 = iVar18;
      }
      iVar6 = iVar6 << (uVar16 & 0xff);
      if (0x3ffffffe < iVar6) {
        iVar6 = 0x3fffffff;
      }
    }
    else if ((int)uVar16 < 0x20) {
      iVar6 = iVar6 >> (uVar16 & 0xff);
    }
    else {
      iVar6 = 0;
    }
    iVar18 = *(int *)(param_1 + 0x924);
    iVar33 = *(int *)(param_1 + 0x920);
    iVar30 = iVar30 + iVar18;
    local_84 = (int *)iVar18;
    if (iVar30 < iVar33) {
      psVar17 = (short *)(local_74 + iVar30 * 2);
      puVar13 = (undefined4 *)(local_64 + iVar30 * 4);
      do {
        iVar30 = iVar30 + 1;
        *puVar13 = (int)((ulonglong)((longlong)iVar6 * (longlong)*psVar17) >> 0x10);
        psVar17 = psVar17 + 1;
        puVar13 = puVar13 + 1;
      } while (iVar33 != iVar30);
    }
    iVar6 = *(int *)(param_1 + 0x914);
    if (0 < iVar6) {
      iVar30 = *(int *)(param_1 + 0x1048);
      iVar19 = *(int *)(param_1 + 0x91c);
      psVar17 = (short *)(param_1 + 0x104c);
      iVar20 = (short)*(undefined4 *)(param_1 + 0x90c) * 0x1200;
      local_bc = (short *)(param_1 + 0x1052);
      local_c0 = 0xbb38435;
      local_c4 = 0x3619636b;
      iVar37 = 0;
      uVar16 = local_70;
      piVar36 = local_6c;
      if (iVar19 < 1) goto LAB_00024a34;
      do {
        iVar9 = iVar19 + iVar31;
        sVar4 = *(short *)(param_1 + 0x1050);
        sVar5 = *(short *)(param_1 + 0x1054);
        sVar1 = *(short *)(param_1 + 0x1052);
        sVar2 = *(short *)(param_1 + 0x104e);
        sVar12 = *psVar17;
        piVar21 = (int *)((iVar15 + 2) * 4 + -4 + local_64);
        piVar29 = (int *)(local_64 + iVar31 * 4);
        do {
          iVar31 = iVar31 + 1;
          uVar16 = uVar16 * 0xbb38435 + 0x3619636b;
          *piVar29 = (int)((uint6)((int6)*(int *)(local_94 + (uVar16 >> 0x19) * 4) *
                                   (int6)(short)piVar36 +
                                  (int6)(int)((uint6)((int6)piVar21[-3] * (int6)sVar5 +
                                                     (int6)(int)((uint6)((int6)piVar21[-2] *
                                                                         (int6)sVar1 +
                                                                        (int6)(int)((uint6)((int6)
                                                  piVar21[-1] * (int6)sVar4 +
                                                  (int6)(int)((uint6)((int6)*piVar21 * (int6)sVar2 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar21[1] * (int6)sVar12 + 0x20000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10)
                     << 2;
          piVar21 = piVar21 + 1;
          piVar29 = piVar29 + 1;
        } while (iVar31 != iVar9);
        while( true ) {
          psVar7 = psVar17;
          while( true ) {
            psVar8 = psVar7 + 1;
            *psVar7 = (short)((int)(short)local_98 * (int)sVar12 >> 0xf);
            if ((short *)(param_1 + 0x1056) == psVar8) break;
            sVar12 = *psVar8;
            psVar7 = psVar8;
          }
          iVar37 = iVar37 + 1;
          iVar30 = (int)((uint6)((int6)iVar30 * 0x28f + (int6)iVar30 * 0x10000) >> 0x10);
          if (iVar20 <= iVar30) {
            iVar30 = iVar20;
          }
          piVar36 = (int *)((int)(short)piVar36 * (int)(short)local_8c * 2 >> 0x10);
          *piVar35 = iVar30;
          iVar9 = (iVar30 >> 7) + 1 >> 1;
          if (iVar37 == iVar6) {
            local_70 = uVar16;
            local_6c = piVar36;
            goto LAB_00024a44;
          }
          iVar15 = iVar31 - iVar9;
          if (0 < iVar19) break;
LAB_00024a34:
          sVar12 = *psVar17;
        }
      } while( true );
    }
LAB_00024a44:
    puVar26 = (undefined4 *)(param_1 + 0x504);
    local_b0 = puVar26;
    puVar34 = (undefined4 *)(local_64 + (iVar33 + -0x10) * 4);
    puVar13 = puVar26;
    puVar38 = puVar34;
    do {
      puVar27 = puVar13 + 4;
      uVar10 = puVar13[1];
      uVar14 = puVar13[2];
      uVar22 = puVar13[3];
      *puVar38 = *puVar13;
      puVar38[1] = uVar10;
      puVar38[2] = uVar14;
      puVar38[3] = uVar22;
      puVar13 = puVar27;
      puVar38 = puVar38 + 4;
    } while (puVar27 != (undefined4 *)(param_1 + 0x544));
    iVar6 = *(int *)(param_1 + 0x918);
    local_64 = iVar6;
    if (0 < iVar6) {
      local_ac = iVar18 * -4 + 0x28;
      local_78 = (undefined4 *)(int)local_48;
      local_88 = (int)local_42;
      local_7c = (int *)(int)local_46;
      local_8c = (int)local_40;
      puVar32 = (undefined2 *)(local_a8 + -2);
      local_b8 = puVar34;
      local_b4 = iVar9;
      local_94 = (int)local_3e;
      local_80 = (undefined2 *)(int)local_44;
      iVar15 = 0x10;
      local_98 = (int)local_3c;
      local_9c = (int)local_3a;
      local_74 = iVar18 >> 1;
      local_a0 = (int)local_38;
      local_a4 = (int)local_36;
      local_a8 = iVar6 + 0x10;
      piVar36 = puVar34 + 5;
      do {
        piVar21 = piVar36 + 1;
        iVar30 = (int)((uint6)((int6)*piVar21 * (int6)local_36 +
                              (int6)(int)((uint6)((int6)piVar36[2] * (int6)local_38 +
                                                 (int6)(int)((uint6)((int6)piVar36[3] *
                                                                     (int6)local_3a +
                                                                    (int6)(int)((uint6)((int6)
                                                  piVar36[4] * (int6)local_3c +
                                                  (int6)(int)((uint6)((int6)piVar36[5] *
                                                                      (int6)local_3e +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar36[6] * (int6)local_40 +
                                                  (int6)(int)((uint6)((int6)piVar36[7] *
                                                                      (int6)local_42 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar36[8] * (int6)local_44 +
                                                  (int6)(int)((uint6)((int6)piVar36[9] *
                                                                      (int6)local_46 +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar36[10] * (int6)local_48 +
                                                  (int6)(iVar18 >> 1) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                              0x10000) >> 0x10);
        if (10 < iVar18) {
          piVar29 = piVar21;
          psVar17 = asStack_34;
          do {
            piVar29 = piVar29 + -1;
            iVar30 = (int)((uint6)((int6)*piVar29 * (int6)*psVar17 + (int6)iVar30 * 0x10000) >> 0x10
                          );
            psVar17 = psVar17 + 1;
          } while (piVar21 + (10 - iVar18) != piVar29);
        }
        iVar31 = 0x7ffffff0;
        if (iVar30 < 0x8000000) {
          if (iVar30 < -0x8000000) {
            iVar31 = -0x80000000;
          }
          else {
            iVar31 = iVar30 << 4;
          }
        }
        iVar30 = SignedSaturate(piVar36[0xb] + iVar31,0x20);
        SignedDoesSaturate(iVar30,0x20);
        piVar36[0xb] = iVar30;
        if (((((int)(((uint)((longlong)iVar30 * (longlong)local_cc) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar30 * (longlong)local_cc) >> 0x20) * 0x10000) >>
              7) + 1 < 0x10000) &&
            (-0x10001 <
             ((int)(((uint)((longlong)iVar30 * (longlong)local_cc) >> 0x10) +
                   (int)((ulonglong)((longlong)iVar30 * (longlong)local_cc) >> 0x20) * 0x10000) >> 7
             ) + 1)) &&
           (0xffff < ((int)(((uint)((longlong)iVar30 * (longlong)local_cc) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar30 * (longlong)local_cc) >> 0x20) *
                           0x10000) >> 7) + 1)) {
LAB_00024bce:
          uVar11 = 0x7fff;
        }
        else if (((((int)(((uint)((longlong)iVar30 * (longlong)local_cc) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar30 * (longlong)local_cc) >> 0x20) * 0x10000
                         ) >> 7) + 1 < 0x10000) &&
                 (-0x10001 <
                  ((int)(((uint)((longlong)iVar30 * (longlong)local_cc) >> 0x10) +
                        (int)((ulonglong)((longlong)iVar30 * (longlong)local_cc) >> 0x20) * 0x10000)
                  >> 7) + 1)) &&
                (((int)(((uint)((longlong)iVar30 * (longlong)local_cc) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar30 * (longlong)local_cc) >> 0x20) * 0x10000)
                 >> 7) + 1 < -0x10000)) {
LAB_00024cae:
          uVar11 = 0x8000;
        }
        else {
          if (0xffff < ((int)(((uint)((longlong)iVar30 * (longlong)local_cc) >> 0x10) +
                             (int)((ulonglong)((longlong)iVar30 * (longlong)local_cc) >> 0x20) *
                             0x10000) >> 7) + 1) goto LAB_00024bce;
          if (((int)(((uint)((longlong)iVar30 * (longlong)local_cc) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar30 * (longlong)local_cc) >> 0x20) * 0x10000) >>
              7) + 1 < -0x10000) goto LAB_00024cae;
          uVar11 = (undefined2)
                   ((uint)((((int)(((uint)((longlong)iVar30 * (longlong)local_cc) >> 0x10) +
                                  (int)((ulonglong)((longlong)iVar30 * (longlong)local_cc) >> 0x20)
                                  * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
        }
        iVar15 = iVar15 + 1;
        puVar32 = puVar32 + 1;
        *puVar32 = uVar11;
        piVar36 = piVar21;
      } while (iVar6 + 0x10 != iVar15);
    }
    puVar34 = puVar34 + iVar6;
    puVar13 = puVar34 + 0x10;
    do {
      uVar10 = *puVar34;
      uVar14 = puVar34[1];
      uVar22 = puVar34[2];
      uVar23 = puVar34[3];
      puVar38 = puVar34 + 4;
      puVar34 = puVar34 + 4;
      *puVar26 = uVar10;
      puVar26[1] = uVar14;
      puVar26[2] = uVar22;
      puVar26[3] = uVar23;
      puVar26 = puVar26 + 4;
    } while (puVar38 != puVar13);
    piVar35[0xd] = local_70;
    *(short *)(piVar35 + 0xe) = (short)local_6c;
    *local_68 = iVar9;
    local_68[1] = iVar9;
    local_68[2] = iVar9;
    local_68[3] = iVar9;
    *local_90 = *local_90 + 1;
    return;
  }
  *(int *)(param_1 + 0x1044) = (int)*(char *)(param_1 + 0xacd);
  if (*(char *)(param_1 + 0xacd) == 2) {
    iVar15 = *(int *)(param_1 + 0x914);
    local_64 = *(int *)(param_1 + 0x91c);
    iVar9 = iVar15 + -1;
    local_6c = param_2 + iVar15;
    iVar30 = local_6c[-1];
    iVar6 = 0;
    if (iVar15 != 0) {
      iVar6 = iVar30;
    }
    if ((iVar15 == 0 || iVar30 == 0) || iVar6 < 0) {
      sVar5 = 0x3400;
      *(undefined8 *)(param_1 + 0x104c) = 0;
      *(undefined8 *)(param_1 + 0x104e) = 0;
      *(undefined2 *)(param_1 + 0x1050) = 0;
    }
    else {
      iVar6 = 0;
      psVar17 = (short *)((int)param_2 + iVar9 * 10 + 0x6a);
      iVar31 = local_64;
      do {
        iVar33 = 0;
        psVar7 = psVar17 + -5;
        do {
          psVar8 = psVar7 + 1;
          iVar33 = iVar33 + *psVar7;
          psVar7 = psVar8;
        } while (psVar17 != psVar8);
        if (iVar6 < iVar33) {
          iVar6 = (short)iVar9 * 5 + 0x30;
          uVar10 = *(undefined4 *)((int)param_2 + iVar6 * 2 + 4);
          *(undefined4 *)(param_1 + 0x104c) = *(undefined4 *)((int)param_2 + iVar6 * 2);
          *(undefined4 *)(param_1 + 0x1050) = uVar10;
          *(undefined2 *)(param_1 + 0x1054) = *(undefined2 *)((int)param_2 + iVar6 * 2 + 8);
          iVar30 = local_6c[-1];
          *(int *)(param_1 + 0x1048) = param_2[iVar9] << 8;
          iVar6 = iVar33;
        }
        iVar18 = iVar15 - iVar9;
        bVar41 = SBORROW4(iVar18,iVar15);
        iVar33 = iVar18 - iVar15;
        bVar39 = iVar18 == iVar15;
        if (!bVar39) {
          bVar41 = SBORROW4(iVar30,iVar31);
          iVar33 = iVar30 - iVar31;
        }
        bVar40 = iVar30 == iVar31;
        iVar9 = iVar9 + -1;
        iVar31 = iVar31 + local_64;
        if ((bVar39 || bVar40) || iVar33 < 0 != bVar41) {
          iVar18 = 1;
        }
        if ((!bVar39 && !bVar40) && iVar33 < 0 == bVar41) {
          iVar18 = 0;
        }
        psVar17 = psVar17 + -5;
      } while (iVar18 == 0);
      *(undefined8 *)(param_1 + 0x104c) = 0;
      *(undefined8 *)(param_1 + 0x104e) = 0;
      *(short *)(param_1 + 0x1050) = (short)iVar6;
      local_70 = param_1;
      if (0x2ccc < iVar6) {
        if (0x3ccd < iVar6) {
          sVar4 = FUN_00036c28(0xf334000);
          sVar5 = 0;
          psVar17 = (short *)(param_1 + 0x104c);
          while( true ) {
            psVar7 = psVar17 + 1;
            *psVar17 = (short)((int)sVar5 * (int)sVar4 >> 0xe);
            if ((short *)(param_1 + 0x1056) == psVar7) break;
            sVar5 = *psVar7;
            psVar17 = psVar7;
          }
        }
        goto LAB_00024688;
      }
      if (iVar6 < 1) {
        iVar6 = 1;
      }
      sVar5 = FUN_00036c28(0xb33400,iVar6);
    }
    sVar4 = 0;
    psVar17 = (short *)(param_1 + 0x104c);
    while( true ) {
      psVar7 = psVar17 + 1;
      *psVar17 = (short)((int)sVar4 * (int)sVar5 >> 10);
      if (psVar7 == (short *)(param_1 + 0x1056)) break;
      sVar4 = *psVar7;
      psVar17 = psVar7;
    }
  }
  else {
    *(int *)(param_1 + 0x1048) = (short)iVar6 * 0x1200;
    *(undefined8 *)(param_1 + 0x104c) = 0;
    *(undefined8 *)(param_1 + 0x104e) = 0;
  }
LAB_00024688:
  piVar36 = local_68;
  memcpy((void *)(param_1 + 0x1056),local_68 + 0x10,*(int *)(param_1 + 0x924) << 1);
  iVar9 = *(int *)(param_1 + 0x914);
  *(short *)(param_1 + 0x108c) = (short)piVar36[0x22];
  iVar6 = piVar36[iVar9 + 3];
  *(int *)(param_1 + 0x1090) = piVar36[iVar9 + 2];
  *(int *)(param_1 + 0x1094) = iVar6;
  *(int *)(param_1 + 0x109c) = iVar9;
  *(undefined4 *)(param_1 + 0x10a0) = *(undefined4 *)(param_1 + 0x91c);
  return;
}
