// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002afe0、DAT_00444e50，根据条件分支处理，读写参数对象字段，使用常量 0x66c74、0x1200、0x1228。
// 名称：FUN_0012ad94
// 地址：0x12ad94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0012ad94(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,code *param_12,
                 int param_13,code *param_14,undefined4 *param_15,undefined4 *param_16,int param_17,
                 int param_18)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  code *pcVar17;
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  code *local_a0;
  int local_98;
  uint local_94;
  int local_80;
  uint local_68;
  uint local_64;

  local_98 = param_11;
  local_a0 = param_12;
  iVar1 = param_4 >> 1;
  if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
    iVar5 = param_18;
    if (param_18 != 0) {
      iVar5 = 1;
    }
    if (param_17 == 0) {
      iVar5 = 0;
    }
    if (iVar5 != 0) {
      uVar6 = (uint)(byte)(&DAT_00444e50)[param_2];
      uVar21 = *(uint *)(param_1 + 0x66c74);
      if (*(int *)(param_1 +
                  ((uVar21 & 1) +
                   (*(char *)(param_1 + uVar6 + 0x1200) * 0x30 +
                   (int)*(char *)(param_1 + uVar6 + 0x1228)) * 2 + 0xae3c) * 4) != 0x20) {
        local_80 = iVar5;
        goto LAB_0012b234;
      }
      goto LAB_0012adec;
    }
  }
  else if (*(int *)(&DAT_0002afe0 + param_1) == 1) {
    if (param_18 != 0) {
      param_18 = 1;
    }
    iVar5 = param_18;
    if (param_17 == 0) {
      iVar5 = 0;
    }
    uVar21 = *(uint *)(param_1 + 0x66c74);
    uVar6 = (uint)(byte)(&DAT_00444e50)[param_2];
    local_80 = param_18;
LAB_0012b234:
    piVar12 = (int *)(param_1 + 0x13e0);
    iVar15 = *piVar12;
    uVar22 = *(uint *)(&DAT_0002afc4 + param_1);
    iVar13 = param_10 + ((int)uVar21 >> (uVar22 & 0xff)) * 8;
    iVar16 = *(int *)(param_1 + 0x13e4) * param_10 + param_9 * 2;
    param_7 = param_7 + iVar16;
    iVar16 = iVar16 + param_8;
    param_6 = iVar15 * param_10 * 2 + param_9 * 4 + param_6;
    param_9 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
    if (iVar5 != 0) {
      iVar23 = param_1 + uVar6 * 4;
      param_9 = param_9 * 8;
      iVar13 = iVar13 * 8;
      iVar28 = (int)*(char *)(uVar6 + param_1 + 0x1200);
      uVar26 = *(short *)(iVar23 + 0x10c2) + iVar13;
      uVar25 = *(short *)(iVar23 + 0x10c0) + param_9;
      uVar21 = (int)*(short *)(iVar23 + 0x10c0) & 3;
      iVar9 = *(int *)(&DAT_000895f0 + param_1);
      iVar5 = (int)uVar26 >> 2;
      iVar18 = (int)uVar25 >> 2;
      uVar24 = uVar26 * 4 & 0xc | uVar21;
      iVar20 = *(int *)(&DAT_00030710 + iVar28 * 0x878 + param_1) + iVar5 * iVar15 + iVar18 * 2;
      iVar10 = (int)*(char *)(uVar6 + param_1 + 0x1228);
      iVar11 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar22 & 0xff);
      iVar19 = iVar9 + *(int *)(param_1 + 0x13e4) * 0x10;
      uVar22 = uVar25 & 7;
      iVar7 = *(int *)(param_1 + 0x66c88) * 0x10;
      if (uVar22 == 0) {
        iVar8 = 0;
        iVar27 = 0;
      }
      else {
        iVar27 = 3;
        iVar8 = -3;
      }
      local_64 = uVar26 & 7;
      if (local_64 == 0) {
        uVar21 = 0;
      }
      pcVar17 = (code *)*param_16;
      if (local_64 == 0) {
        uVar2 = uVar21;
      }
      else {
        uVar21 = 3;
        uVar2 = 0xfffffffd;
      }
      UNRECOVERED_JUMPTABLE_00 = (code *)param_16[1];
      if ((((iVar18 < iVar27) || (iVar5 < (int)uVar21)) || (iVar8 + iVar7 <= iVar18 + 0xf)) ||
         ((int)(iVar11 + uVar2) <= iVar5 + 0xf)) {
        bVar3 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar15 * -2 + -4 + iVar20,iVar15,iVar15,
                   0x15,0x15,iVar18 + -2,iVar5 + -2,iVar7,iVar11);
        iVar15 = *piVar12;
        iVar20 = *(int *)(&DAT_00089624 + param_1) + iVar15 * 2 + 4;
      }
      else {
        bVar3 = false;
      }
      (**(code **)(param_11 + uVar24 * 4))(param_6,iVar20,iVar15);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar24 * 4))(param_6 + param_5,iVar20 + param_5,*piVar12);
      }
      iVar5 = (int)uVar26 >> 3;
      iVar11 = iVar11 >> 1;
      if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
        uVar26 = uVar26 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                          (*(int *)(&DAT_00030f6c + iVar28 * 0x878 + param_1) + -1)) * 2;
        iVar5 = (int)uVar26 >> 3;
        if (iVar5 < 0) {
          bVar4 = 1;
        }
        else if (iVar5 + 8 < iVar11) {
          bVar4 = 0;
        }
        else {
          bVar4 = 1;
        }
        bVar3 = (bool)(bVar3 | bVar4);
        local_64 = uVar26 & 7;
      }
      iVar20 = *(int *)(param_1 + 0x13e4);
      iVar27 = (int)uVar25 >> 3;
      iVar15 = iVar28 * 0x878 + param_1;
      iVar8 = iVar5 * iVar20 + iVar27 * 2;
      iVar18 = *(int *)(&DAT_00030714 + iVar15) + iVar8;
      iVar8 = iVar8 + *(int *)(&DAT_00030718 + iVar15);
      if (bVar3) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar18,iVar20,iVar20,9,9,iVar27,iVar5,
                   iVar7 >> 1,iVar11);
        (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),
                    *(undefined4 *)(param_1 + 0x13e4),iVar1,uVar22,local_64);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar8,*(undefined4 *)(param_1 + 0x13e4),
                   *(undefined4 *)(param_1 + 0x13e4),9,9,iVar27,iVar5,iVar7 >> 1,iVar11);
        iVar8 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        (*param_12)(param_7,iVar18,iVar20,iVar1,uVar22,local_64);
      }
      (*param_12)(iVar16,iVar8,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar22,local_64);
      uVar6 = *(short *)(uVar6 * 4 + param_1 + 0x1162) + iVar13;
      iVar11 = *piVar12;
      iVar5 = (int)uVar6 >> 2;
      uVar22 = param_9 + *(short *)(iVar23 + 0x1160);
      iVar7 = (int)uVar22 >> 2;
      uVar25 = uVar6 * 4 & 0xc | (int)*(short *)(iVar23 + 0x1160) & 3U;
      iVar18 = *(int *)(&DAT_00049d90 + iVar10 * 0x878 + param_1) + iVar11 * iVar5 + iVar7 * 2;
      iVar15 = *(int *)(param_1 + 0x66c88) * 0x10;
      uVar21 = uVar22 & 7;
      iVar13 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
      if (uVar21 == 0) {
        iVar23 = 0;
        iVar20 = 0;
      }
      else {
        iVar20 = 3;
        iVar23 = -3;
      }
      uVar24 = uVar6 & 7;
      if (uVar24 == 0) {
        iVar8 = 0;
        iVar27 = 0;
      }
      else {
        iVar27 = 3;
        iVar8 = -3;
      }
      if (((iVar7 < iVar20) || (iVar5 < iVar27)) ||
         ((iVar23 + iVar15 <= iVar7 + 0xf || (iVar8 + iVar13 <= iVar5 + 0xf)))) {
        bVar3 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar11 * -2 + -4 + iVar18,iVar11,iVar11,
                   0x15,0x15,iVar7 + -2,iVar5 + -2,iVar15,iVar13);
        iVar18 = *(int *)(&DAT_00089624 + param_1) + *piVar12 * 2 + 4;
      }
      else {
        bVar3 = false;
      }
      (**(code **)(param_11 + uVar25 * 4))(iVar19,iVar18);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar25 * 4))(iVar19 + param_5,iVar18 + param_5,*piVar12);
      }
      iVar13 = iVar13 >> 1;
      if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
        iVar5 = (int)uVar6 >> 3;
      }
      else {
        uVar6 = uVar6 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                        (*(int *)(iVar10 * 0x878 + param_1 + 0x4a5ec) + -1)) * 2;
        iVar5 = (int)uVar6 >> 3;
        if (iVar5 < 0) {
          bVar4 = 1;
        }
        else if (iVar5 + 8 < iVar13) {
          bVar4 = 0;
        }
        else {
          bVar4 = 1;
        }
        bVar3 = (bool)(bVar3 | bVar4);
        uVar24 = uVar6 & 7;
      }
      iVar18 = *(int *)(param_1 + 0x13e4);
      iVar20 = (int)uVar22 >> 3;
      iVar11 = iVar10 * 0x878 + param_1;
      iVar23 = iVar5 * iVar18 + iVar20 * 2;
      iVar7 = *(int *)(&DAT_00049d94 + iVar11) + iVar23;
      iVar23 = iVar23 + *(int *)(&DAT_00049d98 + iVar11);
      if (bVar3) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar7,iVar18,iVar18,9,9,iVar20,iVar5,
                   iVar15 >> 1,iVar13);
        (*param_12)(iVar9,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                    ,iVar1,uVar21,uVar24);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar23,*(undefined4 *)(param_1 + 0x13e4)
                   ,*(undefined4 *)(param_1 + 0x13e4),9,9,iVar20,iVar5,iVar15 >> 1,iVar13);
        iVar23 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        (*param_12)(iVar9,iVar7,iVar18,iVar1,uVar21,uVar24);
      }
      (*param_12)(iVar9 + 0x20,iVar23,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar21,uVar24);
      if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
        iVar5 = *(int *)(param_1 +
                        ((*(uint *)(param_1 + 0x66c74) & 1) + (iVar28 * 0x30 + iVar10) * 2 + 0xae3c)
                        * 4);
        (*pcVar17)(param_6,iVar19,*piVar12,param_4,5,iVar5,0x40 - iVar5,0);
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar9,*(undefined4 *)(param_1 + 0x13e4),iVar1,5,iVar5,0x40 - iVar5,0);
        uVar14 = *(undefined4 *)(param_1 + 0x13e4);
      }
      else {
        iVar5 = param_1 + iVar10 * 0x10;
        (*pcVar17)(param_6,iVar19,*piVar12,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
                   *(undefined4 *)(param_1 + (iVar28 + 0x2aff) * 0x10),
                   *(undefined4 *)(&DAT_0002aff8 + iVar5),
                   *(int *)(&DAT_0002affc + iVar5) +
                   *(int *)(&DAT_0002aff4 + param_1 + iVar28 * 0x10));
        iVar5 = param_1 + iVar28 * 0x20;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar9,*(undefined4 *)(param_1 + 0x13e4),iVar1,
                   *(undefined4 *)(&DAT_0002afec + param_1),*(undefined4 *)(&DAT_0002b2f0 + iVar5),
                   *(undefined4 *)(param_1 + (iVar10 + 0x1598) * 0x20),
                   *(int *)(&DAT_0002b304 + param_1 + iVar10 * 0x20) +
                   *(int *)(&DAT_0002b2f4 + iVar5));
        uVar14 = *(undefined4 *)(param_1 + 0x13e4);
      }
                    /* WARNING: Could not recover jumptable at 0x0012b7b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(iVar16,iVar9 + 0x20,uVar14,iVar1);
      return;
    }
    iVar5 = uVar6 + local_80 * 0x28;
    iVar19 = (int)*(char *)(param_1 + local_80 * 0x28 + uVar6 + 0x1200);
    uVar25 = (uint)*(short *)(param_1 + (iVar5 + 0x430) * 4);
    uVar21 = uVar25 + param_9 * 8;
    uVar6 = (int)*(short *)(param_1 + iVar5 * 4 + 0x10c2) + iVar13 * 8;
    iVar11 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar22 & 0xff);
    iVar5 = (int)uVar6 >> 2;
    iVar13 = (int)uVar21 >> 2;
    iVar7 = *(int *)(param_1 + 0x66c88) * 0x10;
    uVar22 = uVar21 & 7;
    uVar25 = uVar6 * 4 & 0xc | uVar25 & 3;
    if (uVar22 == 0) {
      iVar18 = 0;
      iVar9 = 0;
    }
    else {
      iVar9 = 3;
      iVar18 = -3;
    }
    uVar24 = uVar6 & 7;
    pcVar17 = (code *)*param_15;
    iVar20 = *(int *)(&DAT_00030710 + iVar19 * 0x878 + local_80 * 0x19680 + param_1) +
             iVar5 * iVar15 + iVar13 * 2;
    UNRECOVERED_JUMPTABLE_00 = (code *)param_15[1];
    if (uVar24 == 0) {
      iVar23 = 0;
      iVar10 = 0;
    }
    else {
      iVar10 = 3;
      iVar23 = -3;
    }
    if (((iVar13 < iVar9) || (iVar5 < iVar10)) ||
       ((iVar18 + iVar7 <= iVar13 + 0xf || (iVar23 + iVar11 <= iVar5 + 0xf)))) {
      bVar3 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar15 * -2 + -4 + iVar20,iVar15,iVar15,
                 0x15,0x15,iVar13 + -2,iVar5 + -2,iVar7,iVar11);
      iVar15 = *piVar12;
      iVar20 = *(int *)(&DAT_00089624 + param_1) + iVar15 * 2 + 4;
    }
    else {
      bVar3 = false;
    }
    (**(code **)(param_11 + uVar25 * 4))(param_6,iVar20,iVar15);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar25 * 4))(param_6 + param_5,iVar20 + param_5,*piVar12);
    }
    iVar11 = iVar11 >> 1;
    if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
      iVar5 = (int)uVar6 >> 3;
    }
    else {
      uVar6 = uVar6 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                      (*(int *)(&DAT_00030f6c + iVar19 * 0x878 + local_80 * 0x19680 + param_1) + -1)
                      ) * 2;
      iVar5 = (int)uVar6 >> 3;
      if (iVar5 < 0) {
        bVar4 = 1;
      }
      else if (iVar5 + 8 < iVar11) {
        bVar4 = 0;
      }
      else {
        bVar4 = 1;
      }
      bVar3 = (bool)(bVar3 | bVar4);
      uVar24 = uVar6 & 7;
    }
    iVar18 = *(int *)(param_1 + 0x13e4);
    iVar13 = iVar19 * 0x878 + local_80 * 0x19680 + param_1;
    iVar20 = (int)uVar21 >> 3;
    iVar9 = iVar5 * iVar18 + iVar20 * 2;
    iVar15 = *(int *)(&DAT_00030714 + iVar13) + iVar9;
    iVar9 = *(int *)(&DAT_00030718 + iVar13) + iVar9;
    if (bVar3) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar15,iVar18,iVar18,9,9,iVar20,iVar5,
                 iVar7 >> 1,iVar11);
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,iVar1,uVar22,uVar24);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar9,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,9,iVar20,iVar5,iVar7 >> 1,iVar11);
      iVar9 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      (*param_12)(param_7,iVar15,iVar18,iVar1,uVar22,uVar24);
    }
    local_80 = local_80 + iVar19 * 2;
    (*param_12)(iVar16,iVar9,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar22,uVar24);
    (*pcVar17)(param_6,*piVar12,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
               *(undefined4 *)(param_1 + (local_80 + 0x55fe) * 8),
               *(undefined4 *)(&DAT_0002aff4 + param_1 + local_80 * 8));
    if (*(int *)(&DAT_0002afe4 + param_1) == 0) {
      return;
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (param_7,*(undefined4 *)(param_1 + 0x13e4),iVar1,
               *(undefined4 *)(&DAT_0002afec + param_1),
               *(undefined4 *)(param_1 + (local_80 + 0x2b2f) * 0x10),
               *(undefined4 *)(&DAT_0002b2f4 + param_1 + local_80 * 0x10));
                    /* WARNING: Could not recover jumptable at 0x0012bad2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (iVar16,*(undefined4 *)(param_1 + 0x13e4),iVar1,
               *(undefined4 *)(&DAT_0002afec + param_1));
    return;
  }
  uVar21 = *(uint *)(param_1 + 0x66c74);
LAB_0012adec:
  piVar12 = (int *)(param_1 + 0x13e0);
  iVar13 = *piVar12;
  iVar15 = *(int *)(param_1 + 0x13e4) * param_10 + param_9 * 2;
  param_7 = param_7 + iVar15;
  iVar15 = iVar15 + param_8;
  iVar16 = param_10 + ((int)uVar21 >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 8;
  iVar5 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
  param_6 = iVar13 * param_10 * 2 + param_9 * 4 + param_6;
  if (param_17 != 0) {
    uVar6 = (uint)(byte)(&DAT_00444e50)[param_2];
    iVar19 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
    uVar22 = (uint)*(short *)(param_1 + (uVar6 + 0x430) * 4);
    iVar9 = (int)*(char *)(param_1 + uVar6 + 0x1200);
    iVar20 = *(int *)(param_1 + 0x66c88) * 0x10;
    uVar21 = (int)*(short *)(param_1 + uVar6 * 4 + 0x10c2) + iVar16 * 8;
    uVar25 = uVar22 + iVar5 * 8;
    iVar7 = (int)uVar21 >> 2;
    iVar11 = (int)uVar25 >> 2;
    uVar22 = uVar21 * 4 & 0xc | uVar22 & 3;
    iVar18 = *(int *)(&DAT_00030710 + iVar9 * 0x878 + param_1) + iVar7 * iVar13 + iVar11 * 2;
    uVar6 = uVar25 & 7;
    if (uVar6 == 0) {
      iVar23 = 0;
      iVar10 = 0;
    }
    else {
      iVar10 = 3;
      iVar23 = -3;
    }
    local_68 = uVar21 & 7;
    if (local_68 == 0) {
      iVar27 = 0;
      iVar28 = 0;
    }
    else {
      iVar27 = 3;
      iVar28 = -3;
    }
    if ((((iVar11 < iVar10) || (iVar7 < iVar27)) || (iVar23 + iVar20 <= iVar11 + 0xf)) ||
       (iVar28 + iVar19 <= iVar7 + 0xf)) {
      bVar3 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar13 * -2 + -4 + iVar18,iVar13,iVar13,
                 0x15,0x15,iVar11 + -2,iVar7 + -2,iVar20,iVar19);
      iVar18 = *(int *)(&DAT_00089624 + param_1) + *piVar12 * 2 + 4;
    }
    else {
      bVar3 = false;
    }
    (**(code **)(param_11 + uVar22 * 4))(param_6,iVar18);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar22 * 4))(param_6 + param_5,iVar18 + param_5,*piVar12);
    }
    iVar13 = (int)uVar21 >> 3;
    iVar19 = iVar19 >> 1;
    if (*(int *)(&DAT_0002afc4 + param_1) != 0) {
      uVar21 = uVar21 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                        (*(int *)(&DAT_00030f6c + iVar9 * 0x878 + param_1) + -1)) * 2;
      iVar13 = (int)uVar21 >> 3;
      if (iVar13 < 0) {
        bVar4 = 1;
      }
      else if (iVar13 + 8 < iVar19) {
        bVar4 = 0;
      }
      else {
        bVar4 = 1;
      }
      bVar3 = (bool)(bVar3 | bVar4);
      local_68 = uVar21 & 7;
    }
    iVar10 = *(int *)(param_1 + 0x13e4);
    iVar11 = (int)uVar25 >> 3;
    iVar18 = iVar9 * 0x878 + param_1;
    iVar7 = iVar13 * iVar10 + iVar11 * 2;
    iVar9 = *(int *)(&DAT_00030714 + iVar18) + iVar7;
    iVar7 = *(int *)(&DAT_00030718 + iVar18) + iVar7;
    if (bVar3) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar9,iVar10,iVar10,9,9,iVar11,iVar13,
                 iVar20 >> 1,iVar19);
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,iVar1,uVar6,local_68);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar7,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,9,iVar11,iVar13,iVar20 >> 1,iVar19);
      iVar7 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      (*param_12)(param_7,iVar9,iVar10,iVar1,uVar6,local_68);
    }
    local_98 = param_13;
    (*param_12)(iVar15,iVar7,*(undefined4 *)(param_1 + 0x13e4),iVar1,uVar6,local_68);
    local_a0 = param_14;
  }
  if (param_18 == 0) {
    return;
  }
  uVar6 = (uint)(byte)(&DAT_00444e50)[param_2];
  iVar19 = *piVar12;
  iVar9 = (int)*(char *)(param_1 + uVar6 + 0x1228);
  uVar21 = (uint)*(short *)(param_1 + (uVar6 + 0x458) * 4);
  iVar11 = *(int *)(param_1 + 0x66c88) * 0x10;
  uVar6 = (int)*(short *)(param_1 + uVar6 * 4 + 0x1162) + iVar16 * 8;
  iVar13 = (int)uVar6 >> 2;
  uVar22 = uVar21 + iVar5 * 8;
  iVar16 = (int)uVar22 >> 2;
  iVar5 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
  iVar7 = *(int *)(&DAT_00049d90 + iVar9 * 0x878 + param_1) + iVar19 * iVar13 + iVar16 * 2;
  uVar25 = uVar6 * 4 & 0xc | uVar21 & 3;
  uVar21 = uVar22 & 7;
  if (uVar21 == 0) {
    iVar20 = 0;
    iVar18 = 0;
  }
  else {
    iVar18 = 3;
    iVar20 = -3;
  }
  local_94 = uVar6 & 7;
  if (local_94 == 0) {
    iVar23 = 0;
    iVar10 = 0;
  }
  else {
    iVar23 = 3;
    iVar10 = -3;
  }
  if (((iVar16 < iVar18) || (iVar13 < iVar23)) ||
     ((iVar20 + iVar11 <= iVar16 + 0xf || (iVar10 + iVar5 <= iVar13 + 0xf)))) {
    bVar3 = true;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar19 * -2 + -4 + iVar7,iVar19,iVar19,0x15,
               0x15,iVar16 + -2,iVar13 + -2,iVar11,iVar5);
    iVar7 = *(int *)(&DAT_00089624 + param_1) + *piVar12 * 2 + 4;
  }
  else {
    bVar3 = false;
  }
  (**(code **)(local_98 + uVar25 * 4))(param_6,iVar7);
  if (param_3 == 0) {
    (**(code **)(local_98 + uVar25 * 4))(param_6 + param_5,iVar7 + param_5,*piVar12);
  }
  iVar5 = iVar5 >> 1;
  if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
    iVar13 = (int)uVar6 >> 3;
  }
  else {
    uVar6 = uVar6 + ((*(uint *)(param_1 + 0x66c74) & 1) -
                    (*(int *)(iVar9 * 0x878 + param_1 + 0x4a5ec) + -1)) * 2;
    iVar13 = (int)uVar6 >> 3;
    if (iVar13 < 0) {
      bVar4 = 1;
    }
    else if (iVar13 + 8 < iVar5) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    bVar3 = (bool)(bVar3 | bVar4);
    local_94 = uVar6 & 7;
  }
  iVar7 = *(int *)(param_1 + 0x13e4);
  iVar18 = (int)uVar22 >> 3;
  iVar9 = iVar9 * 0x878 + param_1;
  iVar16 = iVar13 * iVar7 + iVar18 * 2;
  iVar19 = *(int *)(&DAT_00049d94 + iVar9) + iVar16;
  iVar16 = *(int *)(&DAT_00049d98 + iVar9) + iVar16;
  if (bVar3) {
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar19,iVar7,iVar7,9,9,iVar18,iVar13,
               iVar11 >> 1,iVar5);
    (*local_a0)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4),
                iVar1,uVar21,local_94);
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar16,*(undefined4 *)(param_1 + 0x13e4),
               *(undefined4 *)(param_1 + 0x13e4),9,9,iVar18,iVar13,iVar11 >> 1,iVar5);
    iVar16 = *(int *)(&DAT_00089624 + param_1);
  }
  else {
    (*local_a0)(param_7,iVar19,iVar7,iVar1,uVar21,local_94);
  }
                    /* WARNING: Could not recover jumptable at 0x0012b20e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*local_a0)(iVar15,iVar16,*(undefined4 *)(param_1 + 0x13e4),iVar1);
  return;
}
