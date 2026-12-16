// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a218、LZCOUNT、FUN_00036c28、FUN_0002a4d4，操作全局量 LAB_00026b80、LAB_00026c18，根据条件分支处理，包含循环遍历。
// 名称：FUN_000267b4
// 地址：0x267b4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000267b4(short *param_1,int param_2,int param_3,undefined4 param_4,char *param_5,
                 int *param_6,int param_7,short param_8,int param_9,int param_10,int param_11)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined2 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  short *psVar17;
  short *psVar18;
  undefined2 *puVar19;
  short *psVar20;
  uint uVar21;
  int iVar22;
  short *psVar23;
  short *psVar24;
  int iVar25;
  short *psVar26;
  int *piVar27;
  short *psVar28;
  undefined1 auStack_70 [6];
  short sStack_6a;
  short asStack_68 [2];
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  short *local_44;
  int local_40;
  int local_3c;
  short local_38 [2];
  int local_34;
  int local_30;
  int local_2c;

  psVar23 = (short *)(param_2 + -4);
  local_40 = param_3;
  local_5c = param_4;
  iVar25 = (param_11 + 2) * 2;
  local_3c = param_2;
  iVar14 = -(iVar25 + 7U & 0xfffffff8);
  local_44 = param_1;
  psVar24 = (short *)((int)asStack_68 + iVar14);
  local_50 = iVar25 + -4;
  if (-2 < param_11) {
    puVar19 = (undefined2 *)(auStack_70 + iVar14 + 6);
    psVar18 = (short *)(param_3 + -6);
    psVar6 = psVar23;
    do {
      psVar18 = psVar18 + 1;
      uVar15 = (int)*psVar6 - (int)*psVar18;
      iVar7 = (int)*psVar6 + (int)*psVar18;
      iVar11 = (uVar15 & 1) + ((int)uVar15 >> 1);
      psVar5 = psVar6 + 1;
      *psVar6 = ((ushort)iVar7 & 1) + (short)(iVar7 >> 1);
      uVar10 = (undefined2)iVar11;
      if (iVar11 == 0x8000) {
        uVar10 = 0x7fff;
      }
      puVar19 = puVar19 + 1;
      *puVar19 = uVar10;
      psVar6 = psVar5;
    } while ((short *)(param_2 + iVar25 + -4) != psVar5);
  }
  psVar6 = local_44;
  iVar7 = local_50;
  uVar15 = iVar25 + 3U & 0xfffffff8;
  piVar27 = (int *)(auStack_70 + uVar15 * -4 + iVar14);
  psVar18 = (short *)((int)asStack_68 + (iVar14 - uVar15));
  iVar25 = (int)asStack_68 + uVar15 * -2 + iVar14;
  *(undefined4 *)(local_3c + -4) = *(undefined4 *)(local_44 + 2);
  uVar8 = *(undefined4 *)((int)psVar23 + local_50);
  *(undefined4 *)psVar24 = *(undefined4 *)(local_44 + 4);
  uVar12 = *(undefined4 *)((int)psVar24 + iVar7);
  *(undefined4 *)(psVar6 + 2) = uVar8;
  *(undefined4 *)(psVar6 + 4) = uVar12;
  if (param_11 < 1) {
    psVar6 = (short *)((int)asStack_68 + uVar15 * -3 + iVar14);
  }
  else {
    psVar6 = (short *)((int)asStack_68 + uVar15 * -2 + iVar14 + -2);
    psVar28 = (short *)((int)psVar18 + local_50);
    psVar5 = (short *)(local_3c + -2);
    psVar17 = psVar18;
    do {
      sVar3 = *psVar5;
      psVar20 = psVar17 + 1;
      sVar2 = (short)(((int)psVar5[1] + (int)psVar5[-1] + sVar3 * 2 >> 1) + 1 >> 1);
      *psVar17 = sVar2;
      psVar6 = psVar6 + 1;
      *psVar6 = sVar3 - sVar2;
      psVar5 = psVar5 + 1;
      psVar17 = psVar20;
    } while (psVar28 != psVar20);
    iVar7 = (int)*psVar24;
    uVar13 = local_50 + 7U & 0xfffffff8;
    piVar27 = (int *)(auStack_70 + uVar13 * -2 + uVar15 * -2 + iVar14);
    psVar6 = (short *)((int)asStack_68 + ((uVar15 * -2 + iVar14) - uVar13));
    psVar5 = (short *)((int)asStack_68 + uVar13 * -2 + uVar15 * -2 + iVar14 + -2);
    psVar20 = (short *)((int)psVar6 + local_50);
    psVar17 = (short *)((int)asStack_68 + iVar14 + 2);
    psVar28 = psVar6;
    do {
      iVar14 = psVar17[1] + iVar7;
      sVar3 = *psVar17;
      iVar7 = (int)sVar3;
      psVar26 = psVar28 + 1;
      sVar2 = (short)((iVar14 + iVar7 * 2 >> 1) + 1 >> 1);
      *psVar28 = sVar2;
      psVar5 = psVar5 + 1;
      *psVar5 = sVar3 - sVar2;
      psVar17 = psVar17 + 1;
      psVar28 = psVar26;
    } while (psVar20 != psVar26);
  }
  psVar5 = local_44;
  if (param_10 * 10 == param_11) {
    iVar14 = (int)((ulonglong)((longlong)((int)param_8 * (int)param_8) * 0x148) >> 0x10);
    *piVar27 = param_11;
    psVar5 = local_44;
    piVar27[1] = iVar14;
    local_4c = iVar14;
    iVar14 = FUN_0002a218(local_38,psVar18,psVar6,psVar5 + 6);
    piVar27[1] = local_4c;
    psVar18 = local_44;
    *piVar27 = param_11;
    local_30 = iVar14;
    local_2c = FUN_0002a218(&local_34,iVar25,piVar27 + 2,psVar18 + 10);
    local_48 = 0x4b0;
    local_54 = local_38[0] * 3 + local_34;
    if (0xffff < local_54) {
      local_54 = 0x10000;
    }
  }
  else {
    *piVar27 = param_11;
    iVar14 = (int)((ulonglong)((longlong)((int)param_8 * (int)param_8) * 0x28f) >> 0x10);
    piVar27[1] = iVar14;
    local_4c = iVar14;
    iVar14 = FUN_0002a218(local_38,psVar18,psVar6,psVar5 + 6);
    piVar27[1] = local_4c;
    psVar18 = local_44;
    *piVar27 = param_11;
    local_30 = iVar14;
    local_2c = FUN_0002a218(&local_34,iVar25,piVar27 + 2,psVar18 + 10);
    local_54 = local_38[0] * 3 + local_34;
    local_48 = 600;
    if (0xffff < local_54) {
      local_54 = 0x10000;
    }
  }
  iVar14 = local_54 * 3;
  uVar15 = iVar14 + 0xd0000;
  local_48 = param_7 - local_48;
  uVar13 = LZCOUNT((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) - 1;
  if (local_48 < 1) {
    local_48 = 1;
  }
  local_58 = uVar15 << (uVar13 & 0xff);
  iVar11 = (LZCOUNT(local_48) + 0x1c) - uVar13;
  iVar7 = local_48 << (LZCOUNT(local_48) - 1U & 0xff);
  iVar22 = (short)param_10 * 900 + 2000;
  local_64 = local_2c;
  sVar3 = FUN_00036c28(0x1fffffff,local_58 >> 0x10);
  iVar25 = (int)((ulonglong)((longlong)iVar7 * (longlong)sVar3) >> 0x10);
  uVar15 = iVar11 - 0x13;
  iVar25 = (int)((uint6)((int6)(iVar7 + (int)((ulonglong)((longlong)local_58 * (longlong)iVar25) >>
                                             0x20) * -8) * (int6)sVar3 + (int6)iVar25 * 0x10000) >>
                0x10);
  if ((int)uVar15 < 0) {
    uVar15 = 0x13 - iVar11;
    iVar7 = -0x80000000 >> (uVar15 & 0xff);
    iVar11 = 0x7fffffff >> (uVar15 & 0xff);
    if (iVar11 < iVar7) {
      if ((iVar25 <= iVar7) && (iVar7 = iVar25, iVar25 < iVar11)) {
        iVar7 = iVar11;
      }
    }
    else if (iVar11 < iVar25) {
      iVar7 = iVar11;
    }
    else if (iVar7 < iVar25) {
      iVar7 = iVar25;
    }
    iVar25 = iVar7 << (uVar15 & 0xff);
  }
  else if ((int)uVar15 < 0x20) {
    iVar25 = iVar25 >> (uVar15 & 0xff);
  }
  else {
    iVar25 = 0;
  }
  *param_6 = iVar25;
  if (iVar25 < iVar22) {
    uVar15 = (uint)((ulonglong)((longlong)(iVar14 + 0x10000) * (longlong)(short)iVar22) >> 0x10);
    param_6[1] = local_48 - iVar22;
    uVar13 = (local_48 - iVar22) * 2 - iVar22;
    *param_6 = iVar22;
    uVar21 = LZCOUNT((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) - 1;
    iVar7 = uVar15 << (uVar21 & 0xff);
    iVar14 = LZCOUNT((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f));
    iVar25 = uVar13 << (iVar14 - 1U & 0xff);
    sVar3 = FUN_00036c28(0x1fffffff,iVar7 >> 0x10);
    iVar11 = (iVar14 + 0x1c) - uVar21;
    uVar15 = iVar11 - 0x10;
    iVar14 = (int)((ulonglong)((longlong)iVar25 * (longlong)sVar3) >> 0x10);
    iVar14 = (int)((uint6)((int6)(iVar25 + (int)((ulonglong)((longlong)iVar7 * (longlong)iVar14) >>
                                                0x20) * -8) * (int6)sVar3 + (int6)iVar14 * 0x10000)
                  >> 0x10);
    if ((int)uVar15 < 0) {
      uVar15 = 0x10 - iVar11;
      iVar25 = -0x80000000 >> (uVar15 & 0xff);
      iVar7 = 0x7fffffff >> (uVar15 & 0xff);
      if (iVar7 < iVar25) {
        if (iVar14 <= iVar25) {
          if (iVar14 < iVar7) {
            iVar14 = iVar7;
          }
          iVar25 = iVar14;
        }
      }
      else if (iVar7 < iVar14) {
        iVar25 = iVar7;
      }
      else if (iVar25 < iVar14) {
        iVar25 = iVar14;
      }
      uVar15 = iVar25 << (uVar15 & 0xff);
      uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
      if (0x3fff < (int)uVar15) {
        uVar15 = 0x4000;
      }
    }
    else if ((int)uVar15 < 0x20) {
      uVar15 = iVar14 >> (uVar15 & 0xff);
      uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
      if (0x3fff < (int)uVar15) {
        uVar15 = 0x4000;
      }
    }
    else {
      uVar15 = 0;
    }
  }
  else {
    uVar15 = 0x4000;
    param_6[1] = local_48 - iVar25;
  }
  local_44[0xe] =
       (short)((uint6)((int6)(int)(uVar15 - (int)local_44[0xe]) * (int6)(short)local_4c +
                      (int6)(int)local_44[0xe] * 0x10000) >> 0x10);
  *param_5 = '\0';
  if (param_9 == 0) {
    local_60 = (int)local_44[0xf];
    sVar3 = (short)local_30;
    sVar2 = (short)local_64;
    if (local_60 != 0) {
      sVar1 = local_44[0xe];
      if ((iVar22 * 0xb <= local_48 * 8) &&
         (0x147 < (int)((ulonglong)((longlong)local_54 * (longlong)sVar1) >> 0x10)))
      goto LAB_00026b80;
      local_30 = (int)sVar1 * (int)sVar3 >> 0xe;
      local_2c = (int)sVar1 * (int)sVar2 >> 0xe;
      FUN_0002a4d4(&local_30,local_5c);
      local_64 = 0;
      local_30 = 0;
      local_2c = 0;
      local_60 = 0;
      goto LAB_00026c18;
    }
    sVar1 = local_44[0xe];
    if ((iVar22 * 0xd <= local_48 * 8) &&
       (0x332 < (int)((ulonglong)((longlong)local_54 * (longlong)sVar1) >> 0x10))) {
LAB_00026b80:
      if (sVar1 < 0x3cce) {
        local_2c = (int)sVar1 * (int)sVar2 >> 0xe;
        local_30 = (int)sVar1 * (int)sVar3 >> 0xe;
        FUN_0002a4d4(&local_30,local_5c);
        param_9 = (int)local_44[0xe];
        local_64 = param_9 << 10;
        local_60 = param_9;
      }
      else {
        local_60 = 0x4000;
        FUN_0002a4d4(&local_30,local_5c);
        param_9 = 0x4000;
        local_64 = 0x1000000;
      }
      goto LAB_00026c18;
    }
    local_2c = (int)sVar1 * (int)sVar2 >> 0xe;
    local_30 = (int)sVar1 * (int)sVar3 >> 0xe;
    FUN_0002a4d4(&local_30,local_5c);
    local_64 = 0;
    local_30 = 0;
    local_2c = 0;
    param_6[1] = 0;
    *param_6 = local_48;
    *param_5 = '\x01';
LAB_00026af4:
    iVar14 = param_10 * 8;
    sVar3 = local_44[0x10] + (short)param_11 + (short)param_10 * -8;
    local_44[0x10] = sVar3;
    if (param_10 * 5 <= (int)sVar3) {
      local_44[0x10] = 10000;
      goto LAB_00026c2e;
    }
    *param_5 = '\0';
  }
  else {
    local_64 = 0;
    local_30 = 0;
    local_2c = 0;
    FUN_0002a4d4(&local_30,local_5c);
    local_60 = 0;
    param_9 = 0;
LAB_00026c18:
    if (*param_5 == '\x01') goto LAB_00026af4;
    iVar14 = param_10 << 3;
    local_44[0x10] = 0;
LAB_00026c2e:
    if (*param_5 != '\0') goto LAB_00026c3a;
  }
  if (param_6[1] < 1) {
    iVar25 = local_48 + -1;
    param_6[1] = 1;
    if (iVar25 < 1) {
      iVar25 = 1;
    }
    *param_6 = iVar25;
  }
LAB_00026c3a:
  sVar4 = FUN_00036c28(0x10000,iVar14);
  sVar3 = local_44[1];
  iVar25 = -(int)*local_44;
  sVar2 = (short)local_30;
  iVar7 = -(int)sVar3;
  sVar1 = (short)local_2c;
  local_48 = ((int)(short)(sVar2 - *local_44) * (int)sVar4 >> 0xf) + 1 >> 1;
  iVar11 = (int)local_44[0xf] << 10;
  local_4c = (int)((ulonglong)((longlong)(param_9 - local_44[0xf]) * (longlong)sVar4) >> 0x10) *
             0x400;
  local_58 = local_30;
  local_54 = local_4c;
  if (0 < iVar14) {
    local_30 = 0;
    local_54 = -0x8000;
  }
  local_5c = local_2c;
  if (0 < iVar14) {
    do {
      iVar25 = iVar25 - local_48;
      iVar16 = local_30 + 1;
      iVar11 = iVar11 + local_4c;
      iVar7 = iVar7 - (((int)(short)(sVar1 - sVar3) * (int)sVar4 >> 0xf) + 1 >> 1);
      uVar10 = 0x7fff;
      iVar9 = (int)((int6)((int)psVar23[local_30 + 1] << 0xb) * (int6)(short)iVar7 +
                    (int6)(int)((uint6)((int6)(((int)*(short *)(local_3c + local_30 * 2) +
                                                (int)psVar23[local_30] + psVar23[local_30 + 1] * 2)
                                              * 0x200) * (int6)(short)iVar25 +
                                       (int6)(int)((ulonglong)
                                                   ((longlong)iVar11 * (longlong)psVar24[iVar16]) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000 >> 0x17) + 1;
      iVar22 = iVar9 >> 1;
      if ((iVar9 < 0x10000) && (uVar10 = (undefined2)local_54, -0x8001 < iVar22)) {
        uVar10 = (undefined2)iVar22;
      }
      *(undefined2 *)(local_30 * 2 + local_40 + -2) = uVar10;
      local_30 = iVar16;
    } while (iVar16 < iVar14);
  }
  if (iVar14 < param_11) {
    psVar23 = psVar24 + iVar14;
    puVar19 = (undefined2 *)(local_40 + (iVar14 + -2) * 2);
    psVar18 = (short *)(local_3c + (iVar14 + 0x7ffffffe) * 2);
    do {
      uVar10 = 0x7fff;
      iVar14 = (int)psVar18[1];
      psVar23 = psVar23 + 1;
      iVar25 = (int)((int6)(iVar14 << 0xb) * (int6)-sVar1 +
                     (int6)(int)((uint6)((int6)(((int)psVar18[2] + (int)*psVar18 + iVar14 * 2) *
                                               0x200) * (int6)-sVar2 +
                                        (int6)(int)((ulonglong)
                                                    ((longlong)local_64 * (longlong)*psVar23) >>
                                                   0x10) * 0x10000) >> 0x10) * 0x10000 >> 0x17) + 1;
      iVar14 = iVar25 >> 1;
      if ((iVar25 < 0x10000) && (uVar10 = 0x8000, -0x8001 < iVar14)) {
        uVar10 = (undefined2)iVar14;
      }
      puVar19 = puVar19 + 1;
      *puVar19 = uVar10;
      psVar18 = psVar18 + 1;
    } while ((short *)(local_50 + (int)psVar24) != psVar23);
  }
  *local_44 = sVar2;
  local_44[0xf] = (short)local_60;
  local_44[1] = sVar1;
  return;
}
