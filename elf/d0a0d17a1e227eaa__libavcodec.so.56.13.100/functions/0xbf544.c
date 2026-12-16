// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000bf766，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bf544
// 地址：0xbf544
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000bf544(int *param_1,int param_2,undefined4 param_3,int param_4,code *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  code *extraout_r2;
  code *pcVar9;
  int iVar10;
  int iVar11;
  code *extraout_r2_00;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int local_64;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  pcVar5 = (code *)param_1[8];
  pcVar6 = (code *)param_1[9];
  if (param_4 < 2) {
    pcVar9 = pcVar6;
    if (param_4 != 1) goto LAB_000bf766;
  }
  else {
    iVar7 = (int)param_5 << 1;
    uVar14 = param_4 - 2;
    local_2c = *param_1;
    uVar13 = 0;
    uVar19 = 0xfffffffe;
    while( true ) {
      local_48 = local_2c + uVar13 * (int)param_5 * 2;
      uVar13 = uVar19 - 2;
      if ((int)uVar13 < 0) {
        uVar13 = 0;
        local_44 = local_2c;
      }
      else {
        if ((int)uVar14 <= (int)uVar13) {
          uVar13 = uVar14;
        }
        local_44 = local_2c + uVar13 * (int)param_5 * 2;
      }
      local_40 = local_2c;
      if (-1 < (int)uVar19) {
        uVar1 = uVar14;
        if ((int)uVar19 <= (int)uVar14) {
          uVar1 = uVar19;
        }
        local_40 = local_2c + (int)param_5 * uVar1 * 2;
      }
      uVar15 = uVar19 + 2;
      uVar1 = uVar19 + 4;
      if ((int)uVar14 <= (int)(uVar19 + 4)) {
        uVar1 = uVar14;
      }
      uVar3 = uVar19 + 6;
      if ((int)uVar14 <= (int)(uVar19 + 6)) {
        uVar3 = uVar14;
      }
      uVar8 = uVar19 + 8;
      if ((int)uVar14 <= (int)(uVar19 + 8)) {
        uVar8 = uVar14;
      }
      uVar18 = uVar19 + 10;
      if ((int)uVar14 <= (int)(uVar19 + 10)) {
        uVar18 = uVar14;
      }
      uVar19 = uVar15;
      if ((int)uVar14 <= (int)uVar15) {
        uVar19 = uVar14;
      }
      local_38 = local_2c + (int)param_5 * uVar1 * 2;
      local_34 = local_2c + (int)param_5 * uVar3 * 2;
      iVar2 = local_2c + iVar7;
      local_3c = local_2c + (int)param_5 * uVar19 * 2;
      local_30 = local_2c + (int)param_5 * uVar8 * 2;
      local_2c = local_2c + (int)param_5 * uVar18 * 2;
      iVar7 = iVar7 + (int)param_5 * 4;
      (*pcVar6)(iVar2,&local_48,param_3);
      pcVar9 = extraout_r2;
      if ((uVar14 & 0xfffffffe) == uVar15) break;
      local_2c = *param_1;
      uVar19 = uVar15;
    }
  }
  local_4c = (int)param_5 * 2;
  local_64 = (int)param_5 * 4;
  iVar17 = 0;
  iVar2 = param_4 + -1;
  iVar7 = -7;
  while( true ) {
    if (iVar7 < 1) {
      pcVar9 = param_5;
    }
    iVar12 = *param_1;
    if (0 < iVar7) {
      iVar16 = iVar7;
      if (iVar2 <= iVar7) {
        iVar16 = iVar2;
      }
      pcVar9 = (code *)((int)param_5 * iVar16);
    }
    iVar16 = iVar7 + 2;
    local_48 = iVar12 + (int)pcVar9 * 2;
    pcVar6 = param_5;
    if (0 < iVar16) {
      iVar10 = iVar16;
      if (iVar2 <= iVar16) {
        iVar10 = iVar2;
      }
      pcVar6 = (code *)((int)param_5 * iVar10);
    }
    iVar10 = iVar7 + 4;
    local_44 = iVar12 + (int)pcVar6 * 2;
    pcVar6 = param_5;
    if (0 < iVar10) {
      if (iVar2 <= iVar10) {
        iVar10 = iVar2;
      }
      pcVar6 = (code *)((int)param_5 * iVar10);
    }
    iVar10 = iVar7 + 6;
    local_40 = iVar12 + (int)pcVar6 * 2;
    pcVar6 = param_5;
    if (0 < iVar10) {
      if (iVar2 <= iVar10) {
        iVar10 = iVar2;
      }
      pcVar6 = (code *)((int)param_5 * iVar10);
    }
    iVar10 = iVar7 + 8;
    if (iVar2 <= iVar7 + 8) {
      iVar10 = iVar2;
    }
    iVar11 = iVar7 + 10;
    if (iVar2 <= iVar7 + 10) {
      iVar11 = iVar2;
    }
    local_3c = iVar12 + (int)pcVar6 * 2;
    iVar20 = iVar7 + 0xc;
    if (iVar2 <= iVar7 + 0xc) {
      iVar20 = iVar2;
    }
    iVar4 = iVar7 + 0xe;
    if (iVar2 <= iVar7 + 0xe) {
      iVar4 = iVar2;
    }
    local_38 = iVar12 + (int)param_5 * iVar10 * 2;
    local_34 = iVar12 + (int)param_5 * iVar11 * 2;
    local_30 = iVar12 + (int)param_5 * iVar20 * 2;
    local_2c = iVar12 + (int)param_5 * iVar4 * 2;
    (*pcVar5)(iVar12 + iVar17,&local_48,param_3);
    iVar17 = iVar17 + local_64;
    if (param_4 <= iVar7 + 9) break;
    pcVar9 = extraout_r2_00;
    iVar7 = iVar16;
  }
  iVar7 = 0;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)param_1[0xd])(*param_1 + iVar7,param_1[1],param_3);
    iVar7 = iVar7 + local_4c;
  } while (iVar2 < param_4);
LAB_000bf766:
  param_1[param_2 * 9 + 0x16] = param_4 + 1;
  return;
}
