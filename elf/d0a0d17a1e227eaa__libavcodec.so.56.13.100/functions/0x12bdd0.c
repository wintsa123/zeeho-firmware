// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_0002ac00、DAT_0002afe0，根据条件分支处理，读写参数对象字段，使用常量 0x66c74、0x1200、0x1228。
// 名称：FUN_0012bdd0
// 地址：0x12bdd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0012bdd0(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,code *param_12,
                 int param_13,code *param_14,undefined4 *param_15,undefined4 *param_16,int param_17,
                 int param_18)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  code *pcVar14;
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  code *local_94;
  int local_88;
  int local_70;

  puVar2 = &UNK_0002ac00 + param_1;
  local_88 = param_11;
  local_94 = param_12;
  if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
    iVar8 = param_18;
    if (param_18 != 0) {
      iVar8 = 1;
    }
    if (param_17 == 0) {
      iVar8 = 0;
    }
    if (iVar8 != 0) {
      uVar16 = (uint)(byte)(&DAT_00444e50)[param_2];
      uVar4 = *(uint *)(param_1 + 0x66c74);
      if (*(int *)(param_1 +
                  ((uVar4 & 1) +
                   (*(char *)(param_1 + uVar16 + 0x1200) * 0x30 +
                   (int)*(char *)(param_1 + uVar16 + 0x1228)) * 2 + 0xae3c) * 4) != 0x20) {
        local_70 = iVar8;
        goto LAB_0012c1b6;
      }
      goto LAB_0012be2a;
    }
  }
  else if (*(int *)(&DAT_0002afe0 + param_1) == 1) {
    if (param_18 != 0) {
      param_18 = 1;
    }
    uVar4 = *(uint *)(param_1 + 0x66c74);
    iVar8 = param_18;
    if (param_17 == 0) {
      iVar8 = 0;
    }
    uVar16 = (uint)(byte)(&DAT_00444e50)[param_2];
    local_70 = param_18;
LAB_0012c1b6:
    piVar7 = (int *)(param_1 + 0x13e0);
    iVar12 = *piVar7;
    uVar17 = *(uint *)(&DAT_0002afc4 + param_1);
    iVar10 = param_10 + ((int)uVar4 >> (uVar17 & 0xff)) * 8;
    iVar18 = (*(int *)(param_1 + 0x13e4) * param_10 + param_9) * 2;
    iVar11 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
    param_6 = iVar12 * param_10 * 2 + param_9 * 4 + param_6;
    param_7 = param_7 + iVar18;
    param_8 = param_8 + iVar18;
    if (iVar8 != 0) {
      iVar5 = param_1 + uVar16 * 4;
      iVar21 = (int)*(char *)(uVar16 + param_1 + 0x1200);
      iVar10 = iVar10 * 8;
      uVar4 = *(short *)(iVar5 + 0x10c2) + iVar10;
      iVar11 = iVar11 * 8;
      iVar26 = (int)uVar4 >> 2;
      uVar25 = *(short *)(iVar5 + 0x10c0) + iVar11;
      iVar22 = (int)uVar25 >> 2;
      uVar13 = uVar25 & 7;
      iVar3 = *(int *)(&DAT_00030710 + iVar21 * 0x878 + param_1) + iVar26 * iVar12 + iVar22 * 2;
      iVar18 = (int)*(char *)(uVar16 + param_1 + 0x1228);
      uVar23 = (uVar4 & 3) << 2 | (int)*(short *)(iVar5 + 0x10c0) & 3U;
      iVar20 = *(int *)(&DAT_000895f0 + param_1);
      iVar27 = iVar20 + *(int *)(param_1 + 0x13e4) * 0x10;
      iVar19 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar17 & 0xff);
      iVar8 = iVar20;
      if (uVar13 == 0) {
        iVar8 = 0;
      }
      iVar24 = *(int *)(param_1 + 0x66c88) * 0x10;
      iVar15 = iVar8;
      if (uVar13 != 0) {
        iVar8 = -3;
        iVar15 = 3;
      }
      pcVar14 = (code *)*param_16;
      if ((uVar4 & 7) == 0) {
        iVar28 = 0;
        iVar6 = 0;
      }
      else {
        iVar28 = 3;
        iVar6 = -3;
      }
      UNRECOVERED_JUMPTABLE_00 = (code *)param_16[1];
      if ((((iVar22 < iVar15) || (iVar26 < iVar28)) || (iVar8 + iVar24 <= iVar22 + 0xf)) ||
         (iVar6 + iVar19 <= iVar26 + 0xf)) {
        bVar1 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar12 * -2 + -4 + iVar3,iVar12,iVar12,
                   0x15,0x15,iVar22 + -2,iVar26 + -2,iVar24,iVar19);
        iVar12 = *piVar7;
        iVar3 = *(int *)(&DAT_00089624 + param_1) + iVar12 * 2 + 4;
      }
      else {
        bVar1 = false;
      }
      (**(code **)(param_11 + uVar23 * 4))(param_6,iVar3,iVar12);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar23 * 4))(param_6 + param_5,iVar3 + param_5,*piVar7);
      }
      iVar15 = *(int *)(param_1 + 0x13e4);
      iVar3 = (int)uVar25 >> 3;
      iVar8 = iVar21 * 0x878 + param_1;
      iVar22 = iVar15 * iVar26 + iVar3 * 2;
      iVar12 = *(int *)(&DAT_00030714 + iVar8) + iVar22;
      iVar22 = *(int *)(&DAT_00030718 + iVar8) + iVar22;
      if (bVar1) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar12,iVar15,iVar15,9,0x11,iVar3,iVar26
                   ,iVar24 >> 1,iVar19);
        iVar8 = (uVar4 & 3) << 1;
        (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),
                    *(undefined4 *)(param_1 + 0x13e4),param_4,uVar13,iVar8);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar22,*(undefined4 *)(param_1 + 0x13e4)
                   ,*(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar3,iVar26,iVar24 >> 1,iVar19);
        iVar22 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        iVar8 = (uVar4 & 3) << 1;
        (*param_12)(param_7,iVar12,iVar15,param_4,uVar13,iVar8);
      }
      (*param_12)(param_8,iVar22,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar13,iVar8);
      uVar17 = iVar10 + *(short *)(uVar16 * 4 + param_1 + 0x1162);
      iVar8 = (int)uVar17 >> 2;
      iVar12 = *piVar7;
      uVar16 = iVar11 + *(short *)(iVar5 + 0x1160);
      iVar19 = (int)uVar16 >> 2;
      uVar25 = uVar17 * 4 & 0xc | (int)*(short *)(iVar5 + 0x1160) & 3U;
      iVar26 = *(int *)(&DAT_00049d90 + iVar18 * 0x878 + param_1) + iVar12 * iVar8 + iVar19 * 2;
      iVar10 = *(int *)(param_1 + 0x66c88) * 0x10;
      iVar11 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(puVar2 + 0x3c4) & 0xff);
      uVar4 = uVar16 & 7;
      if (uVar4 == 0) {
        iVar22 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = 3;
        iVar22 = -3;
      }
      if ((uVar17 & 7) == 0) {
        iVar15 = 0;
        iVar5 = 0;
      }
      else {
        iVar15 = 3;
        iVar5 = -3;
      }
      if (((iVar19 < iVar3) || (iVar8 < iVar15)) ||
         ((iVar22 + iVar10 <= iVar19 + 0xf || (iVar5 + iVar11 <= iVar8 + 0xf)))) {
        bVar1 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar12 * -2 + -4 + iVar26,iVar12,iVar12,
                   0x15,0x15,iVar19 + -2,iVar8 + -2,iVar10,iVar11);
        iVar26 = *(int *)(&DAT_00089624 + param_1) + *piVar7 * 2 + 4;
      }
      else {
        bVar1 = false;
      }
      (**(code **)(param_11 + uVar25 * 4))(iVar27,iVar26);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar25 * 4))(iVar27 + param_5,iVar26 + param_5,*piVar7);
      }
      iVar3 = *(int *)(param_1 + 0x13e4);
      iVar22 = (int)uVar16 >> 3;
      iVar12 = iVar18 * 0x878 + param_1;
      iVar26 = iVar3 * iVar8 + iVar22 * 2;
      iVar19 = *(int *)(&DAT_00049d94 + iVar12) + iVar26;
      iVar26 = *(int *)(&DAT_00049d98 + iVar12) + iVar26;
      if (bVar1) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar19,iVar3,iVar3,9,0x11,iVar22,iVar8,
                   iVar10 >> 1,iVar11);
        iVar12 = (uVar17 & 3) << 1;
        (*param_12)(iVar20,*(undefined4 *)(&DAT_00089624 + param_1),
                    *(undefined4 *)(param_1 + 0x13e4),param_4,uVar4,iVar12);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar26,*(undefined4 *)(param_1 + 0x13e4)
                   ,*(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar22,iVar8,iVar10 >> 1,iVar11);
        iVar26 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        iVar12 = (uVar17 & 3) << 1;
        (*param_12)(iVar20,iVar19,iVar3,param_4,uVar4,iVar12);
      }
      (*param_12)(iVar20 + 0x20,iVar26,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar4,iVar12);
      if (*(int *)(puVar2 + 0x3e0) == 2) {
        iVar8 = *(int *)(param_1 +
                        ((*(uint *)(param_1 + 0x66c74) & 1) + (iVar21 * 0x30 + iVar18) * 2 + 0xae3c)
                        * 4);
        (*pcVar14)(param_6,iVar27,*piVar7,param_4,5,iVar8,0x40 - iVar8,0);
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar20,*(undefined4 *)(param_1 + 0x13e4),param_4,5,iVar8,0x40 - iVar8,0);
        uVar9 = *(undefined4 *)(param_1 + 0x13e4);
      }
      else {
        iVar8 = param_1 + iVar18 * 0x10;
        (*pcVar14)(param_6,iVar27,*piVar7,param_4,*(undefined4 *)(puVar2 + 1000),
                   *(undefined4 *)(param_1 + (iVar21 + 0x2aff) * 0x10),
                   *(undefined4 *)(&DAT_0002aff8 + iVar8),
                   *(int *)(&DAT_0002affc + iVar8) +
                   *(int *)(&DAT_0002aff4 + param_1 + iVar21 * 0x10));
        iVar8 = param_1 + iVar21 * 0x20;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar20,*(undefined4 *)(param_1 + 0x13e4),param_4,
                   *(undefined4 *)(puVar2 + 0x3ec),*(undefined4 *)(&DAT_0002b2f0 + iVar8),
                   *(undefined4 *)(param_1 + (iVar18 + 0x1598) * 0x20),
                   *(int *)(&DAT_0002b304 + param_1 + iVar18 * 0x20) +
                   *(int *)(&DAT_0002b2f4 + iVar8));
        uVar9 = *(undefined4 *)(param_1 + 0x13e4);
      }
                    /* WARNING: Could not recover jumptable at 0x0012c6cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_8,iVar20 + 0x20,uVar9,param_4);
      return;
    }
    iVar8 = uVar16 + local_70 * 0x28;
    iVar18 = (int)*(char *)(param_1 + local_70 * 0x28 + uVar16 + 0x1200);
    uVar25 = (uint)*(short *)(param_1 + (iVar8 + 0x430) * 4);
    uVar13 = (int)*(short *)(param_1 + iVar8 * 4 + 0x10c2) + iVar10 * 8;
    uVar4 = uVar25 + iVar11 * 8;
    iVar8 = (int)uVar13 >> 2;
    iVar10 = (int)uVar4 >> 2;
    iVar11 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar17 & 0xff);
    iVar19 = *(int *)(&DAT_00030710 + iVar18 * 0x878 + local_70 * 0x19680 + param_1) +
             iVar8 * iVar12 + iVar10 * 2;
    uVar16 = uVar4 & 7;
    uVar17 = uVar13 * 4 & 0xc | uVar25 & 3;
    if (uVar16 == 0) {
      iVar21 = 0;
      iVar20 = 0;
    }
    else {
      iVar20 = 3;
      iVar21 = -3;
    }
    iVar26 = *(int *)(param_1 + 0x66c88) * 0x10;
    pcVar14 = (code *)*param_15;
    UNRECOVERED_JUMPTABLE_00 = (code *)param_15[1];
    if ((uVar13 & 7) == 0) {
      iVar22 = 0;
      iVar3 = 0;
    }
    else {
      iVar22 = 3;
      iVar3 = -3;
    }
    if (((iVar10 < iVar20) || (iVar8 < iVar22)) ||
       ((iVar21 + iVar26 <= iVar10 + 0xf || (iVar3 + iVar11 <= iVar8 + 0xf)))) {
      bVar1 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar12 * -2 + -4 + iVar19,iVar12,iVar12,
                 0x15,0x15,iVar10 + -2,iVar8 + -2,iVar26,iVar11);
      iVar12 = *piVar7;
      iVar19 = *(int *)(&DAT_00089624 + param_1) + iVar12 * 2 + 4;
    }
    else {
      bVar1 = false;
    }
    (**(code **)(param_11 + uVar17 * 4))(param_6,iVar19,iVar12);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar17 * 4))(param_6 + param_5,iVar19 + param_5,*piVar7);
    }
    iVar20 = *(int *)(param_1 + 0x13e4);
    iVar10 = iVar18 * 0x878 + local_70 * 0x19680 + param_1;
    iVar21 = (int)uVar4 >> 3;
    iVar19 = iVar20 * iVar8 + iVar21 * 2;
    iVar12 = *(int *)(&DAT_00030714 + iVar10) + iVar19;
    iVar19 = *(int *)(&DAT_00030718 + iVar10) + iVar19;
    if (bVar1) {
      uVar4 = uVar13 * 2 & 7;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar12,iVar20,iVar20,9,0x11,iVar21,iVar8,
                 iVar26 >> 1,iVar11);
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,param_4,uVar16,uVar4);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar19,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar21,iVar8,iVar26 >> 1,iVar11);
      iVar19 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      uVar4 = uVar13 * 2 & 7;
      (*param_12)(param_7,iVar12,iVar20,param_4,uVar16,uVar4);
    }
    local_70 = local_70 + iVar18 * 2;
    (*param_12)(param_8,iVar19,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar16,uVar4);
    (*pcVar14)(param_6,*piVar7,param_4,*(undefined4 *)(puVar2 + 1000),
               *(undefined4 *)(param_1 + (local_70 + 0x55fe) * 8),
               *(undefined4 *)(&DAT_0002aff4 + param_1 + local_70 * 8));
    if (*(int *)(puVar2 + 0x3e4) == 0) {
      return;
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (param_7,*(undefined4 *)(param_1 + 0x13e4),param_4,*(undefined4 *)(puVar2 + 0x3ec),
               *(undefined4 *)(param_1 + (local_70 + 0x2b2f) * 0x10),
               *(undefined4 *)(&DAT_0002b2f4 + param_1 + local_70 * 0x10));
                    /* WARNING: Could not recover jumptable at 0x0012c9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (param_8,*(undefined4 *)(param_1 + 0x13e4),param_4,*(undefined4 *)(puVar2 + 0x3ec));
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x66c74);
LAB_0012be2a:
  piVar7 = (int *)(param_1 + 0x13e0);
  iVar8 = *piVar7;
  iVar10 = (*(int *)(param_1 + 0x13e4) * param_10 + param_9) * 2;
  param_7 = param_7 + iVar10;
  iVar10 = iVar10 + param_8;
  iVar11 = param_10 + ((int)uVar4 >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 8;
  param_6 = param_6 + iVar8 * param_10 * 2 + param_9 * 4;
  param_9 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
  if (param_17 != 0) {
    uVar16 = (uint)(byte)(&DAT_00444e50)[param_2];
    uVar4 = (uint)*(short *)(param_1 + (uVar16 + 0x430) * 4);
    iVar26 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
    iVar20 = (int)*(char *)(param_1 + uVar16 + 0x1200);
    iVar21 = *(int *)(param_1 + 0x66c88) * 0x10;
    uVar17 = uVar4 + param_9 * 8;
    uVar16 = (int)*(short *)(param_1 + uVar16 * 4 + 0x10c2) + iVar11 * 8;
    iVar18 = (int)uVar16 >> 2;
    iVar12 = (int)uVar17 >> 2;
    uVar25 = uVar16 * 4 & 0xc | uVar4 & 3;
    iVar19 = *(int *)(&DAT_00030710 + iVar20 * 0x878 + param_1) + iVar18 * iVar8 + iVar12 * 2;
    uVar4 = uVar17 & 7;
    if (uVar4 == 0) {
      iVar22 = 0;
      iVar3 = 0;
    }
    else {
      iVar3 = 3;
      iVar22 = -3;
    }
    if ((uVar16 & 7) == 0) {
      iVar27 = 0;
      iVar5 = 0;
    }
    else {
      iVar27 = 3;
      iVar5 = -3;
    }
    if ((((iVar12 < iVar3) || (iVar18 < iVar27)) || (iVar22 + iVar21 <= iVar12 + 0xf)) ||
       (iVar5 + iVar26 <= iVar18 + 0xf)) {
      bVar1 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar8 * -2 + -4 + iVar19,iVar8,iVar8,0x15,
                 0x15,iVar12 + -2,iVar18 + -2,iVar21,iVar26);
      iVar19 = *(int *)(&DAT_00089624 + param_1) + *piVar7 * 2 + 4;
    }
    else {
      bVar1 = false;
    }
    (**(code **)(param_11 + uVar25 * 4))(param_6,iVar19);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar25 * 4))(param_6 + param_5,iVar19 + param_5,*piVar7);
    }
    iVar8 = (int)uVar17 >> 3;
    iVar3 = *(int *)(param_1 + 0x13e4);
    iVar20 = iVar20 * 0x878 + param_1;
    iVar12 = iVar3 * iVar18 + iVar8 * 2;
    iVar19 = *(int *)(&DAT_00030714 + iVar20) + iVar12;
    iVar12 = *(int *)(&DAT_00030718 + iVar20) + iVar12;
    if (bVar1) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar19,iVar3,iVar3,9,0x11,iVar8,iVar18,
                 iVar21 >> 1,iVar26);
      iVar20 = (uVar16 & 3) << 1;
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,param_4,uVar4,iVar20);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar12,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar8,iVar18,iVar21 >> 1,iVar26);
      iVar12 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      iVar20 = (uVar16 & 3) << 1;
      (*param_12)(param_7,iVar19,iVar3,param_4,uVar4,iVar20);
    }
    local_88 = param_13;
    (*param_12)(iVar10,iVar12,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar4,iVar20);
    local_94 = param_14;
  }
  if (param_18 == 0) {
    return;
  }
  uVar4 = (uint)(byte)(&DAT_00444e50)[param_2];
  uVar25 = (uint)*(short *)(param_1 + (uVar4 + 0x458) * 4);
  iVar12 = *(int *)(param_1 + 0x66c88) * 0x10;
  iVar18 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(puVar2 + 0x3c4) & 0xff);
  iVar21 = (int)*(char *)(param_1 + uVar4 + 0x1228);
  iVar19 = *piVar7;
  uVar17 = (int)*(short *)(param_1 + uVar4 * 4 + 0x1162) + iVar11 * 8;
  iVar8 = (int)uVar17 >> 2;
  uVar16 = uVar25 + param_9 * 8;
  iVar11 = (int)uVar16 >> 2;
  iVar20 = *(int *)(&DAT_00049d90 + iVar21 * 0x878 + param_1) + iVar19 * iVar8 + iVar11 * 2;
  uVar4 = uVar16 & 7;
  uVar25 = uVar17 * 4 & 0xc | uVar25 & 3;
  if (uVar4 == 0) {
    iVar3 = 0;
    iVar26 = 0;
  }
  else {
    iVar26 = 3;
    iVar3 = -3;
  }
  if ((uVar17 & 7) == 0) {
    iVar5 = 0;
    iVar22 = 0;
  }
  else {
    iVar5 = 3;
    iVar22 = -3;
  }
  if (((iVar11 < iVar26) || (iVar8 < iVar5)) ||
     ((iVar3 + iVar12 <= iVar11 + 0xf || (iVar22 + iVar18 <= iVar8 + 0xf)))) {
    bVar1 = true;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar19 * -2 + -4 + iVar20,iVar19,iVar19,0x15
               ,0x15,iVar11 + -2,iVar8 + -2,iVar12,iVar18,uVar4);
    iVar20 = *(int *)(&DAT_00089624 + param_1) + *piVar7 * 2 + 4;
  }
  else {
    bVar1 = false;
  }
  (**(code **)(local_88 + uVar25 * 4))(param_6,iVar20);
  if (param_3 == 0) {
    (**(code **)(local_88 + uVar25 * 4))(param_6 + param_5,iVar20 + param_5,*piVar7);
  }
  iVar20 = *(int *)(param_1 + 0x13e4);
  iVar26 = (int)uVar16 >> 3;
  iVar21 = iVar21 * 0x878 + param_1;
  iVar11 = iVar20 * iVar8 + iVar26 * 2;
  iVar19 = *(int *)(&DAT_00049d94 + iVar21) + iVar11;
  iVar11 = *(int *)(&DAT_00049d98 + iVar21) + iVar11;
  if (bVar1) {
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar19,iVar20,iVar20,9,0x11,iVar26,iVar8,
               iVar12 >> 1,iVar18);
    (*local_94)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4),
                param_4,uVar4,(uVar17 & 3) << 1);
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar11,*(undefined4 *)(param_1 + 0x13e4),
               *(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar26,iVar8,iVar12 >> 1,iVar18);
    iVar11 = *(int *)(&DAT_00089624 + param_1);
  }
  else {
    (*local_94)(param_7,iVar19,iVar20,param_4,uVar4,(uVar17 & 3) << 1);
  }
                    /* WARNING: Could not recover jumptable at 0x0012c190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*local_94)(iVar10,iVar11,*(undefined4 *)(param_1 + 0x13e4),param_4);
  return;
}
