// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、avio_read、av_realloc_f、av_free、FUN_0001fe8c，使用字符串 "Mix feature not implemented: -m is ignored an…"，并访问全局量 LAB_0002086a，根据条件分支处理。
// 名称：FUN_00020826
// 地址：0x20826
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00020826(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  tm *ptVar4;
  uint uVar5;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 *__s;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar6;
  int extraout_r1_03;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  undefined4 uVar25;
  uint *puVar26;
  int iVar27;
  int iVar28;
  uint *puVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  longlong lVar33;
  longlong lVar34;
  undefined8 uVar35;
  uint local_158;
  int iStack_154;
  int local_150;
  int local_118;
  int local_114;
  int iStack_110;
  undefined4 uStack_10c;
  int local_108;
  int iStack_104;
  int local_100;
  int local_fc;
  int local_f8;
  int iStack_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int iStack_d4;
  int local_d0;
  int iStack_cc;
  int local_c8;
  int iStack_c4;
  tm local_c0;
  uint uStack_94;
  undefined1 auStack_90 [4];
  int local_8c;
  uint *local_88;
  uint *local_80;
  int local_78;
  int local_74;
  int local_70;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  int iStack_54;
  uint local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  char local_40;
  char local_3f;

  iVar15 = 0;
  iVar28 = 0;
  iVar18 = 0;
  __s = auStack_90;
  local_118 = 0;
  iVar9 = *(int *)(param_1 + 0xc);
  memset(__s,0,0x58);
  uVar25 = *(undefined4 *)(param_1 + 0x10);
  local_114 = 0;
  iVar23 = *(int *)(iVar9 + 0xc);
  iStack_110 = 0;
  uStack_10c = 0;
LAB_0002086a:
  iVar10 = iVar15 * 2;
  if (0x3ff < iVar15 - iVar28) {
LAB_000208a0:
    iVar10 = avio_read(uVar25,iVar18,(iVar15 - iVar28) + -1);
    if (iVar10 == -0x20464f45) {
      *(undefined1 *)(iVar18 + iVar28) = 0;
      local_118 = iVar18;
      goto LAB_000208dc;
    }
    if (iVar10 < 0) goto LAB_000208ce;
    iVar28 = iVar28 + iVar10;
    goto LAB_0002086a;
  }
  if (iVar10 < 0x2000) {
    iVar10 = 0x2000;
  }
  iVar15 = iVar10;
  if (iVar23 <= iVar10) {
    iVar15 = iVar23;
  }
  if (1 < iVar15 - iVar28) {
    iVar18 = av_realloc_f(iVar18,iVar15);
    if (iVar18 == 0) {
      iVar28 = -0xc;
      goto LAB_000208ce;
    }
    goto LAB_000208a0;
  }
  iVar28 = -0x1b;
LAB_000208ce:
  av_free(iVar18);
  if (iVar28 < 0) goto LAB_00021122;
LAB_000208dc:
  iVar28 = FUN_0001fe8c(param_1,local_118,iVar28,__s);
  if (iVar28 < 0) goto LAB_00021122;
  if (*(int *)(iVar9 + 4) == 0) {
    *(int *)(iVar9 + 4) = local_44;
  }
  else {
    local_44 = *(int *)(iVar9 + 4);
  }
  if (*(int *)(iVar9 + 8) == 0) {
    if (*(int *)(iVar9 + 4) < 10) {
      iVar15 = 1;
    }
    else {
      iVar15 = *(int *)(iVar9 + 4) / 10;
    }
    *(int *)(iVar9 + 8) = iVar15;
  }
  if (local_48 != 0) {
    av_log(param_1,0x18,
           "Mix feature not implemented: -m is ignored and mix channels will be silent.\n");
  }
  iVar18 = 0;
  local_f0 = 0;
  iVar15 = 0;
  while (iVar28 = iVar15 + 1, iVar15 < local_78) {
    iVar23 = iVar15 * 8;
    iVar15 = iVar28;
    if ((char)local_88[iVar23 + 2] == 'N') {
      iVar18 = iVar18 + 1;
    }
  }
  if (iVar18 == local_78) {
    if (uStack_64 == 0x80000000 && local_68 == 0) {
      uVar7 = 0;
      uVar11 = 0;
    }
    else {
      av_log(param_1,0x18,"Start time ignored in a purely relative script.\n");
      uVar7 = 0;
      uVar11 = 0;
    }
  }
  else {
    if ((iVar18 != 0) || (uStack_64 == 0x80000000 && local_68 == 0)) {
      if (local_40 == '\0') {
        av_log(param_1,0x18,
               "Scripts with mixed absolute and relative timestamps can give unexpected results (pause, seeking, time zone change).\n"
              );
        time(&local_d8);
        ptVar4 = localtime_r(&local_d8,&local_c0);
        if (ptVar4 == (tm *)0x0) {
          FUN_000ad56c(local_d8,&WORD_00015180);
          uVar11 = extraout_r1;
        }
        else {
          uVar11 = ptVar4->tm_hour * 0xe10 + ptVar4->tm_min * 0x3c + ptVar4->tm_sec;
        }
        iVar15 = (int)uVar11 >> 0x1f;
        uVar25 = FUN_000adb1c(uVar11,iVar15,0xe10,0);
        FUN_000ad56c(uVar11,0x3c);
        uVar13 = FUN_000adb1c(uVar11,iVar15,0x3c,0);
        FUN_000ad56c(uVar13,0x3c);
        av_log(param_1,0x20,"Using %02d:%02d:%02d as NOW.\n",uVar25,extraout_r1_00);
        uVar7 = (uint)((ulonglong)uVar11 * 1000000);
        uVar11 = iVar15 * 1000000 + (int)((ulonglong)uVar11 * 1000000 >> 0x20);
        puVar16 = local_88;
        for (iVar15 = 0; iVar15 < local_78; iVar15 = iVar15 + 1) {
          if ((char)puVar16[2] == 'N') {
            uVar19 = *puVar16;
            *(undefined1 *)(puVar16 + 2) = 0x54;
            *puVar16 = uVar19 + uVar7;
            puVar16[1] = puVar16[1] + uVar11 + (uint)CARRY4(uVar19,uVar7);
          }
          puVar16 = puVar16 + 8;
        }
        goto LAB_00020a86;
      }
      if (uStack_64 == 0x80000000 && local_68 == 0) {
        local_68 = *local_88;
        uStack_64 = local_88[1];
      }
    }
    uVar7 = local_68;
    uVar11 = uStack_64;
  }
LAB_00020a86:
  if (uStack_64 == 0x80000000 && local_68 == 0) {
    if (local_40 == '\0') {
      local_68 = uVar7;
      uStack_64 = uVar11;
    }
    else {
      local_68 = *local_88;
      uStack_64 = local_88[1];
    }
  }
  if (local_50 == 0 && iStack_4c == 0) {
    local_60 = 0;
    uStack_5c = 0x80000000;
  }
  else {
    local_60 = local_68 + local_50;
    uStack_5c = uStack_64 + iStack_4c + (uint)CARRY4(local_68,local_50);
  }
  auVar32 = ZEXT816(86400000000) << 0x40;
  puVar16 = local_88;
  for (iVar15 = 0; iVar15 < local_78; iVar15 = iVar15 + 1) {
    uVar19 = *puVar16;
    iVar18 = auVar32._4_4_ + puVar16[1] + (uint)CARRY4(auVar32._0_4_,uVar19);
    bVar30 = auVar32._0_4_ + uVar19 < uVar7;
    if ((int)((iVar18 - uVar11) - (uint)bVar30) < 0 !=
        (SBORROW4(iVar18,uVar11) != SBORROW4(iVar18 - uVar11,(uint)bVar30))) {
      auVar32._0_8_ = VectorAdd(auVar32._0_8_,auVar32._8_8_,8);
    }
    uVar7 = auVar32._0_4_ + uVar19;
    uVar11 = auVar32._4_4_ + puVar16[1] + (uint)CARRY4(auVar32._0_4_,uVar19);
    *puVar16 = uVar7;
    puVar16[1] = uVar11;
    puVar16 = puVar16 + 8;
  }
  iVar15 = 0;
  do {
    if (local_78 <= iVar15) {
      if (local_74 == 0) {
        iVar28 = -0x41444e49;
        av_log(param_1,0x10,"No events in script\n");
      }
      else {
        if (local_3f != '\0') {
          __s = (undefined1 *)0x30;
          local_60 = local_80[local_74 * 0xc + -0xc];
          uStack_5c = local_80[local_74 * 0xc + -0xb];
        }
        av_freep(&local_118,__s);
        iVar15 = local_74;
        puVar16 = local_80;
        iVar23 = *(int *)(iVar9 + 4);
        puVar26 = local_80 + local_74 * 0xc + -0xc;
        uVar11 = *puVar26;
        uVar7 = uVar11 - *local_80;
        lVar34 = FUN_000adb1c(uVar7 + 0x1dd75fff,
                              ((local_80[local_74 * 0xc + -0xb] - local_80[1]) -
                              (uint)(uVar11 < *local_80)) + 0x14 + (uint)(0xe228a000 < uVar7),
                              0x1dd76000,0x14);
        lVar34 = lVar34 * 86400000000;
        iVar28 = (int)((ulonglong)lVar34 >> 0x20);
        bVar30 = (uint)lVar34 < 0x1dd76000;
        puVar14 = puVar16;
        iVar18 = 0;
        if ((int)((iVar28 + -0x14) - (uint)bVar30) < 0 !=
            (SBORROW4(iVar28,0x14) != SBORROW4(iVar28 + -0x14,(uint)bVar30))) {
          lVar34 = 86400000000;
        }
        while( true ) {
          iStack_154 = (int)((ulonglong)lVar34 >> 0x20);
          local_158 = (uint)lVar34;
          if (iVar15 <= iVar18) break;
          auVar32._0_8_ = *(undefined8 *)puVar14;
          *(undefined8 *)(puVar14 + 2) = auVar32._0_8_;
          if (*(char *)((int)puVar14 + 0x2a) == '\0') {
            FUN_000ad56c(iVar18 + 1,iVar15);
            lVar33 = lVar34;
            if (puVar14 < puVar16 + extraout_r1_01 * 0xc) {
              lVar33 = 0;
            }
            auVar32._0_8_ = VectorAdd(*(undefined8 *)(puVar16 + extraout_r1_01 * 0xc),lVar33,8);
            auVar32._8_8_ = lVar33;
          }
          *(longlong *)(puVar14 + 4) = auVar32._0_8_;
          puVar14 = puVar14 + 0xc;
          iVar18 = iVar18 + 1;
        }
        iVar28 = 0;
        iVar18 = iStack_54 + (uint)CARRY4(local_58,-(iStack_54 >> 0x1f));
        uVar7 = local_58 + -(iStack_54 >> 0x1f) >> 1 | iVar18 * -0x80000000;
        iVar18 = iVar18 >> 1;
        puVar14 = puVar16;
        while (iVar28 < iVar15) {
          iVar28 = iVar28 + 1;
          FUN_000ad56c(iVar28,iVar15);
          puVar29 = puVar16 + extraout_r1_02 * 0xc;
          if (*(char *)((int)puVar14 + 0x2a) == '\0') {
            uVar5 = puVar14[2];
            uVar6 = puVar14[3];
            uVar11 = puVar14[4] - uVar7;
            uVar19 = (puVar14[5] - iVar18) - (uint)(puVar14[4] < uVar7);
            if ((int)((uVar19 - uVar6) - (uint)(uVar11 < uVar5)) < 0 !=
                (SBORROW4(uVar19,uVar6) != SBORROW4(uVar19 - uVar6,(uint)(uVar11 < uVar5)))) {
              uVar19 = uVar6;
              uVar11 = uVar5;
            }
            puVar14[4] = uVar11;
            puVar14[5] = uVar19;
            uVar5 = puVar29[4];
            uVar6 = puVar29[5];
            uVar11 = puVar29[2] + uVar7;
            uVar19 = puVar29[3] + iVar18 + (uint)CARRY4(puVar29[2],uVar7);
            if ((int)((uVar6 - uVar19) - (uint)(uVar5 < uVar11)) < 0 !=
                (SBORROW4(uVar6,uVar19) != SBORROW4(uVar6 - uVar19,(uint)(uVar5 < uVar11)))) {
              uVar19 = uVar6;
              uVar11 = uVar5;
            }
            puVar29[2] = uVar11;
            puVar29[3] = uVar19;
          }
          if (puVar14 < puVar29) {
            lVar33 = 0;
          }
          else {
            lVar33 = lVar34;
          }
          uVar31 = VectorAdd(*(undefined8 *)(puVar29 + 2),lVar33,8);
          *(undefined8 *)(puVar14 + 6) = uVar31;
          puVar14 = puVar14 + 0xc;
        }
        local_c0.tm_sec = *puVar26;
        local_c0.tm_min = puVar16[iVar15 * 0xc + -0xb];
        iVar18 = iVar23 >> 0x1f;
        local_c0.tm_isdst = puVar16[iVar15 * 0xc + -4];
        local_c0.tm_gmtoff = puVar16[iVar15 * 0xc + -3];
        local_c0.tm_zone = (char *)puVar16[iVar15 * 0xc + -2];
        uStack_94 = puVar16[iVar15 * 0xc + -1];
        local_c0.tm_mon = puVar16[iVar15 * 0xc + -8] - local_158;
        local_c0.tm_year =
             (puVar16[iVar15 * 0xc + -7] - iStack_154) -
             (uint)(puVar16[iVar15 * 0xc + -8] < local_158);
        local_c0.tm_wday = puVar16[iVar15 * 0xc + -6] - local_158;
        local_c0.tm_yday =
             (puVar16[iVar15 * 0xc + -5] - iStack_154) -
             (uint)(puVar16[iVar15 * 0xc + -6] < local_158);
        local_c0.tm_hour = puVar16[iVar15 * 0xc + -10] - local_158;
        local_c0.tm_mday =
             (puVar16[iVar15 * 0xc + -9] - iStack_154) -
             (uint)(puVar16[iVar15 * 0xc + -10] < local_158);
        for (iVar28 = -1; iVar28 < iVar15; iVar28 = iVar28 + 1) {
          ptVar4 = (tm *)(puVar16 + iVar28 * 0xc);
          if (iVar28 == -1) {
            ptVar4 = &local_c0;
          }
          uVar31 = av_rescale(ptVar4->tm_hour,ptVar4->tm_mday,iVar23,iVar18,1000000);
          ptVar4->tm_hour = (int)uVar31;
          ptVar4->tm_mday = (int)((ulonglong)uVar31 >> 0x20);
          uVar31 = av_rescale(ptVar4->tm_mon,ptVar4->tm_year,iVar23,iVar18,1000000);
          ptVar4->tm_mon = (int)uVar31;
          ptVar4->tm_year = (int)((ulonglong)uVar31 >> 0x20);
          uVar31 = av_rescale(ptVar4->tm_wday,ptVar4->tm_yday,iVar23,iVar18,1000000);
          ptVar4->tm_wday = (int)uVar31;
          ptVar4->tm_yday = (int)((ulonglong)uVar31 >> 0x20);
        }
        iVar15 = 0;
        puVar12 = (undefined4 *)(local_8c + 0x10);
        while( true ) {
          if (local_70 <= iVar15) break;
          *puVar12 = 0xffffffff;
          puVar12[1] = 0xffffffff;
          iVar15 = iVar15 + 1;
          puVar12 = puVar12 + 6;
        }
        local_150 = -1;
LAB_00020de6:
        iVar15 = local_74;
        puVar16 = local_80;
        if (local_150 < local_74) {
          iVar18 = 0;
          ptVar4 = &local_c0;
          if (local_150 != -1) {
            ptVar4 = (tm *)(local_80 + local_150 * 0xc);
          }
          uVar35._0_4_ = ptVar4->tm_hour;
          uVar35._4_4_ = ptVar4->tm_mday;
          uVar31._0_4_ = ptVar4->tm_mon;
          uVar31._4_4_ = ptVar4->tm_year;
          for (; uVar7 = ptVar4->tm_gmtoff, iVar18 < (int)uVar7; iVar18 = iVar18 + 1) {
            iVar28 = (ptVar4->tm_isdst + iVar18) * 0x18 + local_8c;
            iVar28 = FUN_0001f908(param_1,auStack_90,&local_114,iVar28,uVar35,uVar31,iVar28,iVar28,0
                                 );
            if (iVar28 < 0) goto LAB_00021122;
          }
          local_150 = local_150 + 1;
          FUN_000ad56c(local_150,iVar15,&local_114);
          uVar6 = ptVar4->tm_mon;
          iVar18 = ptVar4->tm_year;
          bVar1 = *(byte *)((int)&ptVar4->tm_zone + 2);
          uVar8 = ptVar4->tm_wday;
          iVar23 = ptVar4->tm_yday;
          bVar2 = *(byte *)((int)&ptVar4->tm_zone + 1);
          uVar21 = uVar6 >> 1 | iVar18 << 0x1f;
          uVar19 = uVar8 >> 1 | iVar23 << 0x1f;
          uVar22 = uVar21 + uVar19;
          uVar11 = puVar16[extraout_r1_03 * 0xc + 10];
          uVar5 = uVar6 & uVar8 & 1;
          iVar15 = uVar22 + uVar5;
          iVar10 = (iVar18 >> 1) + (iVar23 >> 1) + (uint)CARRY4(uVar21,uVar19) +
                   (uint)CARRY4(uVar22,uVar5);
          iVar17 = 0;
          if ((int)uVar7 < (int)puVar16[extraout_r1_03 * 0xc + 9]) {
            uVar7 = puVar16[extraout_r1_03 * 0xc + 9];
          }
          do {
            for (iVar27 = 0; iVar27 < (int)uVar7; iVar27 = iVar27 + 1) {
              if (iVar27 < ptVar4->tm_gmtoff) {
                piVar20 = (int *)((ptVar4->tm_isdst + iVar27) * 0x18 + local_8c);
              }
              else {
                piVar20 = &local_108;
              }
              if (iVar27 < (int)puVar16[extraout_r1_03 * 0xc + 9]) {
                piVar24 = (int *)((puVar16[extraout_r1_03 * 0xc + 8] + iVar27) * 0x18 + local_8c);
              }
              else {
                piVar24 = &local_f0;
              }
              if (piVar20 == &local_108) {
                iStack_104 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                local_100 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                local_fc = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_108 = 0;
                local_f8 = 0;
                iStack_f4 = iStack_104;
              }
              else {
                local_108 = *piVar20;
                iStack_104 = piVar20[1];
                local_100 = piVar20[2];
                local_fc = piVar20[3];
                local_f8 = piVar20[4];
                iStack_f4 = piVar20[5];
              }
              iVar28 = local_fc;
              if (piVar24 == &local_f0) {
                *piVar24 = 0;
                piVar24[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                piVar24[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                piVar24[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                piVar24[4] = 0;
                piVar24[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              }
              else {
                local_f0 = *piVar24;
                local_ec = piVar24[1];
                local_e8 = piVar24[2];
                local_e4 = piVar24[3];
                local_e0 = piVar24[4];
                local_dc = piVar24[5];
              }
              iVar3 = local_e4;
              if (*(char *)((int)&ptVar4->tm_zone + 2) != '\0') {
                if (local_fc == 0) {
                  local_108 = local_f0;
                  iStack_104 = local_ec;
                  local_fc = local_e4;
                  local_100 = iVar28;
                  local_f8 = local_e0;
                  iStack_f4 = local_dc;
                }
                else if (local_e4 == 0) {
                  local_f0 = local_108;
                  local_ec = iStack_104;
                  local_e4 = local_fc;
                  local_e8 = iVar3;
                  local_e0 = local_f8;
                  local_dc = iStack_f4;
                }
              }
              if (((local_e4 == local_fc) && (local_fc != 3)) &&
                 (((byte)(bVar2 & (byte)uVar11 | bVar1) == 3 ||
                  ((local_108 == local_f0 && (iStack_104 == local_ec)))))) {
                if (iVar17 == 0) {
                  iVar28 = FUN_0001f908(param_1,auStack_90,&local_114,3,uVar6,iVar18,uVar8,iVar23,
                                        &local_108,&local_f0,3);
                  if (-1 < iVar28) goto LAB_000212a4;
                  goto LAB_00021122;
                }
              }
              else if (iVar17 == 0) {
                local_d8 = local_108;
                iStack_d4 = iStack_104;
                iStack_cc = local_fc;
                local_c8 = local_f8;
                iStack_c4 = iStack_f4;
                local_d0 = iVar17;
                iVar28 = FUN_0001f908(param_1,auStack_90,&local_114,0,uVar6,iVar18,iVar15,iVar10,
                                      &local_108,&local_d8,1);
                if (iVar28 < 0) goto LAB_00021122;
              }
              else {
                local_d8 = local_f0;
                iStack_d4 = local_ec;
                iStack_cc = local_e4;
                local_d0 = 0;
                local_c8 = local_e0;
                iStack_c4 = local_dc;
                iVar28 = FUN_0001f908(param_1,auStack_90,&local_114,0,iVar15,iVar10,uVar8,iVar23,
                                      &local_d8,&local_f0,2);
                if (iVar28 < 0) goto LAB_00021122;
LAB_000212a4:
                piVar24[4] = local_e0;
                piVar24[5] = local_dc;
              }
            }
            if (iVar17 != 0) goto LAB_00020de6;
            iVar17 = 1;
          } while( true );
        }
        if (iStack_110 == 0) {
          av_log(param_1,0x18,"Completely silent script.\n");
        }
        iVar15 = avformat_new_stream(param_1,0);
        if (iVar15 == 0) {
          return -0xc;
        }
        iVar18 = *(int *)(iVar15 + 8);
        uVar13 = *(undefined4 *)(iVar9 + 4);
        uVar25 = *(undefined4 *)(iVar9 + 8);
        *(undefined4 *)(iVar18 + 0x30) = 0x46465753;
        *(undefined4 *)(iVar18 + 0x1a0) = 2;
        *(undefined4 *)(iVar18 + 0x19c) = uVar13;
        *(undefined4 *)(iVar18 + 0x1c0) = 3;
        *(undefined4 *)(iVar18 + 0x1c4) = 0;
        *(undefined4 *)(iVar18 + 0x1a8) = uVar25;
        *(undefined4 *)(iVar18 + 8) = 1;
        avpriv_set_pts_info(iVar15,0x40);
        uVar11 = uStack_64;
        uVar7 = local_68;
        iVar18 = *(int *)(iVar9 + 4);
        *(undefined4 *)(iVar15 + 0xec) = 0;
        uVar35 = av_rescale(local_68,uStack_64,iVar18,iVar18 >> 0x1f,1000000);
        uVar31 = CONCAT44(uStack_5c,local_60);
        *(undefined8 *)(iVar15 + 0x30) = uVar35;
        if (uStack_5c != 0x80000000 || local_60 != 0) {
          uVar31 = av_rescale(local_60 - uVar7,(uStack_5c - uVar11) - (uint)(local_60 < uVar7),
                              iVar18,iVar18 >> 0x1f,1000000);
        }
        *(undefined8 *)(iVar15 + 0x38) = uVar31;
        iVar28 = 4;
        *(undefined8 *)(iVar15 + 0xd8) = uVar35;
        for (iVar18 = 0; iVar18 < iStack_110; iVar18 = iVar18 + 1) {
          iVar9 = *(int *)(local_114 + 0x10 + iVar18 * 0x30);
          if (iVar9 == 0x454e4953) {
            iVar9 = 0x2c;
          }
          else if (iVar9 == 0x53494f4e) {
            iVar9 = 0x20;
          }
          else {
            iVar9 = 0;
          }
          iVar28 = iVar28 + iVar9;
        }
        iVar18 = *(int *)(iVar15 + 8);
        iVar15 = FUN_0009f3a4(iVar18,iVar28);
        if (iVar15 == 0) {
          piVar20 = *(int **)(iVar18 + 0x60);
          *piVar20 = iStack_110;
          piVar20 = piVar20 + 1;
          for (iVar15 = 0; iVar9 = iVar15 * 0x30, iVar15 < iStack_110; iVar15 = iVar15 + 1) {
            *piVar20 = *(int *)(local_114 + iVar9);
            iVar23 = local_114 + iVar9;
            piVar20[1] = *(int *)(local_114 + iVar9 + 4);
            piVar20[2] = *(int *)(iVar23 + 8);
            piVar20[3] = *(int *)(iVar23 + 0xc);
            piVar20[4] = *(int *)(iVar23 + 0x10);
            piVar20[5] = *(int *)(iVar23 + 0x14);
            if (*(int *)(iVar23 + 0x10) == 0x454e4953) {
              piVar24 = piVar20 + 0xb;
              piVar20[6] = *(int *)(iVar23 + 0x18);
              piVar20[7] = *(int *)(iVar23 + 0x1c);
              piVar20[8] = *(int *)(iVar23 + 0x20);
              piVar20[9] = *(int *)(iVar23 + 0x24);
              piVar20[10] = *(int *)(iVar23 + 0x28);
            }
            else if (*(int *)(iVar23 + 0x10) == 0x53494f4e) {
              piVar24 = piVar20 + 8;
              piVar20[6] = *(int *)(iVar23 + 0x20);
              piVar20[7] = *(int *)(iVar23 + 0x24);
            }
            else {
              piVar24 = piVar20 + 6;
            }
            piVar20 = piVar24;
          }
          if (piVar20 == (int *)(*(int *)(iVar18 + 0x60) + iVar28)) {
            av_free(local_114);
            FUN_0001f574(auStack_90);
            return 0;
          }
          iVar28 = -0x21475542;
        }
        else {
          iVar28 = -0xc;
        }
      }
      break;
    }
    iVar28 = FUN_00092c54(param_1,__s,&local_f0,local_88 + iVar15 * 8,0,local_88 + iVar15 * 8);
    iVar15 = iVar15 + 1;
  } while (-1 < iVar28);
LAB_00021122:
  av_free(local_114);
  FUN_0001f574(auStack_90);
  av_free(local_118);
  return iVar28;
}
