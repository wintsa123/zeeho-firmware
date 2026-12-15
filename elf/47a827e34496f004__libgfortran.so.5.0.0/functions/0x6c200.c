// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_runtime_error、FUN_000229a8，使用字符串 "Funny sized logical array"，并访问全局量 LAB_0006c2a4，根据条件分支处理。
// 名称：FUN_0006c200
// 地址：0x6c200
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006c200(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined2 *param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined2 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  undefined2 *puVar21;
  int *piVar22;
  bool bVar23;
  int local_138;
  int local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  undefined4 uStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar19 = param_3[2];
  uVar2 = *param_4;
  bVar23 = (iVar19 - 4U & 0xfffffffb) == 0;
  pcVar12 = (char *)*param_3;
  if ((bVar23 || iVar19 != 1) && (!bVar23 && iVar19 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  puVar16 = (undefined2 *)*param_1;
  if (puVar16 == (undefined2 *)0x0) {
    cVar1 = *(char *)(param_3 + 4);
    local_138 = (int)cVar1;
    if (local_138 < 1) {
      param_1[1] = 0;
      puVar16 = (undefined2 *)FUN_000229a8(1,2);
      *param_1 = puVar16;
      goto LAB_0006c2a4;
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
      iVar10 = param_3[8];
      puVar6[6] = iVar3;
      piVar13 = piVar13 + 1;
      *piVar13 = iVar3;
      iVar17 = (iVar10 + 1) - iVar17;
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
      puVar6[8] = iVar17 + -1;
      iVar10 = param_3[6];
      if (iVar17 < 1) {
        bVar23 = true;
      }
      piVar22 = piVar22 + 1;
      *piVar22 = iVar17;
      iVar3 = iVar17 * iVar3;
      piVar15 = piVar15 + 1;
      *piVar15 = iVar19 * iVar10;
      puVar6 = puVar5;
      param_3 = param_3 + 3;
    } while (param_1 + (short)cVar1 * 3 != puVar5);
    param_1[1] = 0;
    uVar4 = FUN_000229a8(iVar3,2);
    *param_1 = uVar4;
  }
  else {
    local_118[0] = 1;
    cVar1 = *(char *)(param_1 + 4);
    local_138 = (int)cVar1;
    if (local_138 < 1) {
      local_118[0] = 1;
      goto LAB_0006c2a4;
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
      iVar10 = puVar6[8];
      puVar5 = puVar6 + 3;
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
      iVar17 = (iVar10 + 1) - iVar17;
      iVar10 = puVar6[6];
      if (iVar17 < 1) {
        bVar23 = true;
      }
      piVar15 = piVar15 + 1;
      *piVar15 = iVar17;
      piVar22 = piVar22 + 1;
      *piVar22 = iVar10;
      piVar13 = piVar13 + 1;
      *piVar13 = iVar19 * iVar3;
      puVar6 = puVar5;
    } while (puVar5 != param_1 + (short)cVar1 * 3);
    if (local_118[0] == 0) {
      local_118[0] = 1;
    }
  }
  if (bVar23) {
    return;
  }
  puVar16 = (undefined2 *)*param_1;
LAB_0006c2a4:
  iVar19 = param_2[6];
  puVar21 = (undefined2 *)*param_2;
  if (local_dc[0] == 0) {
    local_dc[0] = 1;
  }
  if (iVar19 == 0) {
    iVar19 = 1;
  }
  if (puVar16 == (undefined2 *)0x0) {
    return;
  }
LAB_0006c2ee:
  if (*pcVar12 == '\0') goto LAB_0006c364;
  do {
    uVar7 = *puVar21;
    puVar21 = puVar21 + iVar19;
    while( true ) {
      *puVar16 = uVar7;
      local_a0[0] = local_a0[0] + 1;
      pcVar12 = pcVar12 + local_dc[0];
      puVar16 = puVar16 + local_118[0];
      if (local_a0[0] != local_64[0]) goto LAB_0006c2ee;
      iVar3 = (int)pcVar12 - local_dc[0] * local_64[0];
      if (local_138 < 2) {
        return;
      }
      piVar13 = local_118;
      piVar15 = local_dc;
      piVar22 = local_64;
      iVar10 = local_118[0] * local_64[0];
      piVar8 = local_a0 + 1;
      while( true ) {
        piVar13 = piVar13 + 1;
        piVar15 = piVar15 + 1;
        piVar22 = piVar22 + 1;
        iVar14 = *piVar13;
        iVar20 = *piVar22;
        iVar11 = *piVar8 + 1;
        iVar17 = *piVar15;
        piVar9 = piVar8 + 1;
        *piVar8 = iVar11;
        puVar16 = puVar16 + (iVar14 - iVar10);
        pcVar12 = (char *)(iVar3 + iVar17);
        if (iVar11 != iVar20) break;
        *piVar8 = 0;
        iVar10 = iVar11 * iVar14;
        iVar3 = (int)pcVar12 - iVar11 * iVar17;
        piVar8 = piVar9;
        if (local_a0 + local_138 == piVar9) {
          return;
        }
      }
      local_a0[0] = 0;
      if (*pcVar12 != '\0') break;
LAB_0006c364:
      uVar7 = uVar2;
    }
  } while( true );
}
