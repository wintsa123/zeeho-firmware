// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002afe0、LAB_0012ec36，根据条件分支处理，读写参数对象字段，使用常量 0x66c74、0x1200、0x1228。
// 名称：FUN_0012ebf0
// 地址：0x12ebf0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0012ebf0(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 undefined4 *param_13,undefined4 *param_14,int param_15,int param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  int iVar25;
  bool bVar26;
  int *local_88;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;

  if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
    if (param_15 == 0 || param_16 == 0) goto LAB_0012ec36;
    uVar11 = (uint)(byte)(&DAT_00444e50)[param_2];
    uVar1 = *(uint *)(param_1 + 0x66c74);
    iVar8 = param_1 + uVar11;
    if (*(int *)(param_1 +
                ((uVar1 & 1) +
                 (*(char *)(iVar8 + 0x1200) * 0x30 + (int)*(char *)(iVar8 + 0x1228)) * 2 + 0xae3c) *
                4) != 0x20) {
      local_68 = *(int *)(param_1 + 0x13e0);
      local_54 = *(uint *)(&DAT_0002afc4 + param_1);
      iVar7 = param_10 + ((int)uVar1 >> (local_54 & 0xff)) * 8;
      iVar6 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
      local_5c = (local_68 * param_10 + param_9) * 2;
      local_6c = param_6 + local_5c;
      local_60 = param_7 + local_5c;
      local_5c = param_8 + local_5c;
      goto LAB_0012f4c4;
    }
    iVar8 = *(int *)(param_1 + 0x13e0);
    uVar11 = *(uint *)(&DAT_0002afc4 + param_1);
    local_54 = param_10 + ((int)uVar1 >> (uVar11 & 0xff)) * 8;
    local_58 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
    local_60 = (iVar8 * param_10 + param_9) * 2;
    local_68 = param_6 + local_60;
    local_64 = param_7 + local_60;
    local_60 = param_8 + local_60;
