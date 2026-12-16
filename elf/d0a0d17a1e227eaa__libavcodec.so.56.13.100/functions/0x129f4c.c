// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002afe0、DAT_00444e50，根据条件分支处理，读写参数对象字段，使用常量 0x66c74、0x1200、0x1228。
// 名称：FUN_00129f4c
// 地址：0x129f4c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00129f4c(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,code *param_12,
                 int param_13,code *param_14,undefined4 *param_15,undefined4 *param_16,int param_17,
                 int param_18)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  code *pcVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  code *local_98;
  uint local_88;
  int local_74;

  local_88 = param_11;
  local_98 = param_12;
  if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
    iVar2 = param_18;
    if (param_18 != 0) {
      iVar2 = 1;
    }
    if (param_17 == 0) {
      iVar2 = 0;
    }
    if (iVar2 != 0) {
      uVar22 = *(uint *)(param_1 + 0x66c74);
      uVar12 = (uint)(byte)(&DAT_00444e50)[param_2];
      if (*(int *)(param_1 +
                  ((uVar22 & 1) +
                   (*(char *)(param_1 + uVar12 + 0x1200) * 0x30 +
                   (int)*(char *)(param_1 + uVar12 + 0x1228)) * 2 + 0xae3c) * 4) != 0x20) {
        local_74 = iVar2;
        goto LAB_0012a31a;
      }
      goto LAB_00129fa8;
    }
  }
  else if (*(int *)(&DAT_0002afe0 + param_1) == 1) {
    if (param_18 != 0) {
      param_18 = 1;
    }
    iVar2 = param_18;
    if (param_17 == 0) {
      iVar2 = 0;
    }
    uVar22 = *(uint *)(param_1 + 0x66c74);
    uVar12 = (uint)(byte)(&DAT_00444e50)[param_2];
    local_74 = param_18;
LAB_0012a31a:
    piVar5 = (int *)(param_1 + 0x13e0);
    iVar7 = *piVar5;
    uVar13 = *(uint *)(&DAT_0002afc4 + param_1);
    iVar6 = param_10 + ((int)uVar22 >> (uVar13 & 0xff)) * 8;
    iVar9 = param_9 + *(int *)(param_1 + 0x13e4) * param_10 * 2;
    param_7 = param_7 + iVar9;
    iVar9 = iVar9 + param_8;
    param_6 = param_6 + (iVar7 * param_10 + param_9) * 2;
    param_9 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
    if (iVar2 != 0) {
      iVar16 = param_1 + uVar12 * 4;
      iVar3 = (int)*(char *)(uVar12 + param_1 + 0x1200);
      param_9 = param_9 * 8;
      iVar6 = iVar6 * 8;
      uVar20 = *(short *)(iVar16 + 0x10c0) + param_9;
      uVar22 = *(short *)(iVar16 + 0x10c2) + iVar6;
      iVar23 = (int)uVar22 >> 2;
      iVar2 = *(int *)(param_1 + 0x66c84) << 4;
      iVar24 = (int)uVar20 >> 2;
      iVar1 = *(int *)(&DAT_000895f0 + param_1);
      uVar18 = uVar22 * 4 & 0xc | (int)*(short *)(iVar16 + 0x10c0) & 3U;
      iVar17 = *(int *)(&DAT_00030710 + iVar3 * 0x878 + param_1) + iVar23 * iVar7 + iVar24;
      iVar10 = (int)*(char *)(uVar12 + param_1 + 0x1228);
      iVar14 = iVar2 >> (uVar13 & 0xff);
      iVar15 = iVar1 + *(int *)(param_1 + 0x13e4) * 0x10;
      uVar13 = uVar20 & 7;
      if (uVar13 != 0) {
        iVar2 = -3;
      }
      iVar21 = *(int *)(param_1 + 0x66c88) * 0x10;
      if (uVar13 != 0) {
        iVar4 = 3;
      }
      else {
        iVar2 = 0;
        iVar4 = 0;
      }
      pcVar19 = (code *)*param_16;
      UNRECOVERED_JUMPTABLE_00 = (code *)param_16[1];
      if ((uVar22 & 7) == 0) {
        iVar25 = 0;
        iVar11 = 0;
      }
      else {
        iVar25 = 3;
        iVar11 = -3;
      }
      if ((((iVar24 < iVar4) || (iVar23 < iVar25)) || (iVar2 + iVar21 <= iVar24 + 0xf)) ||
         (iVar11 + iVar14 <= iVar23 + 0xf)) {
        bVar26 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar7 * -2 + -2 + iVar17,iVar7,iVar7,
                   0x15,0x15,iVar24 + -2,iVar23 + -2,iVar21,iVar14);
        iVar7 = *piVar5;
        iVar17 = *(int *)(&DAT_00089624 + param_1) + iVar7 * 2 + 2;
      }
      else {
        bVar26 = false;
      }
      (**(code **)(param_11 + uVar18 * 4))(param_6,iVar17,iVar7);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar18 * 4))(param_6 + param_5,iVar17 + param_5,*piVar5);
      }
      iVar2 = iVar3 * 0x878 + param_1;
      iVar7 = (int)uVar20 >> 3;
      iVar4 = *(int *)(param_1 + 0x13e4);
      iVar24 = iVar4 * iVar23 + iVar7;
      iVar17 = *(int *)(&DAT_00030714 + iVar2) + iVar24;
      iVar24 = *(int *)(&DAT_00030718 + iVar2) + iVar24;
      if (bVar26) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar17,iVar4,iVar4,9,0x11,iVar7,iVar23,
                   iVar21 >> 1,iVar14);
        iVar2 = (uVar22 & 3) << 1;
        (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),
                    *(undefined4 *)(param_1 + 0x13e4),param_4,uVar13,iVar2);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar24,*(undefined4 *)(param_1 + 0x13e4)
                   ,*(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar7,iVar23,iVar21 >> 1,iVar14);
        iVar24 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        iVar2 = (uVar22 & 3) << 1;
        (*param_12)(param_7,iVar17,iVar4,param_4,uVar13,iVar2);
      }
      (*param_12)(iVar9,iVar24,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar13,iVar2);
      uVar22 = param_9 + *(short *)(iVar16 + 0x1160);
      iVar14 = *piVar5;
      uVar13 = iVar6 + *(short *)(uVar12 * 4 + param_1 + 0x1162);
      iVar2 = (int)uVar13 >> 2;
      iVar23 = (int)uVar22 >> 2;
      uVar20 = uVar13 * 4 & 0xc | (int)*(short *)(iVar16 + 0x1160) & 3U;
      iVar6 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
      iVar16 = *(int *)(&DAT_00049d90 + iVar10 * 0x878 + param_1) + iVar14 * iVar2 + iVar23;
      iVar7 = *(int *)(param_1 + 0x66c88) * 0x10;
      uVar12 = uVar22 & 7;
      if (uVar12 == 0) {
        iVar24 = 0;
        iVar17 = 0;
      }
      else {
        iVar17 = 3;
        iVar24 = -3;
      }
      if ((uVar13 & 7) == 0) {
        iVar4 = 0;
        iVar21 = 0;
      }
      else {
        iVar4 = 3;
        iVar21 = -3;
      }
      if (((iVar23 < iVar17) || (iVar2 < iVar4)) ||
         ((iVar24 + iVar7 <= iVar23 + 0xf || (iVar21 + iVar6 <= iVar2 + 0xf)))) {
        bVar26 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar14 * -2 + -2 + iVar16,iVar14,iVar14,
                   0x15,0x15,iVar23 + -2,iVar2 + -2,iVar7,iVar6);
        iVar16 = *(int *)(&DAT_00089624 + param_1) + *piVar5 * 2 + 2;
      }
      else {
        bVar26 = false;
      }
      (**(code **)(param_11 + uVar20 * 4))(iVar15,iVar16);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar20 * 4))(iVar15 + param_5,iVar16 + param_5,*piVar5);
      }
      iVar24 = (int)uVar22 >> 3;
      iVar14 = iVar10 * 0x878 + param_1;
      iVar17 = *(int *)(param_1 + 0x13e4);
      iVar23 = iVar17 * iVar2 + iVar24;
      iVar16 = *(int *)(&DAT_00049d94 + iVar14) + iVar23;
      iVar23 = *(int *)(&DAT_00049d98 + iVar14) + iVar23;
      if (bVar26) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar16,iVar17,iVar17,9,0x11,iVar24,iVar2
                   ,iVar7 >> 1,iVar6);
        local_88 = uVar13 * 2 & 7;
        (*param_12)(iVar1,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                    ,param_4,uVar12,local_88);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar23,*(undefined4 *)(param_1 + 0x13e4)
                   ,*(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar24,iVar2,iVar7 >> 1,iVar6);
        iVar23 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        local_88 = uVar13 * 2 & 7;
        (*param_12)(iVar1,iVar16,iVar17,param_4,uVar12,local_88);
      }
      (*param_12)(iVar1 + 0x10,iVar23,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar12,local_88);
      if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
        iVar2 = *(int *)(param_1 +
                        ((*(uint *)(param_1 + 0x66c74) & 1) + (iVar3 * 0x30 + iVar10) * 2 + 0xae3c)
                        * 4);
        (*pcVar19)(param_6,iVar15,*piVar5,param_4,5,iVar2,0x40 - iVar2,0);
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar1,*(undefined4 *)(param_1 + 0x13e4),param_4,5,iVar2,0x40 - iVar2,0);
        uVar8 = *(undefined4 *)(param_1 + 0x13e4);
      }
      else {
        iVar2 = param_1 + iVar10 * 0x10;
        (*pcVar19)(param_6,iVar15,*piVar5,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
                   *(undefined4 *)(param_1 + (iVar3 + 0x2aff) * 0x10),
                   *(undefined4 *)(&DAT_0002aff8 + iVar2),
                   *(int *)(&DAT_0002affc + iVar2) +
                   *(int *)(&DAT_0002aff4 + param_1 + iVar3 * 0x10));
        iVar2 = param_1 + iVar3 * 0x20;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar1,*(undefined4 *)(param_1 + 0x13e4),param_4,
                   *(undefined4 *)(&DAT_0002afec + param_1),*(undefined4 *)(&DAT_0002b2f0 + iVar2),
                   *(undefined4 *)(param_1 + (iVar10 + 0x1598) * 0x20),
                   *(int *)(&DAT_0002b304 + param_1 + iVar10 * 0x20) +
                   *(int *)(&DAT_0002b2f4 + iVar2));
        uVar8 = *(undefined4 *)(param_1 + 0x13e4);
      }
                    /* WARNING: Could not recover jumptable at 0x0012a804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(iVar9,iVar1 + 0x10,uVar8,param_4);
      return;
    }
    iVar2 = uVar12 + local_74 * 0x28;
    iVar16 = (int)*(char *)(param_1 + local_74 * 0x28 + uVar12 + 0x1200);
    uVar18 = (uint)*(short *)(param_1 + (iVar2 + 0x430) * 4);
    uVar12 = uVar18 + param_9 * 8;
    uVar20 = (int)*(short *)(param_1 + iVar2 * 4 + 0x10c2) + iVar6 * 8;
    iVar10 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar13 & 0xff);
    iVar14 = (int)uVar12 >> 2;
    iVar2 = (int)uVar20 >> 2;
    uVar22 = uVar12 & 7;
    bVar26 = uVar22 != 0;
    iVar15 = *(int *)(param_1 + 0x66c88) * 0x10;
    iVar6 = 0;
    if (bVar26) {
      iVar6 = 3;
    }
    iVar1 = *(int *)(&DAT_00030710 + iVar16 * 0x878 + local_74 * 0x19680 + param_1) +
            iVar2 * iVar7 + iVar14;
    iVar23 = iVar15;
    if (bVar26) {
      iVar23 = -3;
    }
    uVar13 = uVar20 * 4 & 0xc | uVar18 & 3;
    if (!bVar26) {
      iVar23 = iVar6;
    }
    pcVar19 = (code *)*param_15;
    UNRECOVERED_JUMPTABLE_00 = (code *)param_15[1];
    if ((uVar20 & 7) == 0) {
      iVar3 = 0;
      iVar17 = 0;
    }
    else {
      iVar3 = 3;
      iVar17 = -3;
    }
    if (((iVar14 < iVar6) || (iVar2 < iVar3)) ||
       ((iVar23 + iVar15 <= iVar14 + 0xf || (iVar17 + iVar10 <= iVar2 + 0xf)))) {
      bVar26 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar7 * -2 + -2 + iVar1,iVar7,iVar7,0x15,
                 0x15,iVar14 + -2,iVar2 + -2,iVar15,iVar10);
      iVar7 = *piVar5;
      iVar1 = *(int *)(&DAT_00089624 + param_1) + iVar7 * 2 + 2;
    }
    else {
      bVar26 = false;
    }
    (**(code **)(param_11 + uVar13 * 4))(param_6,iVar1,iVar7);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar13 * 4))(param_6 + param_5,iVar1 + param_5,*piVar5);
    }
    iVar14 = *(int *)(param_1 + 0x13e4);
    iVar23 = (int)uVar12 >> 3;
    iVar6 = iVar16 * 0x878 + local_74 * 0x19680 + param_1;
    iVar1 = iVar14 * iVar2 + iVar23;
    iVar7 = *(int *)(&DAT_00030714 + iVar6) + iVar1;
    iVar1 = *(int *)(&DAT_00030718 + iVar6) + iVar1;
    if (bVar26) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar7,iVar14,iVar14,9,0x11,iVar23,iVar2,
                 iVar15 >> 1,iVar10);
      uVar12 = uVar20 * 2 & 7;
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,param_4,uVar22,uVar12);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar1,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar23,iVar2,iVar15 >> 1,iVar10);
      iVar1 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      uVar12 = uVar20 * 2 & 7;
      (*param_12)(param_7,iVar7,iVar14,param_4,uVar22,uVar12);
    }
    local_74 = local_74 + iVar16 * 2;
    (*param_12)(iVar9,iVar1,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar22,uVar12);
    (*pcVar19)(param_6,*piVar5,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
               *(undefined4 *)(param_1 + (local_74 + 0x55fe) * 8),
               *(undefined4 *)(&DAT_0002aff4 + param_1 + local_74 * 8));
    if (*(int *)(&DAT_0002afe4 + param_1) == 0) {
      return;
    }
    (*UNRECOVERED_JUMPTABLE_00)
              (param_7,*(undefined4 *)(param_1 + 0x13e4),param_4,
               *(undefined4 *)(&DAT_0002afec + param_1),
               *(undefined4 *)(param_1 + (local_74 + 0x2b2f) * 0x10),
               *(undefined4 *)(&DAT_0002b2f4 + param_1 + local_74 * 0x10));
                    /* WARNING: Could not recover jumptable at 0x0012ab02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (iVar9,*(undefined4 *)(param_1 + 0x13e4),param_4,
               *(undefined4 *)(&DAT_0002afec + param_1));
    return;
  }
  uVar22 = *(uint *)(param_1 + 0x66c74);
LAB_00129fa8:
  piVar5 = (int *)(param_1 + 0x13e0);
  iVar6 = *piVar5;
  iVar9 = param_10 + ((int)uVar22 >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 8;
  iVar2 = param_9 + *(int *)(param_1 + 0x13e4) * param_10 * 2;
  param_7 = param_7 + iVar2;
  iVar2 = iVar2 + param_8;
  param_6 = param_6 + (iVar6 * param_10 + param_9) * 2;
  param_9 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
  if (param_17 != 0) {
    uVar12 = (uint)(byte)(&DAT_00444e50)[param_2];
    uVar22 = (uint)*(short *)(param_1 + (uVar12 + 0x430) * 4);
    iVar23 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
    iVar15 = (int)*(char *)(param_1 + uVar12 + 0x1200);
    iVar16 = *(int *)(param_1 + 0x66c88) * 0x10;
    uVar13 = uVar22 + param_9 * 8;
    uVar12 = (int)*(short *)(param_1 + uVar12 * 4 + 0x10c2) + iVar9 * 8;
    iVar10 = (int)uVar13 >> 2;
    iVar7 = (int)uVar12 >> 2;
    uVar20 = uVar12 * 4 & 0xc | uVar22 & 3;
    iVar14 = *(int *)(&DAT_00030710 + iVar15 * 0x878 + param_1) + iVar7 * iVar6 + iVar10;
    uVar22 = uVar13 & 7;
    if (uVar22 == 0) {
      iVar17 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = 3;
      iVar17 = -3;
    }
    if ((uVar12 & 7) == 0) {
      iVar24 = 0;
      iVar3 = 0;
    }
    else {
      iVar24 = 3;
      iVar3 = -3;
    }
    if ((((iVar10 < iVar1) || (iVar7 < iVar24)) || (iVar17 + iVar16 <= iVar10 + 0xf)) ||
       (iVar3 + iVar23 <= iVar7 + 0xf)) {
      bVar26 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar6 * -2 + -2 + iVar14,iVar6,iVar6,0x15,
                 0x15,iVar10 + -2,iVar7 + -2,iVar16,iVar23);
      iVar14 = *(int *)(&DAT_00089624 + param_1) + *piVar5 * 2 + 2;
    }
    else {
      bVar26 = false;
    }
    (**(code **)(param_11 + uVar20 * 4))(param_6,iVar14);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar20 * 4))(param_6 + param_5,iVar14 + param_5,*piVar5);
    }
    iVar1 = (int)uVar13 >> 3;
    iVar14 = iVar15 * 0x878 + param_1;
    iVar15 = *(int *)(param_1 + 0x13e4);
    iVar6 = iVar15 * iVar7 + iVar1;
    iVar10 = *(int *)(&DAT_00030714 + iVar14) + iVar6;
    iVar6 = *(int *)(&DAT_00030718 + iVar14) + iVar6;
    if (bVar26) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar10,iVar15,iVar15,9,0x11,iVar1,iVar7,
                 iVar16 >> 1,iVar23);
      local_88 = (uVar12 & 3) << 1;
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,param_4,uVar22,local_88);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar6,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar1,iVar7,iVar16 >> 1,iVar23);
      iVar6 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      local_88 = (uVar12 & 3) << 1;
      (*param_12)(param_7,iVar10,iVar15,param_4,uVar22,local_88);
    }
    uVar12 = local_88;
    local_88 = param_13;
    (*param_12)(iVar2,iVar6,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar22,uVar12);
    local_98 = param_14;
  }
  if (param_18 == 0) {
    return;
  }
  uVar12 = (uint)(byte)(&DAT_00444e50)[param_2];
  iVar7 = *piVar5;
  uVar20 = (uint)*(short *)(param_1 + (uVar12 + 0x458) * 4);
  iVar10 = *(int *)(param_1 + 0x66c88) * 0x10;
  iVar16 = (int)*(char *)(param_1 + uVar12 + 0x1228);
  uVar22 = uVar20 + param_9 * 8;
  uVar13 = (int)*(short *)(param_1 + uVar12 * 4 + 0x1162) + iVar9 * 8;
  iVar9 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
  iVar6 = (int)uVar13 >> 2;
  iVar14 = (int)uVar22 >> 2;
  uVar20 = uVar13 * 4 & 0xc | uVar20 & 3;
  iVar15 = *(int *)(&DAT_00049d90 + iVar16 * 0x878 + param_1) + iVar7 * iVar6 + iVar14;
  uVar12 = uVar22 & 7;
  if (uVar12 == 0) {
    iVar1 = 0;
    iVar23 = 0;
  }
  else {
    iVar23 = 3;
    iVar1 = -3;
  }
  if ((uVar13 & 7) == 0) {
    iVar3 = 0;
    iVar17 = 0;
  }
  else {
    iVar3 = 3;
    iVar17 = -3;
  }
  if (((iVar14 < iVar23) || (iVar6 < iVar3)) ||
     ((iVar1 + iVar10 <= iVar14 + 0xf || (iVar17 + iVar9 <= iVar6 + 0xf)))) {
    bVar26 = true;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar7 * -2 + -2 + iVar15,iVar7,iVar7,0x15,
               0x15,iVar14 + -2,iVar6 + -2,iVar10,iVar9);
    iVar15 = *(int *)(&DAT_00089624 + param_1) + *piVar5 * 2 + 2;
  }
  else {
    bVar26 = false;
  }
  (**(code **)(local_88 + uVar20 * 4))(param_6,iVar15);
  if (param_3 == 0) {
    (**(code **)(local_88 + uVar20 * 4))(param_6 + param_5,iVar15 + param_5,*piVar5);
  }
  iVar23 = iVar16 * 0x878 + param_1;
  iVar15 = *(int *)(param_1 + 0x13e4);
  iVar16 = (int)uVar22 >> 3;
  iVar7 = iVar15 * iVar6 + iVar16;
  iVar14 = *(int *)(&DAT_00049d94 + iVar23) + iVar7;
  iVar7 = *(int *)(&DAT_00049d98 + iVar23) + iVar7;
  if (bVar26) {
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar14,iVar15,iVar15,9,0x11,iVar16,iVar6,
               iVar10 >> 1,iVar9);
    (*local_98)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4),
                param_4,uVar12,(uVar13 & 3) << 1);
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar7,*(undefined4 *)(param_1 + 0x13e4),
               *(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar16,iVar6,iVar10 >> 1,iVar9);
    iVar7 = *(int *)(&DAT_00089624 + param_1);
  }
  else {
    (*local_98)(param_7,iVar14,iVar15,param_4,uVar12,(uVar13 & 3) << 1);
  }
                    /* WARNING: Could not recover jumptable at 0x0012a2f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*local_98)(iVar2,iVar7,*(undefined4 *)(param_1 + 0x13e4),param_4);
  return;
}
