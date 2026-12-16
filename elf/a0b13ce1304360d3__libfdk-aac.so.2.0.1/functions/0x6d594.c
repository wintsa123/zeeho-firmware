// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a8960、FUN_0006d26c、FUN_0006d2e4、FUN_000a46ec，操作全局量 LAB_0006d77e、LAB_0006d8e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d594
// 地址：0x6d594
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d594(int param_1,int *param_2,int param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  ushort *puVar24;
  uint uVar25;
  short *local_a4;
  int local_98;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  if (((param_2 == (int *)0x0 || param_1 == 0) || (iVar2 = *param_2, iVar2 == 0)) ||
     (param_3 == 0 || param_2[1] == 0)) {
    return 0x80;
  }
  iVar4 = *(int *)(param_1 + 4);
  iVar6 = iVar4;
  if (0x7f < iVar4) {
    iVar6 = 0x80;
  }
  if (iVar4 < 2) {
    local_98 = 3;
  }
  else {
    iVar9 = iVar6 + -1;
    if (iVar9 == 0) {
      local_98 = 0x20;
    }
    else {
      if (iVar9 < 0) {
        iVar9 = -iVar6;
      }
      local_98 = 0x21 - LZCOUNT(iVar9);
      if (local_98 < 3) {
        local_98 = 3;
      }
    }
  }
  iVar9 = 0;
  local_50 = 0;
  local_4c = 0;
  uVar23 = local_98 - 3;
  local_54 = 0;
  local_6c = 1;
  local_68 = 1;
  local_70 = 1;
  while( true ) {
    iVar14 = iVar9 * 2;
    iVar21 = iVar9 + iVar6;
    if (iVar4 < iVar21) {
      iVar4 = iVar4 - iVar9;
    }
    else {
      iVar4 = iVar21 - iVar9;
    }
    iVar2 = FUN_000a8960(iVar2 + iVar14,iVar4,1);
    if (*(int *)(param_1 + 4) < iVar21) {
      iVar4 = *(int *)(param_1 + 4) - iVar9;
    }
    else {
      iVar4 = iVar21 - iVar9;
    }
    iVar4 = FUN_000a8960(param_2[1] + iVar14,iVar4,1);
    if (iVar2 < iVar4) {
      iVar2 = *param_2;
    }
    else {
      iVar2 = param_2[1];
    }
    if (*(int *)(param_1 + 4) < iVar21) {
      iVar4 = *(int *)(param_1 + 4) - iVar9;
    }
    else {
      iVar4 = iVar21 - iVar9;
    }
    iVar2 = FUN_000a8960(iVar2 + iVar14,iVar4,1);
    if (*(int *)(param_1 + 4) <= iVar21) {
      iVar21 = *(int *)(param_1 + 4);
    }
    if (iVar9 < iVar21) {
      iVar19 = 0;
      iVar16 = 0;
      iVar4 = 0;
      iVar10 = *param_2;
      uVar25 = iVar2 - 1;
      psVar5 = (short *)(iVar14 + -2 + iVar10);
      do {
        psVar1 = psVar5 + 1;
        iVar14 = (int)*(short *)((int)psVar5 + param_2[1] + (2 - iVar10));
        iVar9 = (int)*psVar1 >> (1U - iVar2 & 0xff);
        if ((int)uVar25 < 1) {
          iVar14 = iVar14 >> (1U - iVar2 & 0xff);
        }
        else {
          iVar9 = (int)(short)((int)*psVar1 << (uVar25 & 0xff));
          iVar14 = (int)(short)(iVar14 << (uVar25 & 0xff));
        }
        iVar4 = iVar4 + (iVar9 * iVar9 >> (uVar23 & 0xff));
        iVar19 = iVar19 + (iVar9 * iVar14 >> (uVar23 & 0xff));
        iVar16 = iVar16 + (iVar14 * iVar14 >> (uVar23 & 0xff));
        psVar5 = psVar1;
        iVar9 = iVar21;
      } while ((short *)(iVar10 + -2 + iVar21 * 2) != psVar1);
    }
    else {
      iVar19 = 0;
      iVar4 = 0;
      iVar16 = 0;
    }
    iVar2 = local_98 + iVar2 * -2;
    FUN_0006d26c(iVar4,iVar2,&local_70,&local_54);
    FUN_0006d26c(iVar16,iVar2,&local_6c,&local_50);
    FUN_0006d26c(iVar19,iVar2,&local_68,&local_4c);
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 <= iVar9) break;
    iVar2 = *param_2;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 0) {
    iVar6 = *(int *)(param_1 + 0x30);
    local_48 = local_54;
    iVar2 = local_70;
    if (iVar6 == 0) goto LAB_0006d77e;
LAB_0006d8e2:
    if (local_6c == 0) {
      local_44 = *(int *)(param_1 + 0x34);
    }
    else {
      iVar6 = FUN_0006d2e4(iVar6,*(int *)(param_1 + 0x34),local_6c,local_50,&local_44);
    }
  }
  else {
    if (local_70 == 0) {
      local_48 = *(int *)(param_1 + 0x2c);
    }
    else {
      iVar2 = FUN_0006d2e4(iVar2,*(int *)(param_1 + 0x2c),local_70,local_54,&local_48);
    }
    iVar6 = *(int *)(param_1 + 0x30);
    if (iVar6 != 0) goto LAB_0006d8e2;
LAB_0006d77e:
    iVar6 = local_6c;
    local_44 = local_50;
  }
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 == 0) {
    local_40 = local_4c;
    iVar4 = local_68;
  }
  else if (local_68 == 0) {
    local_40 = *(int *)(param_1 + 0x3c);
  }
  else {
    iVar4 = FUN_0006d2e4(iVar4,*(int *)(param_1 + 0x3c),local_68,local_4c,&local_40);
  }
  iVar21 = *(int *)(param_1 + 0x40);
  iVar9 = FUN_000a46ec(iVar2,iVar6,&local_64);
  local_64 = local_64 + ((local_48 + *(int *)(param_1 + 0x44)) - local_44);
  iVar2 = FUN_0006d3c8((int)((ulonglong)((longlong)iVar2 * (longlong)iVar6) >> 0x20) << 1,
                       local_48 + local_44,&local_5c);
  iVar9 = (int)((ulonglong)((longlong)iVar21 * (longlong)iVar9) >> 0x20) * 2;
  *(int *)(param_1 + 0x28) = local_70;
  *(int *)(param_1 + 0x2c) = local_54;
  *(int *)(param_1 + 0x30) = local_6c;
  *(int *)(param_1 + 0x38) = local_68;
  *(int *)(param_1 + 0x34) = local_50;
  *(int *)(param_1 + 0x3c) = local_4c;
  local_5c = local_40 + local_5c;
  iVar6 = FUN_0006d328(iVar9,local_64,&local_60);
  iVar21 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar2) >> 0x20) * 2;
  iVar4 = FUN_0006d328(iVar6,local_60,&local_58);
  iVar2 = local_5c;
  if (iVar21 < 0) {
    if (iVar6 == 0) {
      local_58 = local_5c + 1 + local_58;
      iVar14 = 0x40000000;
      local_3c = 1;
      iVar2 = (int)((ulonglong)((longlong)iVar21 * (longlong)iVar4) >> 0x20) * 2;
joined_r0x0006dc72:
      if (iVar2 == 0) {
        iVar4 = iVar14;
        local_38 = local_3c;
        local_34 = local_3c;
      }
      else {
        iVar4 = FUN_0006d2e4(iVar14,local_3c,iVar2,local_58,&local_38);
        iVar14 = FUN_0006d2e4(iVar14,local_3c,-iVar2,local_58,&local_34);
      }
    }
    else {
      iVar14 = FUN_0006d2e4(iVar6,local_60,0x40000000,1,&local_3c);
      iVar16 = (int)((ulonglong)((longlong)iVar21 * (longlong)iVar4) >> 0x20);
      iVar4 = iVar16 * 2;
      local_58 = iVar2 + 1 + local_58;
      iVar2 = iVar4;
      if (iVar14 != 0) goto joined_r0x0006dc72;
      iVar14 = iVar16 * -2;
      local_38 = local_58;
      local_34 = local_58;
    }
    iVar2 = iVar4;
    if (0 < iVar4) {
      iVar2 = iVar14;
    }
    if (iVar2 < 1) {
      iVar2 = 0;
      iVar4 = 0x40000000;
    }
    else {
      uVar3 = FUN_000a46ec(iVar4,iVar14,&local_30);
      local_30 = local_30 + (local_38 - local_34);
      uVar3 = FUN_0006d328(uVar3,local_30,local_2c);
      iVar2 = FUN_0006d328(uVar3,local_2c[0],local_2c);
      uVar23 = local_2c[0] - 2;
      if ((int)uVar23 < 0) {
LAB_0006dc76:
        iVar2 = iVar2 >> (2U - local_2c[0] & 0xff);
        iVar4 = 0x40000000 - iVar2;
      }
      else if (iVar2 < 0x40000000 >> (uVar23 & 0xff)) {
        if (uVar23 == 0) goto LAB_0006dc76;
        iVar2 = iVar2 << (uVar23 & 0xff);
        iVar4 = 0x40000000 - iVar2;
      }
      else {
        iVar2 = 0x40000000;
        iVar4 = 0;
      }
    }
    iVar14 = local_60;
  }
  else {
    iVar2 = 0x20000000;
    iVar4 = 0x20000000;
    iVar14 = local_60;
  }
  iVar16 = local_5c;
  if (iVar9 == 0) {
    uVar3 = 0x40000000;
    local_3c = 1;
  }
  else {
    uVar3 = FUN_0006d2e4(iVar9,local_64,0x40000000,1,&local_3c);
  }
  iVar9 = FUN_0006d3c8(uVar3,local_3c,&local_3c);
  iVar14 = local_3c + iVar14;
  iVar19 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar9) >> 0x20) * 2;
  iVar6 = FUN_0006d328((int)((ulonglong)((longlong)iVar19 * (longlong)iVar9) >> 0x20) << 1,
                       local_3c + iVar14,&local_38);
  if (iVar9 == 0) {
    local_a4 = (short *)iVar19;
    local_34 = iVar14;
  }
  else if (iVar19 == 0) {
    local_34 = local_3c;
    local_a4 = (short *)iVar9;
  }
  else {
    local_a4 = (short *)FUN_0006d2e4(iVar9,local_3c,iVar19,iVar14,&local_34);
  }
  iVar10 = local_3c + 4;
  iVar19 = (int)((ulonglong)
                 ((longlong)((int)((ulonglong)((longlong)iVar4 * (longlong)iVar4) >> 0x20) << 1) *
                 (longlong)iVar19) >> 0x20) << 1;
  if (iVar19 == 0) {
    local_30 = iVar10;
  }
  iVar7 = (int)((ulonglong)
                ((longlong)((int)((ulonglong)((longlong)iVar2 * (longlong)iVar2) >> 0x20) << 1) *
                (longlong)iVar9) >> 0x20) << 1;
  iVar9 = iVar10;
  if (iVar19 == 0) {
LAB_0006d908:
    iVar19 = iVar7;
    iVar6 = (int)((ulonglong)
                  ((longlong)
                   ((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)iVar4 * (longlong)iVar2) >> 0x20) << 1) *
                          (longlong)iVar6) >> 0x20) << 1) * (longlong)iVar21) >> 0x20) << 1;
    if (iVar6 != 0) {
      iVar16 = iVar16 + local_38 + 5;
      if (iVar19 != 0) goto LAB_0006d8c0;
      iVar19 = iVar6;
      local_30 = iVar16;
    }
  }
  else {
    iVar9 = iVar14 + 4;
    if (iVar7 != 0) {
      iVar7 = FUN_0006d2e4(iVar19,iVar9,iVar7,iVar10,&local_30);
      iVar9 = local_30;
      goto LAB_0006d908;
    }
    iVar6 = (int)((ulonglong)
                  ((longlong)
                   ((int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)((longlong)iVar4 * (longlong)iVar2) >> 0x20) << 1) *
                          (longlong)iVar6) >> 0x20) << 1) * (longlong)iVar21) >> 0x20) << 1;
    local_30 = iVar9;
    if (iVar6 == 0) {
    }
    else {
      iVar16 = iVar16 + local_38 + 5;
LAB_0006d8c0:
      iVar19 = FUN_0006d2e4(iVar6,iVar16,iVar19,iVar9,&local_30);
    }
  }
  if (iVar19 < 1) {
LAB_0006d932:
    iVar6 = 0x40000000;
  }
  else {
    uVar3 = FUN_000a46ec(local_a4,iVar19,local_2c);
    iVar6 = FUN_0006d328(uVar3,(local_2c[0] + local_34) - local_30,local_2c);
    uVar23 = local_2c[0] - 2;
    if (-1 < (int)uVar23) {
      if (0x40000000 >> (uVar23 & 0xff) <= iVar6) goto LAB_0006d932;
      if (uVar23 != 0) {
        iVar6 = iVar6 << (uVar23 & 0xff);
        goto LAB_0006d936;
      }
    }
    iVar6 = iVar6 >> (2U - local_2c[0] & 0xff);
  }
