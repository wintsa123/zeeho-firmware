// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002afe0、DAT_00444e50，根据条件分支处理，读写参数对象字段，使用常量 0x66c74、0x1200、0x1228。
// 名称：FUN_0012dcc0
// 地址：0x12dcc0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0012dcc0(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,code *param_12,
                 int param_13,code *param_14,undefined4 *param_15,undefined4 *param_16,int param_17,
                 int param_18)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  code *local_a0;
  int local_90;
  int local_8c;
  int local_88;
  int local_74;
  int local_6c;

  local_8c = param_11;
  local_a0 = param_12;
  if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
    local_74 = param_18;
    if (param_18 != 0) {
      local_74 = 1;
    }
    if (param_17 == 0) {
      local_74 = 0;
    }
    if (local_74 != 0) {
      uVar2 = (uint)(byte)(&DAT_00444e50)[param_2];
      uVar6 = *(uint *)(param_1 + 0x66c74);
      if (*(int *)(param_1 +
                  ((uVar6 & 1) +
                   (*(char *)(param_1 + uVar2 + 0x1200) * 0x30 +
                   (int)*(char *)(param_1 + uVar2 + 0x1228)) * 2 + 0xae3c) * 4) != 0x20) {
        local_6c = local_74;
        goto LAB_0012e0da;
      }
      goto LAB_0012dd18;
    }
  }
  else if (*(int *)(&DAT_0002afe0 + param_1) == 1) {
    if (param_18 != 0) {
      param_18 = 1;
    }
    local_6c = param_18;
    if (param_17 == 0) {
      local_6c = 0;
    }
    uVar6 = *(uint *)(param_1 + 0x66c74);
    uVar2 = (uint)(byte)(&DAT_00444e50)[param_2];
    local_74 = param_18;
LAB_0012e0da:
    piVar9 = (int *)(param_1 + 0x13e0);
    iVar26 = *piVar9;
    uVar14 = *(uint *)(param_1 + 0xe88);
    uVar16 = *(uint *)(&DAT_0002afc4 + param_1);
    iVar12 = (param_9 << (uVar14 & 0xff)) + *(int *)(param_1 + 0x13e4) * param_10 * 2;
    iVar10 = param_10 + ((int)uVar6 >> (uVar16 & 0xff)) * 8;
    param_7 = param_7 + iVar12;
    param_8 = param_8 + iVar12;
    param_6 = param_6 + ((param_9 << 1) << (uVar14 & 0xff)) + iVar26 * param_10 * 2;
    param_9 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
    if (local_6c != 0) {
      iVar7 = param_1 + uVar2 * 4;
      param_9 = param_9 * 8;
      iVar28 = (int)*(char *)(uVar2 + param_1 + 0x1200);
      iVar10 = iVar10 * 8;
      uVar15 = *(short *)(iVar7 + 0x10c0) + param_9;
      uVar23 = *(short *)(iVar7 + 0x10c2) + iVar10;
      iVar3 = (int)uVar15 >> 2;
      iVar21 = *(int *)(&DAT_000895f0 + param_1);
      iVar12 = (int)uVar23 >> 2;
      uVar6 = (uVar23 & 3) << 2 | (int)*(short *)(iVar7 + 0x10c0) & 3U;
      iVar19 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar16 & 0xff);
      iVar17 = iVar12 * iVar26 + (iVar3 << (uVar14 & 0xff)) +
               *(int *)(&DAT_00030710 + iVar28 * 0x878 + param_1);
      iVar20 = (int)*(char *)(uVar2 + param_1 + 0x1228);
      iVar24 = iVar21 + *(int *)(param_1 + 0x13e4) * 0x10;
      iVar25 = iVar21 + (0x10 << (uVar14 & 0xff));
      iVar27 = *(int *)(param_1 + 0x66c88) * 0x10;
      uVar16 = uVar15 & 7;
      pcVar5 = (code *)*param_16;
      if (uVar16 == 0) {
        iVar18 = 0;
        iVar8 = 0;
      }
      else {
        iVar8 = 3;
        iVar18 = -3;
      }
      UNRECOVERED_JUMPTABLE_00 = (code *)param_16[1];
      if ((uVar23 & 7) == 0) {
        iVar22 = 0;
        iVar13 = 0;
      }
      else {
        iVar22 = 3;
        iVar13 = -3;
      }
      if ((((iVar3 < iVar8) || (iVar12 < iVar22)) || (iVar18 + iVar27 <= iVar3 + 0xf)) ||
         (iVar13 + iVar19 <= iVar12 + 0xf)) {
        bVar1 = true;
        iVar8 = 2 << (uVar14 & 0xff);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar17 - (iVar8 + iVar26 * 2),iVar26,
                   iVar26,0x15,0x15,iVar3 + -2,iVar12 + -2,iVar27,iVar19);
        iVar26 = *piVar9;
        iVar17 = *(int *)(&DAT_00089624 + param_1) + iVar8 + iVar26 * 2;
      }
      else {
        bVar1 = false;
      }
      (**(code **)(param_11 + uVar6 * 4))(param_6,iVar17,iVar26);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar6 * 4))(param_6 + param_5,iVar17 + param_5,*piVar9);
      }
      iVar18 = (int)uVar15 >> 3;
      iVar26 = iVar28 * 0x878 + param_1;
      iVar17 = *(int *)(param_1 + 0x13e4);
      iVar8 = iVar17 * iVar12 + (iVar18 << (uVar14 & 0xff));
      iVar3 = *(int *)(&DAT_00030714 + iVar26) + iVar8;
      iVar8 = iVar8 + *(int *)(&DAT_00030718 + iVar26);
      if (bVar1) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar3,iVar17,iVar17,9,0x11,iVar18,iVar12
                   ,iVar27 >> 1,iVar19);
        local_88 = (uVar23 & 3) << 1;
        (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),
                    *(undefined4 *)(param_1 + 0x13e4),param_4,uVar16,local_88);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar8,*(undefined4 *)(param_1 + 0x13e4),
                   *(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar18,iVar12,iVar27 >> 1,iVar19);
        iVar8 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        local_88 = (uVar23 & 3) << 1;
        (*param_12)(param_7,iVar3,iVar17,param_4,uVar16,local_88);
      }
      (*param_12)(param_8,iVar8,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar16,local_88);
      iVar26 = *(int *)(param_1 + 0x66c88) * 0x10;
      uVar6 = param_9 + *(short *)(iVar7 + 0x1160);
      iVar12 = *piVar9;
      uVar2 = iVar10 + *(short *)(uVar2 * 4 + param_1 + 0x1162);
      iVar19 = (int)uVar6 >> 2;
      iVar3 = (int)uVar2 >> 2;
      uVar16 = uVar2 * 4 & 0xc | (int)*(short *)(iVar7 + 0x1160) & 3U;
      uVar23 = uVar6 & 7;
      iVar27 = *(int *)(&DAT_00049d90 + iVar20 * 0x878 + param_1) +
               iVar12 * iVar3 + (iVar19 << (uVar14 & 0xff));
      iVar10 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
      if (uVar23 == 0) {
        iVar7 = 0;
        iVar17 = 0;
      }
      else {
        iVar17 = 3;
        iVar7 = -3;
      }
      if ((uVar2 & 7) == 0) {
        iVar18 = 0;
        iVar8 = 0;
      }
      else {
        iVar18 = 3;
        iVar8 = -3;
      }
      if (((iVar19 < iVar17) || (iVar3 < iVar18)) ||
         ((iVar7 + iVar26 <= iVar19 + 0xf || (iVar8 + iVar10 <= iVar3 + 0xf)))) {
        iVar17 = 2 << (uVar14 & 0xff);
        bVar1 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar27 - (iVar17 + iVar12 * 2),iVar12,
                   iVar12,0x15,0x15,iVar19 + -2,iVar3 + -2,iVar26,iVar10);
        iVar27 = *(int *)(&DAT_00089624 + param_1) + iVar17 + *piVar9 * 2;
      }
      else {
        bVar1 = false;
      }
      (**(code **)(param_11 + uVar16 * 4))(iVar24,iVar27);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar16 * 4))(iVar24 + param_5,iVar27 + param_5,*piVar9);
      }
      iVar7 = (int)uVar6 >> 3;
      iVar12 = iVar20 * 0x878 + param_1;
      iVar27 = *(int *)(param_1 + 0x13e4);
      iVar17 = iVar27 * iVar3 + (iVar7 << (uVar14 & 0xff));
      iVar19 = *(int *)(&DAT_00049d94 + iVar12) + iVar17;
      iVar17 = *(int *)(&DAT_00049d98 + iVar12) + iVar17;
      if (bVar1) {
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar19,iVar27,iVar27,9,0x11,iVar7,iVar3,
                   iVar26 >> 1,iVar10);
        iVar12 = (uVar2 & 3) << 1;
        (*param_12)(iVar21,*(undefined4 *)(&DAT_00089624 + param_1),
                    *(undefined4 *)(param_1 + 0x13e4),param_4,uVar23,iVar12);
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar17,*(undefined4 *)(param_1 + 0x13e4)
                   ,*(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar7,iVar3,iVar26 >> 1,iVar10);
        iVar17 = *(int *)(&DAT_00089624 + param_1);
      }
      else {
        iVar12 = (uVar2 & 3) << 1;
        (*param_12)(iVar21,iVar19,iVar27,param_4,uVar23,iVar12);
      }
      (*param_12)(iVar25,iVar17,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar23,iVar12);
      if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
        iVar10 = *(int *)(param_1 +
                         ((*(uint *)(param_1 + 0x66c74) & 1) + (iVar28 * 0x30 + iVar20) * 2 + 0xae3c
                         ) * 4);
        (*pcVar5)(param_6,iVar24,*piVar9,param_4,5,iVar10,0x40 - iVar10,0);
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar21,*(undefined4 *)(param_1 + 0x13e4),param_4,5,iVar10,0x40 - iVar10,0
                  );
        uVar11 = *(undefined4 *)(param_1 + 0x13e4);
      }
      else {
        iVar10 = param_1 + iVar20 * 0x10;
        (*pcVar5)(param_6,iVar24,*piVar9,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
                  *(undefined4 *)(param_1 + (iVar28 + 0x2aff) * 0x10),
                  *(undefined4 *)(&DAT_0002aff8 + iVar10),
                  *(int *)(&DAT_0002affc + iVar10) +
                  *(int *)(&DAT_0002aff4 + param_1 + iVar28 * 0x10));
        iVar10 = param_1 + iVar28 * 0x20;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_7,iVar21,*(undefined4 *)(param_1 + 0x13e4),param_4,
                   *(undefined4 *)(&DAT_0002afec + param_1),*(undefined4 *)(&DAT_0002b2f0 + iVar10),
                   *(undefined4 *)(param_1 + (iVar20 + 0x1598) * 0x20),
                   *(int *)(&DAT_0002b304 + param_1 + iVar20 * 0x20) +
                   *(int *)(&DAT_0002b2f4 + iVar10));
        uVar11 = *(undefined4 *)(param_1 + 0x13e4);
      }
                    /* WARNING: Could not recover jumptable at 0x0012e62e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_8,iVar25,uVar11,param_4);
      return;
    }
    iVar12 = uVar2 + local_74 * 0x28;
    iVar25 = (int)*(char *)(param_1 + local_74 * 0x28 + uVar2 + 0x1200);
    uVar2 = (uint)*(short *)(param_1 + (iVar12 + 0x430) * 4);
    uVar23 = (int)*(short *)(param_1 + iVar12 * 4 + 0x10c2) + iVar10 * 8;
    uVar6 = uVar2 + param_9 * 8;
    iVar10 = (int)uVar23 >> 2;
    iVar12 = (int)uVar6 >> 2;
    iVar20 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar16 & 0xff);
    iVar24 = *(int *)(param_1 + 0x66c88) * 0x10;
    uVar16 = uVar23 * 4 & 0xc | uVar2 & 3;
    uVar2 = uVar6 & 7;
    pcVar5 = (code *)*param_15;
    iVar19 = iVar25;
    if (uVar2 == 0) {
      iVar19 = 0;
    }
    iVar27 = iVar10 * iVar26 + (iVar12 << (uVar14 & 0xff)) +
             *(int *)(&DAT_00030710 + iVar25 * 0x878 + local_74 * 0x19680 + param_1);
    if (uVar2 == 0) {
      iVar3 = iVar19;
    }
    else {
      iVar19 = -3;
      iVar3 = 3;
    }
    UNRECOVERED_JUMPTABLE_00 = (code *)param_15[1];
    if ((uVar23 & 7) == 0) {
      iVar7 = 0;
      iVar17 = 0;
    }
    else {
      iVar7 = 3;
      iVar17 = -3;
    }
    if (((iVar12 < iVar3) || (iVar10 < iVar7)) ||
       ((iVar19 + iVar24 <= iVar12 + 0xf || (iVar17 + iVar20 <= iVar10 + 0xf)))) {
      iVar19 = 2 << (uVar14 & 0xff);
      bVar1 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar27 - (iVar19 + iVar26 * 2),iVar26,
                 iVar26,0x15,0x15,iVar12 + -2,iVar10 + -2,iVar24,iVar20);
      iVar26 = *piVar9;
      iVar27 = *(int *)(&DAT_00089624 + param_1) + iVar19 + iVar26 * 2;
    }
    else {
      bVar1 = false;
    }
    (**(code **)(param_11 + uVar16 * 4))(param_6,iVar27,iVar26);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar16 * 4))(param_6 + param_5,iVar27 + param_5,*piVar9);
    }
    iVar3 = (int)uVar6 >> 3;
    iVar27 = *(int *)(param_1 + 0x13e4);
    iVar26 = iVar25 * 0x878 + local_74 * 0x19680 + param_1;
    iVar19 = iVar27 * iVar10 + (iVar3 << (uVar14 & 0xff));
    iVar12 = *(int *)(&DAT_00030714 + iVar26) + iVar19;
    iVar19 = *(int *)(&DAT_00030718 + iVar26) + iVar19;
    if (bVar1) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar12,iVar27,iVar27,9,0x11,iVar3,iVar10,
                 iVar24 >> 1,iVar20);
      local_90 = (uVar23 & 3) << 1;
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,param_4,uVar2,local_90);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar19,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar3,iVar10,iVar24 >> 1,iVar20);
      iVar19 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      local_90 = (uVar23 & 3) << 1;
      (*param_12)(param_7,iVar12,iVar27,param_4,uVar2,local_90);
    }
    local_74 = local_74 + iVar25 * 2;
    (*param_12)(param_8,iVar19,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar2,local_90);
    (*pcVar5)(param_6,*piVar9,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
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
                    /* WARNING: Could not recover jumptable at 0x0012e94e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (param_8,*(undefined4 *)(param_1 + 0x13e4),param_4,
               *(undefined4 *)(&DAT_0002afec + param_1));
    return;
  }
  uVar6 = *(uint *)(param_1 + 0x66c74);
LAB_0012dd18:
  piVar9 = (int *)(param_1 + 0x13e0);
  iVar10 = *piVar9;
  uVar2 = *(uint *)(param_1 + 0xe88);
  iVar26 = (param_9 << (uVar2 & 0xff)) + *(int *)(param_1 + 0x13e4) * param_10 * 2;
  param_7 = param_7 + iVar26;
  param_8 = param_8 + iVar26;
  iVar26 = param_10 + ((int)uVar6 >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff)) * 8;
  param_6 = param_6 + ((param_9 << 1) << (uVar2 & 0xff)) + iVar10 * param_10 * 2;
  param_9 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
  if (param_17 != 0) {
    uVar14 = (uint)(byte)(&DAT_00444e50)[param_2];
    uVar23 = (uint)*(short *)(param_1 + (uVar14 + 0x430) * 4);
    iVar27 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
    iVar25 = (int)*(char *)(param_1 + uVar14 + 0x1200);
    iVar19 = *(int *)(param_1 + 0x66c88) * 0x10;
    uVar6 = uVar23 + param_9 * 8;
    uVar16 = (int)*(short *)(param_1 + uVar14 * 4 + 0x10c2) + iVar26 * 8;
    iVar12 = (int)uVar6 >> 2;
    iVar20 = (int)uVar16 >> 2;
    uVar23 = uVar16 * 4 & 0xc | uVar23 & 3;
    iVar24 = *(int *)(&DAT_00030710 + iVar25 * 0x878 + param_1) +
             iVar20 * iVar10 + (iVar12 << (uVar2 & 0xff));
    uVar14 = uVar6 & 7;
    if (uVar14 == 0) {
      iVar17 = 0;
      iVar3 = 0;
    }
    else {
      iVar3 = 3;
      iVar17 = -3;
    }
    if ((uVar16 & 7) == 0) {
      iVar21 = 0;
      iVar7 = 0;
    }
    else {
      iVar21 = 3;
      iVar7 = -3;
    }
    if ((((iVar12 < iVar3) || (iVar20 < iVar21)) || (iVar17 + iVar19 <= iVar12 + 0xf)) ||
       (iVar7 + iVar27 <= iVar20 + 0xf)) {
      iVar3 = 2 << (uVar2 & 0xff);
      bVar1 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar24 - (iVar3 + iVar10 * 2),iVar10,
                 iVar10,0x15,0x15,iVar12 + -2,iVar20 + -2,iVar19,iVar27);
      iVar10 = *piVar9;
      iVar24 = *(int *)(&DAT_00089624 + param_1) + iVar3 + iVar10 * 2;
    }
    else {
      bVar1 = false;
    }
    (**(code **)(param_11 + uVar23 * 4))(param_6,iVar24,iVar10);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar23 * 4))(param_6 + param_5,iVar24 + param_5,*piVar9);
    }
    iVar3 = iVar25 * 0x878 + param_1;
    iVar25 = (int)uVar6 >> 3;
    iVar24 = *(int *)(param_1 + 0x13e4);
    iVar10 = iVar24 * iVar20 + (iVar25 << (uVar2 & 0xff));
    iVar12 = *(int *)(&DAT_00030714 + iVar3) + iVar10;
    iVar10 = *(int *)(&DAT_00030718 + iVar3) + iVar10;
    if (bVar1) {
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar12,iVar24,iVar24,9,0x11,iVar25,iVar20,
                 iVar19 >> 1,iVar27);
      iVar3 = (uVar16 & 3) << 1;
      (*param_12)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4)
                  ,param_4,uVar14,iVar3);
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar10,*(undefined4 *)(param_1 + 0x13e4),
                 *(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar25,iVar20,iVar19 >> 1,iVar27);
      iVar10 = *(int *)(&DAT_00089624 + param_1);
    }
    else {
      iVar3 = (uVar16 & 3) << 1;
      (*param_12)(param_7,iVar12,iVar24,param_4,uVar14,iVar3);
    }
    local_8c = param_13;
    (*param_12)(param_8,iVar10,*(undefined4 *)(param_1 + 0x13e4),param_4,uVar14,iVar3);
    local_a0 = param_14;
  }
  if (param_18 == 0) {
    return;
  }
  uVar6 = (uint)(byte)(&DAT_00444e50)[param_2];
  iVar19 = *piVar9;
  iVar25 = (int)*(char *)(param_1 + uVar6 + 0x1228);
  uVar23 = (uint)*(short *)(param_1 + (uVar6 + 0x458) * 4);
  uVar6 = (int)*(short *)(param_1 + uVar6 * 4 + 0x1162) + iVar26 * 8;
  uVar16 = uVar23 + param_9 * 8;
  iVar20 = (int)uVar6 >> 2;
  iVar10 = (int)uVar16 >> 2;
  iVar26 = iVar25 * 0x878 + param_1;
  puVar4 = &UNK_00049800 + iVar26;
  iVar24 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
  uVar14 = uVar16 & 7;
  iVar12 = *(int *)(param_1 + 0x66c88) * 0x10;
  if (uVar14 != 0) {
    puVar4 = (undefined *)0x3;
  }
  iVar26 = iVar19 * iVar20 + (iVar10 << (uVar2 & 0xff)) + *(int *)(&DAT_00049d90 + iVar26);
  if (uVar14 != 0) {
    iVar27 = -3;
  }
  else {
    iVar27 = 0;
    puVar4 = (undefined *)0x0;
  }
  uVar23 = (uVar6 & 3) << 2 | uVar23 & 3;
  if ((uVar6 & 7) == 0) {
    iVar17 = 0;
    iVar3 = 0;
  }
  else {
    iVar17 = 3;
    iVar3 = -3;
  }
  if (((iVar10 < (int)puVar4) || (iVar20 < iVar17)) ||
     ((iVar27 + iVar12 <= iVar10 + 0xf || (iVar3 + iVar24 <= iVar20 + 0xf)))) {
    iVar27 = 2 << (uVar2 & 0xff);
    bVar1 = true;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar26 - (iVar27 + iVar19 * 2),iVar19,iVar19
               ,0x15,0x15,iVar10 + -2,iVar20 + -2,iVar12,iVar24);
    iVar26 = *(int *)(&DAT_00089624 + param_1) + iVar27 + *piVar9 * 2;
  }
  else {
    bVar1 = false;
  }
  (**(code **)(local_8c + uVar23 * 4))(param_6,iVar26);
  if (param_3 == 0) {
    (**(code **)(local_8c + uVar23 * 4))(param_6 + param_5,iVar26 + param_5,*piVar9);
  }
  iVar27 = iVar25 * 0x878 + param_1;
  iVar19 = (int)uVar16 >> 3;
  iVar26 = *(int *)(param_1 + 0x13e4);
  iVar25 = iVar26 * iVar20 + (iVar19 << (uVar2 & 0xff));
  iVar10 = *(int *)(&DAT_00049d94 + iVar27) + iVar25;
  iVar25 = iVar25 + *(int *)(&DAT_00049d98 + iVar27);
  if (bVar1) {
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar10,iVar26,iVar26,9,0x11,iVar19,iVar20,
               iVar12 >> 1,iVar24);
    (*local_a0)(param_7,*(undefined4 *)(&DAT_00089624 + param_1),*(undefined4 *)(param_1 + 0x13e4),
                param_4,uVar14,(uVar6 & 3) << 1);
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar25,*(undefined4 *)(param_1 + 0x13e4),
               *(undefined4 *)(param_1 + 0x13e4),9,0x11,iVar19,iVar20,iVar12 >> 1,iVar24);
    iVar25 = *(int *)(&DAT_00089624 + param_1);
  }
  else {
    (*local_a0)(param_7,iVar10,iVar26,param_4,uVar14,(uVar6 & 3) << 1);
  }
                    /* WARNING: Could not recover jumptable at 0x0012e0b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*local_a0)(param_8,iVar25,*(undefined4 *)(param_1 + 0x13e4),param_4);
  return;
}
