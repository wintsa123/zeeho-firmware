// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00274524，操作全局量 LAB_002746c4、DAT_00ac5f20，根据条件分支处理，包含循环遍历。
// 名称：FUN_0027463c
// 地址：0x27463c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027463c(undefined4 *param_1,int param_2,int param_3,float *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  float *extraout_r2;
  float *extraout_r2_00;
  float *extraout_r2_01;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  float *extraout_r3;
  uint uVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  float fVar18;
  float *local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  piVar9 = (int *)(param_2 + 0x980);
  do {
    piVar10 = piVar9;
    if (piVar9 == (int *)(param_2 + 0xf8)) break;
    piVar10 = piVar9 + -6;
    piVar1 = piVar9 + -5;
    piVar5 = piVar9 + -4;
    piVar2 = piVar9 + -3;
    piVar3 = piVar9 + -2;
    piVar4 = piVar9 + -1;
    piVar9 = piVar10;
  } while (((((*piVar1 == 0 && *piVar10 == 0) && *piVar5 == 0) && *piVar2 == 0) && *piVar3 == 0) &&
           *piVar4 == 0);
  iVar8 = param_2 + 0x80;
  uVar14 = ((int)piVar10 - iVar8 >> 2) / 0x12 + 1;
  if (*(char *)(param_2 + 0x14) == '\x02') {
    if (*(char *)(param_2 + 0x15) == '\0') {
      uVar13 = 0;
      iVar17 = iVar8;
      local_60 = param_4;
    }
    else {
      local_60 = param_4 + 2;
      iVar17 = param_2 + 0x110;
      uVar13 = 2;
    }
    (*(code *)*param_1)(param_3,param_4,iVar8,uVar13,*(char *)(param_2 + 0x15),2);
    if ((int)uVar14 <= (int)uVar13) goto LAB_002746c4;
    pfVar15 = &local_58;
    pfVar16 = (float *)(param_3 + uVar13 * 4);
    pfVar11 = (float *)(uVar13 * 4 + 0x400 + param_3);
    do {
      while( true ) {
        *pfVar16 = *local_60;
        pfVar16[0x20] = local_60[4];
        pfVar16[0x40] = local_60[8];
        pfVar16[0x60] = local_60[0xc];
        pfVar16[0x80] = local_60[0x10];
        pfVar16[0xa0] = local_60[0x14];
        uVar6 = FUN_00274524(pfVar15,iVar17,
                             &DAT_00ac5f20 + (((int)(uVar13 << 0x1f) >> 0x1f & 4U) + 2) * 0x28);
        pfVar16[0xc0] = local_60[0x18] + *extraout_r2 * local_58;
        local_60[0x30] = extraout_r2[6] * local_40;
        pfVar16[0xe0] = local_60[0x1c] + extraout_r2[1] * local_54;
        local_60[0x34] = extraout_r2[7] * local_3c;
        *pfVar11 = local_60[0x20] + extraout_r2[2] * local_50;
        local_60[0x38] = extraout_r2[8] * local_38;
        pfVar11[0x20] = local_60[0x24] + extraout_r2[3] * local_4c;
        local_60[0x3c] = extraout_r2[9] * local_34;
        pfVar11[0x40] = local_60[0x28] + extraout_r2[4] * local_48;
        local_60[0x40] = extraout_r2[10] * local_30;
        pfVar11[0x60] = local_60[0x2c] + extraout_r2[5] * local_44;
        local_60[0x44] = extraout_r2[0xb] * local_2c;
        uVar6 = FUN_00274524(uVar6,iVar17 + 4);
        iVar8 = iVar17 + 8;
        iVar17 = iVar17 + 0x48;
        pfVar11[0x80] = local_60[0x30] + *extraout_r2_00 * local_58;
        *local_60 = extraout_r2_00[6] * local_40;
        pfVar11[0xa0] = local_60[0x34] + extraout_r2_00[1] * local_54;
        local_60[4] = extraout_r2_00[7] * local_3c;
        pfVar11[0xc0] = local_60[0x38] + extraout_r2_00[2] * local_50;
        local_60[8] = extraout_r2_00[8] * local_38;
        pfVar11[0xe0] = local_60[0x3c] + extraout_r2_00[3] * local_4c;
        local_60[0xc] = extraout_r2_00[9] * local_34;
        *extraout_r3 = local_60[0x40] + extraout_r2_00[4] * local_48;
        local_60[0x10] = extraout_r2_00[10] * local_30;
        extraout_r3[0x20] = local_60[0x44] + extraout_r2_00[5] * local_44;
        local_60[0x14] = extraout_r2_00[0xb] * local_2c;
        pfVar15 = (float *)FUN_00274524(uVar6,iVar8);
        uVar7 = uVar13 & 3;
        uVar13 = uVar13 + 1;
        *local_60 = *local_60 + *extraout_r2_01 * local_58;
        fVar18 = extraout_r2_01[6];
        local_60[0x30] = 0.0;
        local_60[0x18] = fVar18 * local_40;
        local_60[4] = local_60[4] + extraout_r2_01[1] * local_54;
        fVar18 = extraout_r2_01[7];
        local_60[0x34] = 0.0;
        local_60[0x1c] = fVar18 * local_3c;
        local_60[8] = local_60[8] + extraout_r2_01[2] * local_50;
        fVar18 = extraout_r2_01[8];
        local_60[0x38] = 0.0;
        local_60[0x20] = fVar18 * local_38;
        local_60[0xc] = local_60[0xc] + extraout_r2_01[3] * local_4c;
        fVar18 = extraout_r2_01[9];
        local_60[0x3c] = 0.0;
        local_60[0x24] = fVar18 * local_34;
        local_60[0x10] = local_60[0x10] + extraout_r2_01[4] * local_48;
        fVar18 = extraout_r2_01[10];
        local_60[0x40] = 0.0;
        local_60[0x28] = fVar18 * local_30;
        local_60[0x14] = local_60[0x14] + extraout_r2_01[5] * local_44;
        fVar18 = extraout_r2_01[0xb];
        local_60[0x44] = 0.0;
        local_60[0x2c] = fVar18 * local_2c;
        if (uVar7 == 3) break;
        local_60 = local_60 + 1;
        pfVar16 = pfVar16 + 1;
        pfVar11 = pfVar11 + 1;
        if (uVar14 == uVar13) goto LAB_002746c0;
      }
      local_60 = local_60 + 0x45;
      pfVar16 = pfVar16 + 1;
      pfVar11 = pfVar11 + 1;
    } while (uVar13 != uVar14);
  }
  else {
    local_60 = param_4 + ((int)uVar14 >> 2) * 0x48 + (uVar14 & 3);
    (*(code *)*param_1)(param_3,param_4,iVar8,uVar14,*(undefined1 *)(param_2 + 0x15),
                        *(char *)(param_2 + 0x14));
  }
LAB_002746c0:
  if (0x1f < (int)uVar14) {
    return;
  }
LAB_002746c4:
  pfVar15 = (float *)(param_3 + uVar14 * 4);
  do {
    while( true ) {
      pfVar11 = local_60;
      pfVar16 = pfVar15;
      do {
        *pfVar16 = *pfVar11;
        pfVar12 = pfVar11 + 4;
        *pfVar11 = 0.0;
        pfVar11 = pfVar12;
        pfVar16 = pfVar16 + 0x20;
      } while (local_60 + 0x48 != pfVar12);
      uVar13 = uVar14 & 3;
      uVar14 = uVar14 + 1;
      if (uVar13 != 3) break;
      local_60 = local_60 + 0x45;
      pfVar15 = pfVar15 + 1;
      if (uVar14 == 0x20) {
        return;
      }
    }
    local_60 = local_60 + 1;
    pfVar15 = pfVar15 + 1;
  } while (uVar14 != 0x20);
  return;
}