LAB_0012f234:
    local_88 = (int *)(param_1 + 0x13e0);
    uVar1 = (uint)(byte)(&DAT_00444e50)[param_2];
    iVar19 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar11 & 0xff);
    uVar20 = (uint)*(short *)(param_1 + (uVar1 + 0x430) * 4);
    iVar16 = (int)*(char *)(param_1 + uVar1 + 0x1200);
    uVar11 = uVar20 + local_58 * 8;
    uVar1 = (int)*(short *)(param_1 + uVar1 * 4 + 0x10c2) + local_54 * 8;
    iVar4 = (int)uVar11 >> 2;
    iVar12 = (int)uVar1 >> 2;
    bVar26 = (uVar11 & 7) != 0;
    iVar7 = *(int *)(param_1 + 0x66c88) * 0x10;
    iVar9 = iVar8 * iVar12 + iVar4;
    iVar6 = 0;
    if (bVar26) {
      iVar6 = -3;
    }
    iVar23 = *(int *)(&DAT_00030710 + iVar16 * 0x878 + param_1) + iVar9;
    if (bVar26) {
      iVar18 = 3;
    }
    else {
      iVar18 = iVar6;
    }
    uVar11 = uVar1 * 4 & 0xc | uVar20 & 3;
    if ((uVar1 & 7) == 0) {
      iVar5 = 0;
      iVar2 = 0;
    }
    else {
      iVar5 = 3;
      iVar2 = -3;
    }
    if ((((iVar4 < iVar18) || (iVar12 < iVar5)) || (iVar6 + iVar7 <= iVar4 + 0xf)) ||
       (iVar2 + iVar19 <= iVar12 + 0xf)) {
      bVar26 = true;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar8 * -2 + -2 + iVar23,iVar8,iVar8,0x15,
                 0x15,iVar4 + -2,iVar12 + -2,iVar7,iVar19);
      iVar23 = *(int *)(&DAT_00089624 + param_1) + *local_88 * 2 + 2;
    }
    else {
      bVar26 = false;
    }
    puVar24 = (undefined4 *)(param_11 + uVar11 * 4);
    (**(code **)(param_11 + uVar11 * 4))(local_68,iVar23);
    if (param_3 == 0) {
      (**(code **)(param_11 + uVar11 * 4))(local_68 + param_5,iVar23 + param_5,*local_88);
    }
    iVar16 = iVar16 * 0x878 + param_1;
    iVar8 = *(int *)(&DAT_00030714 + iVar16) + iVar9;
    iVar6 = param_12;
    if (bVar26) {
      iVar23 = *local_88;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),iVar23 * -2 + -2 + iVar8,iVar23,iVar23,
                 0x15,0x15,iVar4 + -2,iVar12 + -2,iVar7,iVar19);
      iVar8 = *(int *)(&DAT_00089624 + param_1) + *local_88 * 2 + 2;
      (*(code *)*puVar24)(local_64,iVar8);
      if (param_3 == 0) {
        (*(code *)*puVar24)(local_64 + param_5,iVar8 + param_5,*local_88);
      }
      iVar8 = *local_88;
      (**(code **)(param_1 + 0x20c))
                (*(undefined4 *)(&DAT_00089624 + param_1),
                 *(int *)(&DAT_00030718 + iVar16) + iVar9 + iVar8 * -2 + -2,iVar8,iVar8,0x15,0x15,
                 iVar4 + -2,iVar12 + -2,iVar7,iVar19);
      iVar9 = *(int *)(&DAT_00089624 + param_1) + *local_88 * 2 + 2;
      (*(code *)*puVar24)(local_60,iVar9);
      if (param_3 == 0) goto LAB_0012fa10;
    }
    else {
      (*(code *)*puVar24)(local_64,iVar8,*local_88);
      if (param_3 == 0) {
        (*(code *)*puVar24)(local_64 + param_5,iVar8 + param_5,*local_88);
        iVar9 = *(int *)(&DAT_00030718 + iVar16) + iVar9;
        (*(code *)*puVar24)(local_60,iVar9,*local_88);
LAB_0012fa10:
        (*(code *)*puVar24)(local_60 + param_5,iVar9 + param_5,*local_88);
      }
      else {
        (*(code *)*puVar24)(local_60,*(int *)(&DAT_00030718 + iVar16) + iVar9,*local_88);
      }
    }
  }
  else {
    if (*(int *)(&DAT_0002afe0 + param_1) == 1) {
      piVar13 = (int *)(param_1 + 0x13e0);
      local_54 = *(uint *)(&DAT_0002afc4 + param_1);
      local_68 = *piVar13;
      uVar1 = (uint)(param_16 != 0);
      iVar7 = param_10 + (*(int *)(param_1 + 0x66c74) >> (local_54 & 0xff)) * 8;
      iVar6 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
      local_5c = (param_10 * local_68 + param_9) * 2;
      uVar11 = (uint)(byte)(&DAT_00444e50)[param_2];
      local_6c = param_6 + local_5c;
      local_60 = param_7 + local_5c;
      local_5c = param_8 + local_5c;
      if (param_15 == 0 || param_16 == 0) {
        UNRECOVERED_JUMPTABLE = (code *)*param_13;
        iVar8 = uVar11 + uVar1 * 0x28;
        iVar19 = (int)*(char *)(param_1 + uVar1 * 0x28 + uVar11 + 0x1200);
        uVar21 = (uint)*(short *)(param_1 + (iVar8 + 0x430) * 4);
        uVar11 = uVar21 + iVar6 * 8;
        uVar20 = (int)*(short *)(param_1 + iVar8 * 4 + 0x10c2) + iVar7 * 8;
        iVar8 = (int)uVar11 >> 2;
        iVar9 = (int)uVar20 >> 2;
        bVar26 = (uVar11 & 7) != 0;
        iVar12 = iVar9 * local_68 + iVar8;
        iVar7 = (*(int *)(param_1 + 0x66c84) << 4) >> (local_54 & 0xff);
        iVar6 = 0;
        if (bVar26) {
          iVar6 = -3;
        }
        iVar16 = *(int *)(param_1 + 0x66c88) * 0x10;
        if (bVar26) {
          iVar4 = 3;
        }
        else {
          iVar4 = iVar6;
        }
        iVar23 = *(int *)(&DAT_00030710 + iVar19 * 0x878 + uVar1 * 0x19680 + param_1) + iVar12;
        if ((uVar20 & 7) == 0) {
          iVar2 = 0;
          iVar18 = 0;
        }
        else {
          iVar2 = 3;
          iVar18 = -3;
        }
        uVar11 = uVar20 * 4 & 0xc | uVar21 & 3;
        if ((((iVar8 < iVar4) || (iVar9 < iVar2)) || (iVar6 + iVar16 <= iVar8 + 0xf)) ||
           (iVar18 + iVar7 <= iVar9 + 0xf)) {
          (**(code **)(param_1 + 0x20c))
                    (*(undefined4 *)(&DAT_00089624 + param_1),local_68 * -2 + -2 + iVar23,local_68,
                     local_68,0x15,0x15,iVar8 + -2,iVar9 + -2,iVar16,iVar7);
          local_68 = *piVar13;
          iVar23 = *(int *)(&DAT_00089624 + param_1) + local_68 * 2 + 2;
          bVar26 = true;
        }
        else {
          bVar26 = false;
        }
        puVar24 = (undefined4 *)(param_11 + uVar11 * 4);
        (**(code **)(param_11 + uVar11 * 4))(local_6c,iVar23,local_68);
        if (param_3 == 0) {
          (**(code **)(param_11 + uVar11 * 4))(local_6c + param_5,iVar23 + param_5,*piVar13);
        }
        iVar4 = iVar19 * 0x878 + uVar1 * 0x19680 + param_1;
        iVar6 = *(int *)(&DAT_00030714 + iVar4) + iVar12;
        if (bVar26) {
          iVar23 = *piVar13;
          (**(code **)(param_1 + 0x20c))
                    (*(undefined4 *)(&DAT_00089624 + param_1),iVar23 * -2 + -2 + iVar6,iVar23,iVar23
                     ,0x15,0x15,iVar8 + -2,iVar9 + -2,iVar16,iVar7);
          iVar6 = *(int *)(&DAT_00089624 + param_1) + *piVar13 * 2 + 2;
          (*(code *)*puVar24)(local_60,iVar6);
          if (param_3 == 0) {
            (*(code *)*puVar24)(local_60 + param_5,iVar6 + param_5,*piVar13);
          }
          iVar6 = *piVar13;
          (**(code **)(param_1 + 0x20c))
                    (*(undefined4 *)(&DAT_00089624 + param_1),
                     *(int *)(&DAT_00030718 + iVar4) + iVar12 + iVar6 * -2 + -2,iVar6,iVar6,0x15,
                     0x15,iVar8 + -2,iVar9 + -2,iVar16,iVar7);
          iVar12 = *(int *)(&DAT_00089624 + param_1) + *piVar13 * 2 + 2;
          (*(code *)*puVar24)(local_5c,iVar12);
          if (param_3 != 0) goto LAB_0012f0a4;
        }
        else {
          (*(code *)*puVar24)(local_60,iVar6,*piVar13);
          if (param_3 != 0) {
            (*(code *)*puVar24)(local_5c,*(int *)(&DAT_00030718 + iVar4) + iVar12,*piVar13);
            goto LAB_0012f0a4;
          }
          (*(code *)*puVar24)(local_60 + param_5,iVar6 + param_5,*piVar13);
          iVar12 = *(int *)(&DAT_00030718 + iVar4) + iVar12;
          (*(code *)*puVar24)(local_5c,iVar12,*piVar13);
        }
        (*(code *)*puVar24)(local_5c + param_5,iVar12 + param_5,*piVar13);
LAB_0012f0a4:
        iVar8 = uVar1 + iVar19 * 2;
        (*UNRECOVERED_JUMPTABLE)
                  (local_6c,*piVar13,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
                   *(undefined4 *)(param_1 + (iVar8 + 0x55fe) * 8),
                   *(undefined4 *)(&DAT_0002aff4 + param_1 + iVar8 * 8));
        if (*(int *)(&DAT_0002afe4 + param_1) == 0) {
          return;
        }
        (*UNRECOVERED_JUMPTABLE)
                  (local_60,*(undefined4 *)(param_1 + 0x13e4),param_4,
                   *(undefined4 *)(&DAT_0002afec + param_1),
                   *(undefined4 *)(param_1 + (iVar8 + 0x2b2f) * 0x10),
                   *(undefined4 *)(&DAT_0002b2f4 + param_1 + iVar8 * 0x10));
                    /* WARNING: Could not recover jumptable at 0x0012f132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (local_5c,*(undefined4 *)(param_1 + 0x13e4),param_4,
                   *(undefined4 *)(&DAT_0002afec + param_1));
        return;
      }
      iVar8 = param_1 + uVar11;
LAB_0012f4c4:
      local_88 = (int *)(param_1 + 0x13e0);
      iVar23 = param_1 + uVar11 * 4;
      iVar4 = (int)*(char *)(iVar8 + 0x1200);
      uVar21 = (int)*(short *)(iVar23 + 0x10c0) + iVar6 * 8;
      uVar1 = (int)*(short *)(iVar23 + 0x10c2) + iVar7 * 8;
      iVar19 = (int)uVar21 >> 2;
      iVar9 = (int)uVar1 >> 2;
      iVar16 = local_68 * iVar9 + iVar19;
      uVar20 = uVar1 * 4 & 0xc | (int)*(short *)(iVar23 + 0x10c0) & 3U;
      bVar26 = (uVar21 & 7) != 0;
      iVar12 = 0;
      if (bVar26) {
        iVar12 = -3;
      }
      iVar18 = *(int *)(&DAT_000895f0 + param_1);
      iVar17 = *(int *)(&DAT_00030710 + iVar4 * 0x878 + param_1) + iVar16;
      iVar2 = (*(int *)(param_1 + 0x66c84) << 4) >> (local_54 & 0xff);
      iVar25 = iVar18 + 0x10;
      iVar5 = iVar18 + *(int *)(param_1 + 0x13e4) * 0x10;
      if (bVar26) {
        iVar15 = 3;
      }
      else {
        iVar15 = iVar12;
      }
      iVar22 = *(int *)(param_1 + 0x66c88) * 0x10;
      iVar8 = (int)*(char *)(iVar8 + 0x1228);
      if ((uVar1 & 7) == 0) {
        iVar3 = 0;
        iVar14 = 0;
      }
      else {
        iVar14 = -3;
        iVar3 = 3;
      }
      UNRECOVERED_JUMPTABLE = (code *)*param_14;
      if (((iVar19 < iVar15) || (iVar9 < iVar3)) ||
         ((iVar12 + iVar22 <= iVar19 + 0xf || (iVar14 + iVar2 <= iVar9 + 0xf)))) {
        bVar26 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),local_68 * -2 + -2 + iVar17,local_68,
                   local_68,0x15,0x15,iVar19 + -2,iVar9 + -2,iVar22,iVar2);
        local_68 = *local_88;
        iVar17 = *(int *)(&DAT_00089624 + param_1) + local_68 * 2 + 2;
      }
      else {
        bVar26 = false;
      }
      puVar24 = (undefined4 *)(param_11 + uVar20 * 4);
      (**(code **)(param_11 + uVar20 * 4))(local_6c,iVar17,local_68);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar20 * 4))(local_6c + param_5,iVar17 + param_5,*local_88);
      }
      iVar17 = iVar4 * 0x878 + param_1;
      iVar12 = *(int *)(&DAT_00030714 + iVar17) + iVar16;
      if (bVar26) {
        iVar15 = *local_88;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar15 * -2 + -2 + iVar12,iVar15,iVar15,
                   0x15,0x15,iVar19 + -2,iVar9 + -2,iVar22,iVar2);
        iVar12 = *(int *)(&DAT_00089624 + param_1) + *local_88 * 2 + 2;
        (*(code *)*puVar24)(local_60,iVar12);
        if (param_3 == 0) {
          (*(code *)*puVar24)(local_60 + param_5,iVar12 + param_5,*local_88);
        }
        iVar12 = *local_88;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),
                   *(int *)(&DAT_00030718 + iVar17) + iVar16 + iVar12 * -2 + -2,iVar12,iVar12,0x15,
                   0x15,iVar19 + -2,iVar9 + -2,iVar22,iVar2);
        iVar16 = *(int *)(&DAT_00089624 + param_1) + *local_88 * 2 + 2;
        (*(code *)*puVar24)(local_5c,iVar16);
        if (param_3 == 0) goto LAB_0012f6e6;
      }
      else {
        (*(code *)*puVar24)(local_60,iVar12,*local_88);
        if (param_3 == 0) {
          (*(code *)*puVar24)(local_60 + param_5,iVar12 + param_5,*local_88);
          iVar16 = *(int *)(&DAT_00030718 + iVar17) + iVar16;
          (*(code *)*puVar24)(local_5c,iVar16,*local_88);
LAB_0012f6e6:
          (*(code *)*puVar24)(local_5c + param_5,iVar16 + param_5,*local_88);
        }
        else {
          (*(code *)*puVar24)(local_5c,*(int *)(&DAT_00030718 + iVar17) + iVar16,*local_88);
        }
      }
      uVar11 = (int)*(short *)(uVar11 * 4 + param_1 + 0x1162) + iVar7 * 8;
      iVar9 = *local_88;
      uVar1 = iVar6 * 8 + (int)*(short *)(iVar23 + 0x1160);
      iVar6 = (int)uVar11 >> 2;
      iVar7 = (int)uVar1 >> 2;
      bVar26 = (uVar1 & 7) != 0;
      iVar12 = iVar9 * iVar6 + iVar7;
      uVar1 = uVar11 * 4 & 0xc | (int)*(short *)(iVar23 + 0x1160) & 3U;
      iVar19 = 0;
      if (bVar26) {
        iVar19 = -3;
      }
      iVar23 = *(int *)(param_1 + 0x66c88) * 0x10;
      iVar2 = *(int *)(&DAT_00049d90 + iVar8 * 0x878 + param_1) + iVar12;
      iVar16 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
      if (bVar26) {
        iVar17 = 3;
      }
      else {
        iVar17 = iVar19;
      }
      if ((uVar11 & 7) == 0) {
        iVar22 = 0;
        iVar15 = 0;
      }
      else {
        iVar22 = 3;
        iVar15 = -3;
      }
      if (((iVar7 < iVar17) || (iVar6 < iVar22)) ||
         ((iVar19 + iVar23 <= iVar7 + 0xf || (iVar15 + iVar16 <= iVar6 + 0xf)))) {
        bVar26 = true;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar9 * -2 + -2 + iVar2,iVar9,iVar9,0x15
                   ,0x15,iVar7 + -2,iVar6 + -2,iVar23,iVar16);
        iVar2 = *local_88 * 2 + 2 + *(int *)(&DAT_00089624 + param_1);
      }
      else {
        bVar26 = false;
      }
      puVar24 = (undefined4 *)(param_11 + uVar1 * 4);
      (**(code **)(param_11 + uVar1 * 4))(iVar5,iVar2);
      if (param_3 == 0) {
        (**(code **)(param_11 + uVar1 * 4))(iVar5 + param_5,iVar2 + param_5,*local_88);
      }
      iVar19 = iVar8 * 0x878 + param_1;
      iVar9 = *(int *)(&DAT_00049d94 + iVar19) + iVar12;
      if (bVar26) {
        iVar2 = *local_88;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),iVar2 * -2 + -2 + iVar9,iVar2,iVar2,0x15
                   ,0x15,iVar7 + -2,iVar6 + -2,iVar23,iVar16);
        iVar9 = *(int *)(&DAT_00089624 + param_1) + *local_88 * 2 + 2;
        (*(code *)*puVar24)(iVar18,iVar9);
        if (param_3 == 0) {
          (*(code *)*puVar24)(iVar18 + param_5,iVar9 + param_5,*local_88);
        }
        iVar9 = *local_88;
        (**(code **)(param_1 + 0x20c))
                  (*(undefined4 *)(&DAT_00089624 + param_1),
                   iVar9 * -2 + -2 + *(int *)(&DAT_00049d98 + iVar19) + iVar12,iVar9,iVar9,0x15,0x15
                   ,iVar7 + -2,iVar6 + -2,iVar23,iVar16);
        iVar12 = *local_88 * 2 + 2 + *(int *)(&DAT_00089624 + param_1);
        (*(code *)*puVar24)(iVar25,iVar12);
        if (param_3 != 0) goto LAB_0012f8f4;
      }
      else {
        (*(code *)*puVar24)(iVar18,iVar9,*local_88);
        if (param_3 != 0) {
          (*(code *)*puVar24)(iVar25,*(int *)(&DAT_00049d98 + iVar19) + iVar12,*local_88);
          goto LAB_0012f8f4;
        }
        (*(code *)*puVar24)(iVar18 + param_5,iVar9 + param_5,*local_88);
        iVar12 = *(int *)(&DAT_00049d98 + iVar19) + iVar12;
        (*(code *)*puVar24)(iVar25,iVar12,*local_88);
      }
      (*(code *)*puVar24)(iVar25 + param_5,iVar12 + param_5,*local_88);
LAB_0012f8f4:
      if (*(int *)(&DAT_0002afe0 + param_1) == 2) {
        iVar8 = *(int *)(param_1 +
                        ((*(uint *)(param_1 + 0x66c74) & 1) + (iVar4 * 0x30 + iVar8) * 2 + 0xae3c) *
                        4);
        (*UNRECOVERED_JUMPTABLE)(local_6c,iVar5,*local_88,param_4,5,iVar8,0x40 - iVar8,0);
        (*UNRECOVERED_JUMPTABLE)
                  (local_60,iVar18,*(undefined4 *)(param_1 + 0x13e4),param_4,5,iVar8,0x40 - iVar8,0)
        ;
        uVar10 = *(undefined4 *)(param_1 + 0x13e4);
      }
      else {
        iVar6 = param_1 + iVar8 * 0x10;
        (*UNRECOVERED_JUMPTABLE)
                  (local_6c,iVar5,*local_88,param_4,*(undefined4 *)(&DAT_0002afe8 + param_1),
                   *(undefined4 *)(param_1 + (iVar4 + 0x2aff) * 0x10),
                   *(undefined4 *)(&DAT_0002aff8 + iVar6),
                   *(int *)(&DAT_0002affc + iVar6) +
                   *(int *)(&DAT_0002aff4 + param_1 + iVar4 * 0x10));
        iVar6 = param_1 + iVar4 * 0x20;
        (*UNRECOVERED_JUMPTABLE)
                  (local_60,iVar18,*(undefined4 *)(param_1 + 0x13e4),param_4,
                   *(undefined4 *)(&DAT_0002afec + param_1),*(undefined4 *)(&DAT_0002b2f0 + iVar6),
                   *(undefined4 *)(param_1 + (iVar8 + 0x1598) * 0x20),
                   *(int *)(&DAT_0002b304 + param_1 + iVar8 * 0x20) +
                   *(int *)(&DAT_0002b2f4 + iVar6));
        uVar10 = *(undefined4 *)(param_1 + 0x13e4);
      }
                    /* WARNING: Could not recover jumptable at 0x0012f9d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(local_5c,iVar25,uVar10,param_4);
      return;
    }
LAB_0012ec36:
    iVar8 = *(int *)(param_1 + 0x13e0);
    uVar11 = *(uint *)(&DAT_0002afc4 + param_1);
    local_58 = param_9 + *(int *)(param_1 + 0x66c70) * 8;
    local_54 = param_10 + (*(int *)(param_1 + 0x66c74) >> (uVar11 & 0xff)) * 8;
    local_60 = (iVar8 * param_10 + param_9) * 2;
    local_68 = param_6 + local_60;
    local_64 = param_7 + local_60;
    local_60 = param_8 + local_60;
    iVar6 = param_11;
    if (param_15 != 0) goto LAB_0012f234;
  }
  if (param_16 == 0) {
    return;
  }
  local_88 = (int *)(param_1 + 0x13e0);
  iVar9 = *local_88;
  iVar16 = *(int *)(param_1 + 0x66c88) * 0x10;
  uVar1 = (uint)(byte)(&DAT_00444e50)[param_2];
  uVar20 = (uint)*(short *)(param_1 + (uVar1 + 0x458) * 4);
  iVar12 = (int)*(char *)(param_1 + uVar1 + 0x1228);
  uVar11 = uVar20 + local_58 * 8;
  uVar1 = (int)*(short *)(param_1 + uVar1 * 4 + 0x1162) + local_54 * 8;
  iVar8 = (int)uVar11 >> 2;
  iVar7 = (int)uVar1 >> 2;
  bVar26 = (uVar11 & 7) != 0;
  iVar19 = 0;
  if (bVar26) {
    iVar19 = -3;
  }
  iVar23 = iVar9 * iVar7 + iVar8;
  iVar4 = (*(int *)(param_1 + 0x66c84) << 4) >> (*(uint *)(&DAT_0002afc4 + param_1) & 0xff);
  if (bVar26) {
    iVar18 = 3;
  }
  else {
    iVar18 = iVar19;
  }
  if ((uVar1 & 7) == 0) {
    iVar5 = 0;
    iVar2 = 0;
  }
  else {
    iVar5 = 3;
    iVar2 = -3;
  }
  uVar1 = uVar1 * 4 & 0xc | uVar20 & 3;
  iVar17 = *(int *)(&DAT_00049d90 + iVar12 * 0x878 + param_1) + iVar23;
  if (((iVar8 < iVar18) || (iVar7 < iVar5)) ||
     ((iVar19 + iVar16 <= iVar8 + 0xf || (iVar2 + iVar4 <= iVar7 + 0xf)))) {
    bVar26 = true;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar9 * -2 + -2 + iVar17,iVar9,iVar9,0x15,
               0x15,iVar8 + -2,iVar7 + -2,iVar16,iVar4);
    iVar17 = *(int *)(&DAT_00089624 + param_1) + *local_88 * 2 + 2;
  }
  else {
    bVar26 = false;
  }
  puVar24 = (undefined4 *)(iVar6 + uVar1 * 4);
  (**(code **)(iVar6 + uVar1 * 4))(local_68,iVar17);
  if (param_3 == 0) {
    (**(code **)(iVar6 + uVar1 * 4))(local_68 + param_5,iVar17 + param_5,*local_88);
  }
  iVar19 = iVar12 * 0x878 + param_1;
  iVar6 = *(int *)(&DAT_00049d94 + iVar19) + iVar23;
  if (bVar26) {
    iVar9 = *local_88;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),iVar6 + iVar9 * -2 + -2,iVar9,iVar9,0x15,
               0x15,iVar8 + -2,iVar7 + -2,iVar16,iVar4);
    iVar6 = *(int *)(&DAT_00089624 + param_1) + *local_88 * 2 + 2;
    (*(code *)*puVar24)(local_64,iVar6);
    if (param_3 == 0) {
      (*(code *)*puVar24)(local_64 + param_5,iVar6 + param_5,*local_88);
    }
    iVar6 = *local_88;
    (**(code **)(param_1 + 0x20c))
              (*(undefined4 *)(&DAT_00089624 + param_1),
               iVar6 * -2 + -2 + iVar23 + *(int *)(&DAT_00049d98 + iVar19),iVar6,iVar6,0x15,0x15,
               iVar8 + -2,iVar7 + -2,iVar16,iVar4);
    iVar23 = *local_88 * 2 + 2 + *(int *)(&DAT_00089624 + param_1);
    (*(code *)*puVar24)(local_60,iVar23);
    if (param_3 != 0) {
      return;
    }
  }
  else {
    (*(code *)*puVar24)(local_64,iVar6,*local_88);
    if (param_3 != 0) {
      UNRECOVERED_JUMPTABLE = (code *)*puVar24;
      iVar23 = *(int *)(&DAT_00049d98 + iVar19) + iVar23;
      iVar8 = *local_88;
      goto LAB_0012ee0a;
    }
    (*(code *)*puVar24)(local_64 + param_5,iVar6 + param_5,*local_88);
    iVar23 = iVar23 + *(int *)(&DAT_00049d98 + iVar19);
    (*(code *)*puVar24)(local_60,iVar23,*local_88);
  }
  UNRECOVERED_JUMPTABLE = (code *)*puVar24;
  iVar23 = iVar23 + param_5;
  iVar8 = *local_88;
  local_60 = local_60 + param_5;
LAB_0012ee0a:
                    /* WARNING: Could not recover jumptable at 0x0012ee10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(local_60,iVar23,iVar8);
  return;
}
