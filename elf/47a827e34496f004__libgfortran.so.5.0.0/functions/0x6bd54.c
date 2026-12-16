// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_runtime_error、FUN_000229a8，使用字符串 "Funny sized logical array"，并访问全局量 LAB_0006bdfa，根据条件分支处理。
// 名称：FUN_0006bd54
// 地址：0x6bd54
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006bd54(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  int *piVar22;
  bool bVar23;
  int local_138;
  int local_134;
  int local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar19 = param_3[2];
  uVar1 = *param_4;
  bVar23 = (iVar19 - 4U & 0xfffffffb) == 0;
  pcVar12 = (char *)*param_3;
  if ((bVar23 || iVar19 != 1) && (!bVar23 && iVar19 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  puVar16 = (undefined1 *)*param_1;
  if (puVar16 == (undefined1 *)0x0) {
    cVar2 = *(char *)(param_3 + 4);
    local_138 = (int)cVar2;
    if (local_138 < 1) {
      param_1[1] = 0;
      puVar16 = (undefined1 *)FUN_000229a8(1);
      local_134 = local_118[0];
      *param_1 = puVar16;
      goto LAB_0006bdfa;
    }
    puVar18 = &uStack_a4;
    piVar22 = &iStack_68;
    piVar13 = &local_11c;
    piVar15 = &iStack_e0;
    iVar3 = 1;
    bVar23 = false;
    puVar6 = param_1;
    do {
      puVar6[7] = 0;
      puVar5 = puVar6 + 3;
      iVar17 = param_3[7];
      iVar9 = param_3[8];
      puVar6[6] = iVar3;
      piVar13 = piVar13 + 1;
      *piVar13 = iVar3;
      iVar17 = (iVar9 + 1) - iVar17;
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
      puVar6[8] = iVar17 + -1;
      iVar9 = param_3[6];
      if (iVar17 < 1) {
        bVar23 = true;
      }
      piVar22 = piVar22 + 1;
      *piVar22 = iVar17;
      iVar3 = iVar17 * iVar3;
      piVar15 = piVar15 + 1;
      *piVar15 = iVar19 * iVar9;
      puVar6 = puVar5;
      param_3 = param_3 + 3;
    } while (param_1 + (short)cVar2 * 3 != puVar5);
    param_1[1] = 0;
    uVar4 = FUN_000229a8(iVar3,1);
    *param_1 = uVar4;
  }
  else {
    local_118[0] = 1;
    cVar2 = *(char *)(param_1 + 4);
    local_138 = (int)cVar2;
    if (local_138 < 1) {
      local_134 = 1;
      goto LAB_0006bdfa;
    }
    bVar23 = false;
    puVar18 = &uStack_a4;
    piVar15 = &iStack_68;
    piVar22 = &local_11c;
    piVar13 = &iStack_e0;
    puVar6 = param_1;
    do {
      iVar3 = param_3[6];
      param_3 = param_3 + 3;
      iVar17 = puVar6[7];
      iVar9 = puVar6[8];
      puVar5 = puVar6 + 3;
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
      iVar17 = (iVar9 + 1) - iVar17;
      iVar9 = puVar6[6];
      if (iVar17 < 1) {
        bVar23 = true;
      }
      piVar15 = piVar15 + 1;
      *piVar15 = iVar17;
      piVar22 = piVar22 + 1;
      *piVar22 = iVar9;
      piVar13 = piVar13 + 1;
      *piVar13 = iVar19 * iVar3;
      puVar6 = puVar5;
    } while (puVar5 != param_1 + (short)cVar2 * 3);
    if (local_118[0] == 0) {
      local_118[0] = 1;
    }
  }
  if (bVar23) {
    return;
  }
  puVar16 = (undefined1 *)*param_1;
  local_134 = local_118[0];
LAB_0006bdfa:
  iVar19 = param_2[6];
  puVar21 = (undefined1 *)*param_2;
  if (local_dc[0] == 0) {
    local_dc[0] = 1;
  }
  if (iVar19 == 0) {
    iVar19 = 1;
  }
  if (puVar16 == (undefined1 *)0x0) {
    return;
  }
LAB_0006be44:
  if (*pcVar12 == '\0') goto LAB_0006beba;
  do {
    uVar7 = *puVar21;
    puVar21 = puVar21 + iVar19;
    while( true ) {
      *puVar16 = uVar7;
      local_a0[0] = local_a0[0] + 1;
      pcVar12 = pcVar12 + local_dc[0];
      puVar16 = puVar16 + local_134;
      if (local_a0[0] != local_64[0]) goto LAB_0006be44;
      iVar3 = (int)pcVar12 - local_dc[0] * local_64[0];
      if (local_138 < 2) {
        return;
      }
      piVar13 = local_118;
      piVar15 = local_dc;
      piVar22 = local_64;
      iVar9 = local_134 * local_64[0];
      piVar10 = local_a0 + 1;
      while( true ) {
        piVar13 = piVar13 + 1;
        piVar15 = piVar15 + 1;
        piVar22 = piVar22 + 1;
        iVar20 = *piVar22;
        iVar8 = *piVar10 + 1;
        iVar14 = *piVar13;
        iVar17 = *piVar15;
        piVar11 = piVar10 + 1;
        *piVar10 = iVar8;
        puVar16 = puVar16 + (iVar14 - iVar9);
        pcVar12 = (char *)(iVar3 + iVar17);
        if (iVar8 != iVar20) break;
        *piVar10 = 0;
        iVar9 = iVar8 * iVar14;
        iVar3 = (int)pcVar12 - iVar8 * iVar17;
        piVar10 = piVar11;
        if (local_a0 + local_138 == piVar11) {
          return;
        }
      }
      local_a0[0] = 0;
      if (*pcVar12 != '\0') break;
LAB_0006beba:
      uVar7 = uVar1;
    }
  } while( true );
}
