// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002afe0、DAT_00444e50，根据条件分支处理，读写参数对象字段，使用常量 0x66c74、0x1200、0x1228。
// 名称：FUN_00128f58
// 地址：0x128f58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00128f58(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,code *param_12,
                 int param_13,code *param_14,undefined4 *param_15,undefined4 *param_16,int param_17,
                 int param_18)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  code *pcVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  code *local_94;
  int local_90;
  uint local_8c;
  int local_74;
  uint local_6c;
  uint local_60;

  local_90 = param_11;
  local_94 = param_12;
  iVar1 = param_4 >> 1;
  if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
    iVar12 = param_18;
    if (param_18 != 0) {
      iVar12 = 1;
    }
    if (param_17 == 0) {
      iVar12 = 0;
    }
    if (iVar12 != 0) {
      uVar4 = (uint)(byte)(&DAT_00444e50)[param_2];
      uVar20 = *(uint *)(param_1 + 0x66c74);
      if (*(int *)(param_1 +
                  ((uVar20 & 1) +
                   (*(char *)(param_1 + uVar4 + 0x1200) * 0x30 +
                   (int)*(char *)(param_1 + uVar4 + 0x1228)) * 2 + 0xae3c) * 4) != 0x20) {
        local_74 = iVar12;
        goto LAB_001293e2;
      }
      goto LAB_00128fb2;
    }
  }
  else if (*(int *)(&DAT_0002afe0 + param_1) == 1) {
    if (param_18 != 0) {
      param_18 = 1;
    }
    iVar12 = param_18;
    if (param_17 == 0) {
      iVar12 = 0;
    }
    uVar20 = *(uint *)(param_1 + 0x66c74);
    uVar4 = (uint)(byte)(&DAT_00444e50)[param_2];
    local_74 = param_18;
LAB_001293e2:
    piVar9 = (int *)(param_1 + 0x13e0);
    iVar17 = *(int *)(param_1 + 0x13e4) * param_10 + param_9;
    iVar13 = *piVar9;
    uVar21 = *(uint *)(&DAT_0002afc4 + param_1);
    iVar10 = param_10 + ((int)uVar20 >> (uVar21 & 0xff)) * 8;
    iVar7 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
    param_6 = param_6 + (iVar13 * param_10 + param_9) * 2;
    param_7 = param_7 + iVar17;
    param_8 = param_8 + iVar17;
    if (iVar12 != 0) {
      iVar15 = uVar4 * 4 + param_1;
      iVar10 = iVar10 * 8;
      iVar27 = (int)*(char *)(uVar4 + param_1 + 0x1200);
      iVar7 = iVar7 * 8;
      uVar20 = *(short *)(iVar15 + 0x10c0) + iVar7;
      uVar25 = iVar10 + *(short *)(iVar15 + 0x10c2);
      iVar5 = (int)uVar20 >> 2;
      iVar23 = *(int *)(&DAT_000895f0 + param_1);
      iVar12 = (int)uVar25 >> 2;
      iVar16 = (int)*(char *)(uVar4 + param_1 + 0x1228);
      uVar26 = uVar25 * 4 & 0xc | (int)*(short *)(iVar15 + 0x10c0) & 3U;
      iVar28 = *(int *)(&DAT_00030710 + iVar27 * 0x878 + param_1) + iVar12 * iVar13 + iVar5;
      iVar17 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar21 & 0xff);
      iVar18 = iVar23 + *(int *)(param_1 + 0x13e4) * 0x10;
      iVar6 = *(int *)(param_1 + 0x66c88) * 0x10;
      uVar21 = uVar20 & 7;
      if (uVar21 == 0) {
        iVar8 = 0;
        iVar14 = 0;
      }
      else {
        iVar14 = 3;
        iVar8 = -3;
      }
      uVar24 = uVar25 & 7;
      pcVar22 = (code *)*param_16;
      UNRECOVERED_JUMPTABLE_00 = (code *)param_16[1];
      if (uVar24 == 0) {
        iVar19 = 0;
        iVar29 = 0;
      }
      else {
        iVar29 = 3;
        iVar19 = -3;
      }
      if ((((iVar5 < iVar14) || (iVar12 < iVar29)) || (iVar8 + iVar6 <= iVar5 + 0xf)) ||
         (iVar19 + iVar17 <= iVar12 + 0xf)) {
        bVar2 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar13 * -2 + -2 + iVar28,iVar13,iVar13,
                   0x15,0x15,iVar5 + -2,iVar12 + -2,iVar6,iVar17);
        iVar13 = *piVar9;
        iVar28 = *(int *)(&DAT_00089624 + param_1) + iVar13 * 2 + 2;
      }
      else {
        bVar2 = false;
      }
      (**(code **)(param_11 + uVar26 * 4))(param_6,iVar28,iVar13);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar26 * 4))(param_6 + param_5,iVar28 + param_5,*piVar9);
      }
      iVar12 = (int)uVar25 >> 3;
      iVar17 = iVar17 >> 1;
      if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
        uVar25 = uVar25 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                          (*(int *)(&DAT_00030f6c + iVar27 * 0x878 + param_1) + -1)) * 2;
        iVar12 = (int)uVar25 >> 3;
        if (iVar12 < 0) {
          bVar3 = 1;
        }
        else if (iVar12 + 8 < iVar17) {
          bVar3 = 0;
        }
        else {
          bVar3 = 1;
        }
        uVar24 = uVar25 & 7;
        bVar2 = (bool)(bVar2 | bVar3);
      }
      iVar13 = iVar27 * 0x878 + param_1;
      iVar14 = *(int *)(param_1 + 0x13e4);
      iVar8 = (int)uVar20 >> 3;
      iVar28 = iVar12 * iVar14 + iVar8;
      iVar5 = *(int *)(&DAT_00030714 + iVar13) + iVar28;
      iVar28 = *(int *)(&DAT_00030718 + iVar13) + iVar28;
      if (bVar2) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar5,iVar14,iVar14,9,9,iVar8,iVar12,
                   iVar6 >> 1,iVar17);
        (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),
                    *(undefined4 *)(param_1 + 0x13e4),iVar1,uVar21,uVar24);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar28,*(undefined4 *)(param_1 + 0x13e4)
                   ,*(undefined4 *)(param_1 + 0x13e4),9,9,iVar8,iVar12,iVar6 >> 1,iVar17);
        iVar28 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        (*param_12)(param_7,iVar5,iVar14,iVar1,uVar21,uVar24);
      }
      (*param_12)(param_8,iVar28,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar21,uVar24);
      uVar20 = *(short *)(uVar4 * 4 + param_1 + 0x1162) + iVar10;
      uVar21 = iVar7 + *(short *)(iVar15 + 0x1160);
      iVar12 = (int)uVar20 >> 2;
      iVar10 = *piVar9;
      iVar7 = (int)uVar21 >> 2;
      iVar13 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
      uVar25 = uVar20 * 4 & 0xc | (int)*(short *)(iVar15 + 0x1160) & 3U;
      iVar17 = *(int *)(&DAT_00049d90 + iVar16 * 0x878 + param_1) + iVar10 * iVar12 + iVar7;
      uVar4 = uVar21 & 7;
      iVar5 = *(int *)(param_1 + 0x66c88) * 0x10;
      if (uVar4 == 0) {
        iVar6 = 0;
        iVar15 = 0;
      }
      else {
        iVar15 = -3;
        iVar6 = 3;
      }
      uVar26 = uVar20 & 7;
      if (uVar26 == 0) {
        iVar14 = 0;
        iVar28 = 0;
      }
      else {
        iVar28 = 3;
        iVar14 = -3;
      }
      if (((iVar7 < iVar6) || (iVar12 < iVar28)) ||
         ((iVar15 + iVar5 <= iVar7 + 0xf || (iVar14 + iVar13 <= iVar12 + 0xf)))) {
        bVar2 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar10 * -2 + -2 + iVar17,iVar10,iVar10,
                   0x15,0x15,iVar7 + -2,iVar12 + -2,iVar5,iVar13);
        iVar17 = *(int *)(&DAT_00089624 + param_1) + *piVar9 * 2 + 2;
      }
      else {
        bVar2 = false;
      }
      (**(code **)(param_11 + uVar25 * 4))(iVar18,iVar17);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar25 * 4))(iVar18 + param_5,iVar17 + param_5,*piVar9);
      }
      iVar13 = iVar13 >> 1;
      if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
        iVar12 = (int)uVar20 >> 3;
      }
      else {
        uVar20 = uVar20 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                          (*(int *)(iVar16 * 0x878 + param_1 + 0x4a5ec) + -1)) * 2;
        iVar12 = (int)uVar20 >> 3;
        if (iVar12 < 0) {
          bVar3 = 1;
        }
        else if (iVar12 + 8 < iVar13) {
          bVar3 = 0;
        }
        else {
          bVar3 = 1;
        }
        bVar2 = (bool)(bVar2 | bVar3);
        uVar26 = uVar20 & 7;
      }
      iVar10 = iVar16 * 0x878 + param_1;
      iVar15 = *(int *)(param_1 + 0x13e4);
      iVar6 = (int)uVar21 >> 3;
      iVar17 = iVar12 * iVar15 + iVar6;
      iVar7 = *(int *)(&DAT_00049d94 + iVar10) + iVar17;
      iVar17 = *(int *)(&DAT_00049d98 + iVar10) + iVar17;
      if (bVar2) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar7,iVar15,iVar15,9,9,iVar6,iVar12,
                   iVar5 >> 1,iVar13);
        (*param_12)(iVar23,*(undefined4 *)(&DAT_00089624 + param_1),
                    *(undefined4 *)(param_1 + 0x13e4),iVar1,uVar4,uVar26);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar17,*(undefined4 *)(param_1 + 0x13e4)
                   ,*(undefined4 *)(param_1 + 0x13e4),9,9,iVar6,iVar12,iVar5 >> 1,iVar13);
        iVar17 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        (*param_12)(iVar23,iVar7,iVar15,iVar1,uVar4,uVar26);
      }
      (*param_12)(iVar23 + 0x10,iVar17,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar4,uVar26);
      if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
        iVar12 = *(int *)(param_1 +
                         ((*(uint *)(param_1 + 0x66c74) & 1) + (iVar27 * 0x30 + iVar16) * 2 + 0xae3c
                         ) * 4);
        (*pcVar22)(param_6,iVar18,*piVar9,param_4,5,iVar12,0x40 - iVar12,0);
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar23,*(undefined4 *)(param_1 + 0x13e4),iVar1,5,iVar12,0x40 - iVar12,0);
        uVar11 = *(undefined4 *)(param_1 + 0x13e4);
      }
      else {
        iVar12 = param_1 + iVar16 * 0x10;
        (*pcVar22)(param_6,iVar18,*piVar9,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
                   *(undefined4 *)(param_1 + (iVar27 + 0x2aff) * 0x10),
                   *(undefined4 *)(&DAT_0002aff8 + iVar12),
                   *(int *)(&DAT_0002affc + iVar12) +
                   *(int *)(&DAT_0002aff4 + param_1 + iVar27 * 0x10));
        iVar12 = param_1 + iVar27 * 0x20;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar23,*(undefined4 *)(param_1 + 0x13e4),iVar1,
                   *(undefined4 *)(&DAT_0002afec + param_1),*(undefined4 *)(&DAT_0002b2f0 + iVar12),
                   *(undefined4 *)(param_1 + (iVar16 + 0x1598) * 0x20),
                   *(int *)(&DAT_0002b304 + param_1 + iVar16 * 0x20) +
                   *(int *)(&DAT_0002b2f4 + iVar12));
        uVar11 = *(undefined4 *)(param_1 + 0x13e4);
      }
                    /* WARNING: Could not recover jumptable at 0x0012993e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_8,iVar23 + 0x10,uVar11,iVar1);
      return;
    }
    iVar12 = uVar4 + local_74 * 0x28;
    iVar17 = (int)*(char *)(param_1 + local_74 * 0x28 + uVar4 + 0x1200);
    uVar20 = (uint)*(short *)(param_1 + (iVar12 + 0x430) * 4);
    uVar25 = uVar20 + iVar7 * 8;
    uVar4 = (int)*(short *)(param_1 + iVar12 * 4 + 0x10c2) + iVar10 * 8;
    iVar7 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar21 & 0xff);
    iVar12 = (int)uVar25 >> 2;
    iVar5 = *(int *)(param_1 + 0x66c88) * 0x10;
    iVar10 = (int)uVar4 >> 2;
    uVar20 = uVar4 * 4 & 0xc | uVar20 & 3;
    uVar21 = uVar25 & 7;
    if (uVar21 == 0) {
      iVar16 = 0;
      iVar15 = 0;
    }
    else {
      iVar15 = 3;
      iVar16 = -3;
    }
    local_6c = uVar4 & 7;
    if (local_6c == 0) {
      iVar18 = 0;
    }
    else {
      iVar18 = -3;
    }
    pcVar22 = (code *)*param_15;
    iVar6 = *(int *)(&DAT_00030710 + iVar17 * 0x878 + local_74 * 0x19680 + param_1) +
            iVar10 * iVar13 + iVar12;
    UNRECOVERED_JUMPTABLE_00 = (code *)param_15[1];
    if (local_6c == 0) {
      iVar23 = iVar18;
    }
    else {
      iVar23 = 3;
    }
    if (((iVar12 < iVar15) || (iVar10 < iVar23)) ||
       ((iVar16 + iVar5 <= iVar12 + 0xf || (iVar18 + iVar7 <= iVar10 + 0xf)))) {
      bVar2 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar13 * -2 + -2 + iVar6,iVar13,iVar13,
                 0x15,0x15,iVar12 + -2,iVar10 + -2,iVar5,iVar7);
      iVar13 = *piVar9;
      iVar6 = *(int *)(&DAT_00089624 + param_1) + iVar13 * 2 + 2;
    }
    else {
      bVar2 = false;
    }
    (**(code **)(param_11 + uVar20 * 4))(param_6,iVar6,iVar13);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar20 * 4))(param_6 + param_5,iVar6 + param_5,*piVar9);
    }
    iVar12 = (int)uVar4 >> 3;
    iVar7 = iVar7 >> 1;
    if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
      uVar4 = uVar4 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                      (*(int *)(&DAT_00030f6c + iVar17 * 0x878 + local_74 * 0x19680 + param_1) + -1)
                      ) * 2;
      iVar12 = (int)uVar4 >> 3;
      if (iVar12 < 0) {
        bVar3 = 1;
      }
      else if (iVar12 + 8 < iVar7) {
        bVar3 = 0;
      }
      else {
        bVar3 = 1;
      }
      bVar2 = (bool)(bVar2 | bVar3);
      local_6c = uVar4 & 7;
    }
    iVar16 = *(int *)(param_1 + 0x13e4);
    iVar10 = (int)uVar25 >> 3;
    iVar18 = iVar12 * iVar16 + iVar10;
    iVar13 = iVar17 * 0x878 + local_74 * 0x19680 + param_1;
    iVar15 = *(int *)(&DAT_00030714 + iVar13) + iVar18;
    iVar18 = *(int *)(&DAT_00030718 + iVar13) + iVar18;
    if (bVar2) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar15,iVar16,iVar16,9,9,iVar10,iVar12,
                 iVar5 >> 1,iVar7);
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,iVar1,uVar21,local_6c);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar18,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,9,iVar10,iVar12,iVar5 >> 1,iVar7);
      iVar18 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      (*param_12)(param_7,iVar15,iVar16,iVar1,uVar21,local_6c);
    }
    local_74 = local_74 + iVar17 * 2;
    (*param_12)(param_8,iVar18,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar21,local_6c);
    (*pcVar22)(param_6,*piVar9,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
               *(undefined4 *)(param_1 + (local_74 + 0x55fe) * 8),
               *(undefined4 *)(&DAT_0002aff4 + param_1 + local_74 * 8));
    if (*(int *)(&DAT_0002afe4 + param_1) == 0) {
      return;
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (param_7,*(undefined4 *)(param_1 + 0x13e4),iVar1,
               *(undefined4 *)(&DAT_0002afec + param_1),
               *(undefined4 *)(param_1 + (local_74 + 0x2b2f) * 0x10),
               *(undefined4 *)(&DAT_0002b2f4 + param_1 + local_74 * 0x10));
                    /* WARNING: Could not recover jumptable at 0x00129ca6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (param_8,*(undefined4 *)(param_1 + 0x13e4),iVar1,
               *(undefined4 *)(&DAT_0002afec + param_1));
    return;
  }
  uVar20 = *(uint *)(param_1 + 0x66c74);
LAB_00128fb2:
  piVar9 = (int *)(param_1 + 0x13e0);
  iVar10 = *piVar9;
  iVar12 = *(int *)(param_1 + 0x13e4) * param_10 + param_9;
  param_7 = param_7 + iVar12;
  param_8 = param_8 + iVar12;
  iVar12 = param_10 + ((int)uVar20 >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 8;
  iVar13 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
  param_6 = param_6 + (iVar10 * param_10 + param_9) * 2;
  if (param_17 != 0) {
    uVar4 = (uint)(byte)(&DAT_00444e50)[param_2];
    uVar21 = (uint)*(short *)(param_1 + (uVar4 + 0x430) * 4);
    iVar17 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
    iVar16 = (int)*(char *)(param_1 + uVar4 + 0x1200);
    iVar18 = *(int *)(param_1 + 0x66c88) * 0x10;
    uVar25 = uVar21 + iVar13 * 8;
    uVar20 = (int)*(short *)(param_1 + uVar4 * 4 + 0x10c2) + iVar12 * 8;
    iVar5 = (int)uVar20 >> 2;
    iVar7 = (int)uVar25 >> 2;
    uVar21 = uVar20 * 4 & 0xc | uVar21 & 3;
    iVar15 = *(int *)(&DAT_00030710 + iVar16 * 0x878 + param_1) + iVar5 * iVar10 + iVar7;
    uVar4 = uVar25 & 7;
    if (uVar4 == 0) {
      iVar23 = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = 3;
      iVar23 = -3;
    }
    local_60 = uVar20 & 7;
    if (local_60 == 0) {
      iVar27 = 0;
      iVar28 = 0;
    }
    else {
      iVar27 = 3;
      iVar28 = -3;
    }
    if ((((iVar7 < iVar6) || (iVar5 < iVar27)) || (iVar23 + iVar18 <= iVar7 + 0xf)) ||
       (iVar28 + iVar17 <= iVar5 + 0xf)) {
      bVar2 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar10 * -2 + -2 + iVar15,iVar10,iVar10,
                 0x15,0x15,iVar7 + -2,iVar5 + -2,iVar18,iVar17);
      iVar15 = *(int *)(&DAT_00089624 + param_1) + *piVar9 * 2 + 2;
    }
    else {
      bVar2 = false;
    }
    (**(code **)(param_11 + uVar21 * 4))(param_6,iVar15);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar21 * 4))(param_6 + param_5,iVar15 + param_5,*piVar9);
    }
    iVar10 = (int)uVar20 >> 3;
    iVar17 = iVar17 >> 1;
    if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
      uVar20 = uVar20 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                        (*(int *)(&DAT_00030f6c + iVar16 * 0x878 + param_1) + -1)) * 2;
      iVar10 = (int)uVar20 >> 3;
      if (iVar10 < 0) {
        bVar3 = 1;
      }
      else if (iVar10 + 8 < iVar17) {
        bVar3 = 0;
      }
      else {
        bVar3 = 1;
      }
      bVar2 = (bool)(bVar2 | bVar3);
      local_60 = uVar20 & 7;
    }
    iVar7 = (int)uVar25 >> 3;
    iVar15 = iVar16 * 0x878 + param_1;
    iVar6 = *(int *)(param_1 + 0x13e4);
    iVar16 = iVar10 * iVar6 + iVar7;
    iVar5 = *(int *)(&DAT_00030714 + iVar15) + iVar16;
    iVar16 = *(int *)(&DAT_00030718 + iVar15) + iVar16;
    if (bVar2) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar5,iVar6,iVar6,9,9,iVar7,iVar10,
                 iVar18 >> 1,iVar17);
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,iVar1,uVar4,local_60);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar16,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,9,iVar7,iVar10,iVar18 >> 1,iVar17);
      iVar16 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      (*param_12)(param_7,iVar5,iVar6,iVar1,uVar4,local_60);
    }
    local_90 = param_13;
    (*param_12)(param_8,iVar16,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar4,local_60);
    local_94 = param_14;
  }
  if (param_18 == 0) {
    return;
  }
  uVar4 = (uint)(byte)(&DAT_00444e50)[param_2];
  iVar17 = *piVar9;
  iVar5 = (int)*(char *)(param_1 + uVar4 + 0x1228);
  iVar7 = *(int *)(param_1 + 0x66c88) * 0x10;
  uVar25 = (uint)*(short *)(param_1 + (uVar4 + 0x458) * 4);
  uVar21 = uVar25 + iVar13 * 8;
  uVar20 = (int)*(short *)(param_1 + uVar4 * 4 + 0x1162) + iVar12 * 8;
  iVar13 = (int)uVar21 >> 2;
  iVar10 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
  iVar12 = (int)uVar20 >> 2;
  uVar25 = uVar20 * 4 & 0xc | uVar25 & 3;
  iVar15 = *(int *)(&DAT_00049d90 + iVar5 * 0x878 + param_1) + iVar17 * iVar12 + iVar13;
  uVar4 = uVar21 & 7;
  if (uVar4 == 0) {
    iVar18 = 0;
    iVar16 = 0;
  }
  else {
    iVar16 = 3;
    iVar18 = -3;
  }
  local_8c = uVar20 & 7;
  if (local_8c == 0) {
    iVar23 = 0;
    iVar6 = 0;
  }
  else {
    iVar23 = 3;
    iVar6 = -3;
  }
  if (((iVar13 < iVar16) || (iVar12 < iVar23)) ||
     ((iVar18 + iVar7 <= iVar13 + 0xf || (iVar6 + iVar10 <= iVar12 + 0xf)))) {
    bVar2 = true;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar17 * -2 + -2 + iVar15,iVar17,iVar17,0x15
               ,0x15,iVar13 + -2,iVar12 + -2,iVar7,iVar10);
    iVar15 = *(int *)(&DAT_00089624 + param_1) + *piVar9 * 2 + 2;
  }
  else {
    bVar2 = false;
  }
  (**(code **)(local_90 + uVar25 * 4))(param_6,iVar15);
  if (param_3 == 0) {
    (**(code **)(local_90 + uVar25 * 4))(param_6 + param_5,iVar15 + param_5,*piVar9);
  }
  iVar10 = iVar10 >> 1;
  if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
    iVar12 = (int)uVar20 >> 3;
  }
  else {
    uVar20 = uVar20 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                      (*(int *)(iVar5 * 0x878 + param_1 + 0x4a5ec) + -1)) * 2;
    iVar12 = (int)uVar20 >> 3;
    if (iVar12 < 0) {
      bVar3 = 1;
    }
    else if (iVar12 + 8 < iVar10) {
      bVar3 = 0;
    }
    else {
      bVar3 = 1;
    }
    bVar2 = (bool)(bVar2 | bVar3);
    local_8c = uVar20 & 7;
  }
  iVar15 = (int)uVar21 >> 3;
  iVar16 = iVar5 * 0x878 + param_1;
  iVar5 = *(int *)(param_1 + 0x13e4);
  iVar17 = iVar12 * iVar5 + iVar15;
  iVar13 = *(int *)(&DAT_00049d94 + iVar16) + iVar17;
  iVar17 = *(int *)(&DAT_00049d98 + iVar16) + iVar17;
  if (bVar2) {
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar13,iVar5,iVar5,9,9,iVar15,iVar12,
               iVar7 >> 1,iVar10);
    (*local_94)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4),
                iVar1,uVar4,local_8c);
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar17,*(undefined4 *)(param_1 + 0x13e4),
               *(undefined4 *)(param_1 + 0x13e4),9,9,iVar15,iVar12,iVar7 >> 1,iVar10);
    iVar17 = *(int *)(&DAT_00089624 + param_1);
  }
  else {
    (*local_94)(param_7,iVar13,iVar5,iVar1,uVar4,local_8c);
  }
                    /* WARNING: Could not recover jumptable at 0x001293bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*local_94)(param_8,iVar17,*(undefined4 *)(param_1 + 0x13e4),iVar1);
  return;
}
