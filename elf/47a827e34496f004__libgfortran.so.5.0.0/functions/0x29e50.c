// 功能：实现 _gfortran_smaxloc0_8_r4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_smaxloc0_8_r4
// 地址：0x29e50
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_smaxloc0_8_r4(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piStack_f4;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar13 = (int)(char)param_2[4];
    if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar9 = (undefined8 *)*param_1;
    if (puVar9 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar13 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar9 = (undefined8 *)FUN_000229a8(iVar13,8);
      *param_1 = puVar9;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puVar9 = (undefined8 *)*param_1;
    }
    iVar5 = param_1[6];
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + iVar5;
    } while (iVar13 != iVar11);
    return;
  }
  iVar13 = (int)(char)param_2[4];
  if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_f4 = (int *)*param_1;
  if (piStack_f4 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar13 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_f4 = (int *)FUN_000229a8(iVar13,8);
    *param_1 = piStack_f4;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    piStack_f4 = (int *)*param_1;
  }
  iVar5 = param_1[6];
  piVar15 = &iStack_68;
  piVar2 = &iStack_a4;
  puVar1 = &uStack_e0;
  piVar4 = param_2;
  iVar11 = 0;
  while( true ) {
    iVar12 = piVar4[6];
    iVar6 = (piVar4[8] + 1) - piVar4[7];
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar6;
    piVar15 = piVar15 + 1;
    *piVar15 = iVar12;
    if (iVar6 < 1) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        piStack_f4[0] = 0;
        piStack_f4[1] = 0;
        piStack_f4 = piStack_f4 + iVar5 * 2;
      } while (iVar13 != iVar11);
      return;
    }
    piVar4 = piVar4 + 3;
    if (iVar13 == iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  pfVar14 = (float *)*param_2;
  iVar6 = 0;
  piVar2 = piStack_f4;
  do {
    bVar16 = iVar11 != iVar6;
    *piVar2 = 1;
    piVar2[1] = 0;
    iVar6 = iVar6 + 1;
    piVar2 = piVar2 + iVar5 * 2;
  } while (bVar16);
  if (pfVar14 == (float *)0x0) {
    return;
  }
  piVar2 = aiStack_dc + iVar13;
  bVar16 = false;
  fVar18 = -INFINITY;
  fVar19 = *pfVar14;
LAB_000299be:
  fVar20 = fVar19;
  iVar13 = aiStack_dc[0];
  bVar17 = bVar16;
  while (fVar20 < fVar18) {
    iVar13 = iVar13 + 1;
    pfVar14 = pfVar14 + aiStack_64[0];
    if (iVar13 == aiStack_a0[0]) {
      aiStack_dc[0] = aiStack_a0[0];
      fVar20 = fVar18;
      goto LAB_00029974;
    }
    bVar17 = true;
    fVar20 = *pfVar14;
  }
  if (bVar17) {
    aiStack_dc[0] = iVar13;
  }
  piVar15 = aiStack_dc;
  iVar13 = aiStack_dc[0];
  piVar4 = piStack_f4;
  while( true ) {
    piVar15 = piVar15 + 1;
    *piVar4 = iVar13 + 1;
    piVar4[1] = iVar13 + 1 >> 0x1f;
    piVar4 = piVar4 + iVar5 * 2;
    if (piVar15 == piVar2) break;
    iVar13 = *piVar15;
  }
  fVar19 = fVar20;
  if (param_4 != 0) goto LAB_0002994c;
  do {
    iVar13 = aiStack_dc[0];
    pfVar8 = pfVar14;
    while( true ) {
      if (fVar20 < fVar19) {
        piVar15 = aiStack_dc;
        iVar6 = iVar13;
        piVar4 = piStack_f4;
        while( true ) {
          piVar15 = piVar15 + 1;
          *piVar4 = iVar6 + 1;
          piVar4[1] = iVar6 + 1 >> 0x1f;
          piVar4 = piVar4 + iVar5 * 2;
          if (piVar2 == piVar15) break;
          iVar6 = *piVar15;
        }
        fVar20 = fVar19;
      }
      iVar13 = iVar13 + 1;
      pfVar8 = pfVar8 + aiStack_64[0];
      iVar6 = aiStack_dc[0];
      if (iVar13 == aiStack_a0[0]) break;
      fVar19 = *pfVar8;
    }
    while( true ) {
      aiStack_dc[0] = iVar13;
      bVar16 = true;
      pfVar14 = (float *)(aiStack_64[0] * 4 * (aiStack_a0[0] - iVar6) + (int)pfVar14);
LAB_00029974:
      iVar12 = 0;
      iVar13 = aiStack_a0[0];
      piVar4 = aiStack_dc;
      iVar6 = aiStack_64[0];
      piVar15 = aiStack_64;
      do {
        piVar15 = piVar15 + 1;
        bVar17 = iVar12 == iVar11;
        iVar7 = iVar13 * iVar6;
        iVar12 = iVar12 + 1;
        piVar10 = piVar4 + 1;
        *piVar4 = 0;
        if (bVar17) {
          return;
        }
        iVar6 = *piVar15;
        iVar3 = *piVar10;
        iVar13 = aiStack_a0[iVar12];
        *piVar10 = iVar3 + 1;
        pfVar14 = pfVar14 + (iVar6 - iVar7);
        piVar4 = piVar10;
      } while (iVar3 + 1 == iVar13);
      fVar19 = *pfVar14;
      fVar18 = fVar20;
      if (!bVar16) goto LAB_000299be;
      if (param_4 == 0) break;
LAB_0002994c:
      iVar13 = aiStack_dc[0];
      pfVar8 = pfVar14;
      while( true ) {
        if (fVar20 <= fVar19) {
          piVar15 = aiStack_dc;
          iVar6 = iVar13;
          piVar4 = piStack_f4;
          while( true ) {
            piVar15 = piVar15 + 1;
            *piVar4 = iVar6 + 1;
            piVar4[1] = iVar6 + 1 >> 0x1f;
            piVar4 = piVar4 + iVar5 * 2;
            if (piVar2 == piVar15) break;
            iVar6 = *piVar15;
          }
          fVar20 = fVar19;
        }
        iVar13 = iVar13 + 1;
        pfVar8 = pfVar8 + aiStack_64[0];
        iVar6 = aiStack_dc[0];
        if (iVar13 == aiStack_a0[0]) break;
        fVar19 = *pfVar8;
      }
    }
  } while( true );
}