LAB_0006d936:
  iVar9 = *(int *)(param_1 + 0x50) + 4;
  iVar14 = *(int *)(param_1 + 0x10);
  iVar16 = *(char *)(param_1 + 0x24) + iVar9;
  iVar4 = (int)((ulonglong)
                ((longlong)((int)((ulonglong)((longlong)iVar4 * (longlong)iVar6) >> 0x20) << 1) *
                (longlong)*(int *)(param_1 + 0x48)) >> 0x20) << 1;
  uVar23 = iVar16 - iVar14;
  iVar21 = (int)((ulonglong)
                 ((longlong)((int)((ulonglong)((longlong)iVar2 * (longlong)iVar6) >> 0x20) << 1) *
                 (longlong)*(int *)(param_1 + 0x4c)) >> 0x20) << 1;
  iVar2 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc);
  if (0 < *(int *)(param_1 + 4)) {
    iVar19 = *(int *)(param_1 + 0x14);
    piVar11 = *(int **)(param_1 + 0x20);
    puVar24 = (ushort *)(param_3 + -2);
    iVar10 = *(int *)(param_1 + 0x18);
    uVar25 = iVar14 - iVar16;
    piVar22 = piVar11 + -1;
    uVar20 = 0xf - iVar14;
    piVar17 = piVar11 + *(int *)(param_1 + 4);
    psVar5 = (short *)(*param_2 + param_4 * 2);
    local_a4 = (short *)(param_2[1] + param_4 * 2);
    do {
      while( true ) {
        piVar22 = piVar22 + 1;
        iVar15 = *piVar22;
        piVar18 = piVar17 + -1;
        iVar16 = (int)((ulonglong)((longlong)iVar15 * (longlong)iVar4) >> 0x20) * 2 +
                 (int)((ulonglong)((longlong)*piVar17 * (longlong)iVar19) >> 0x20) * 2;
        iVar7 = (int)((ulonglong)((longlong)*piVar17 * (longlong)iVar10) >> 0x20);
        if ((int)uVar23 < 1) {
          iVar16 = iVar16 >> (uVar25 & 0xff);
          iVar7 = iVar7 * 2 + (int)((ulonglong)((longlong)iVar15 * (longlong)iVar21) >> 0x20) * 2 >>
                  (uVar25 & 0xff);
        }
        else {
          iVar16 = iVar16 << (uVar23 & 0xff);
          iVar7 = iVar7 * 2 + (int)((ulonglong)((longlong)iVar15 * (longlong)iVar21) >> 0x20) * 2 <<
                  (uVar23 & 0xff);
        }
        iVar6 = iVar7 + (int)((ulonglong)((longlong)iVar6 * 0x7ffcb900) >> 0x20) * 2;
        iVar2 = iVar16 + (int)((ulonglong)((longlong)iVar2 * 0x7ffcb900) >> 0x20) * 2;
        uVar12 = (int)((ulonglong)((longlong)iVar6 * (longlong)*local_a4) >> 0x10) +
                 (int)((ulonglong)((longlong)iVar2 * (longlong)*psVar5) >> 0x10);
        uVar8 = (int)uVar12 >> 0x1f ^ uVar12;
        piVar17 = piVar18;
        if ((int)uVar20 < 0) break;
        if ((int)uVar8 >> (uVar20 & 0xff) < 0x8000) {
          uVar13 = (ushort)((int)uVar12 >> (uVar20 & 0xff));
        }
        else {
LAB_0006da42:
          uVar13 = (ushort)((int)uVar12 >> 0x1f) ^ 0x7fff;
        }
        puVar24 = puVar24 + 1;
        *puVar24 = uVar13;
        psVar5 = psVar5 + 1;
        local_a4 = local_a4 + 1;
        if (piVar11 == piVar18) goto LAB_0006daaa;
      }
      if (0x7fff >> (iVar14 - 0xfU & 0xff) < (int)uVar8) goto LAB_0006da42;
      puVar24 = puVar24 + 1;
      *puVar24 = (ushort)(uVar12 << (iVar14 - 0xfU & 0xff));
      psVar5 = psVar5 + 1;
      local_a4 = local_a4 + 1;
    } while (piVar11 != piVar18);
  }
LAB_0006daaa:
  *(int *)(param_1 + 8) = iVar2;
  *(int *)(param_1 + 0xc) = iVar6;
  *(int *)(param_1 + 0x14) = iVar4;
  *(int *)(param_1 + 0x18) = iVar21;
  *(int *)(param_1 + 0x1c) = iVar9;
  return 0;
}
