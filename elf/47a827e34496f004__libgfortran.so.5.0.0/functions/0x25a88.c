// 功能：实现 _gfortran_count_1_l：检查条件或比较数据并返回判断结果；调用 FUN_000229a8、_gfortran_runtime_error、FUN_00023b80，使用字符串 "rank of return array incorrect in COUNT intri…"，并访问全局量 LAB_00025b54，根据条件分支处理。
// 名称：_gfortran_count_1_l
// 地址：0x25a88
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_count_1_l(int *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  undefined4 local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar13 = *param_3;
  iVar18 = iVar13 + -1;
  cVar15 = *(char *)(param_2 + 4);
  iVar21 = (int)cVar15;
  iVar16 = param_2[2];
  iVar19 = iVar21 + -1;
  iVar1 = param_2[iVar18 * 3 + 8];
  iVar2 = param_2[iVar18 * 3 + 7];
  iVar8 = param_2[iVar18 * 3 + 6];
  if (0 < iVar18) {
    piVar6 = aiStack_a4;
    puVar3 = param_2;
    piVar7 = local_dc;
    do {
      puVar4 = puVar3 + 3;
      iVar18 = puVar3[8];
      piVar6 = piVar6 + 1;
      *piVar6 = iVar16 * puVar3[6];
      iVar18 = (iVar18 + 1) - puVar3[7];
      if (iVar18 < 0) {
        *piVar7 = 0;
      }
      else {
        *piVar7 = iVar18;
      }
      puVar3 = puVar4;
      piVar7 = piVar7 + 1;
    } while (puVar4 != param_2 + iVar13 * 3 + -3);
  }
  if (iVar13 < iVar21) {
    piVar6 = aiStack_a4 + iVar13 + 0x3fffffff;
    puVar3 = param_2 + iVar13 * 3;
    piVar7 = local_dc + iVar13 + 0x3fffffff;
    do {
      puVar4 = puVar3 + 3;
      iVar13 = puVar3[8];
      piVar6 = piVar6 + 1;
      *piVar6 = iVar16 * puVar3[6];
      iVar13 = (iVar13 + 1) - puVar3[7];
      if (iVar13 < 0) {
        *piVar7 = 0;
      }
      else {
        *piVar7 = iVar13;
      }
      puVar3 = puVar4;
      piVar7 = piVar7 + 1;
    } while (puVar4 != param_2 + (short)cVar15 * 3);
  }
  if (*param_1 == 0) {
    if (0 < iVar19) {
      piVar6 = &iStack_e0;
      iVar13 = 1;
      piVar7 = param_1;
      while( true ) {
        piVar6 = piVar6 + 1;
        iVar18 = *piVar6;
        piVar7[6] = iVar13;
        piVar7[7] = 0;
        piVar7[8] = iVar18 + -1;
        if (param_1 + (short)cVar15 * 3 + -3 == piVar7 + 3) break;
        iVar13 = iVar13 * iVar18;
        piVar7 = piVar7 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar19;
    param_1[1] = 0;
    if (local_dc[iVar21 + -2] * param_1[(iVar21 + -2) * 3 + 6] == 0) {
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    iVar13 = FUN_000229a8(local_dc[iVar21 + -2] * param_1[(iVar21 + -2) * 3 + 6],1);
    *param_1 = iVar13;
LAB_00025b54:
    if (iVar19 < 1) goto LAB_00025b8c;
  }
  else {
    if ((char)param_1[4] != iVar19) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in COUNT intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar19);
    }
    if (DAT_000c49cc == 0) goto LAB_00025b54;
    if (iVar19 < 1) goto LAB_00025b8c;
    piVar6 = &iStack_e0;
    iVar13 = 0;
    piVar7 = param_1;
    do {
      piVar6 = piVar6 + 1;
      if (*piVar6 != (piVar7[8] + 1) - piVar7[7]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of COUNT intrinsic in dimension %d: is %ld, should be %ld"
                   ,iVar13 + 1);
      }
      iVar13 = iVar13 + 1;
      piVar7 = piVar7 + 3;
    } while (iVar19 != iVar13);
  }
  piVar7 = &iStack_e0;
  iVar13 = 0;
  puVar3 = &local_11c;
  piVar6 = &iStack_68;
  piVar10 = param_1;
  do {
    piVar7 = piVar7 + 1;
    iVar21 = *piVar7;
    iVar18 = piVar10[6];
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar18;
    if (iVar21 < 1) {
      return;
    }
    iVar13 = iVar13 + 1;
    piVar10 = piVar10 + 3;
  } while (iVar13 < iVar19);
LAB_00025b8c:
  uVar11 = iVar16 - 1;
  uVar14 = iVar16 - 4U & 0xfffffffb;
  pcVar5 = (char *)*param_2;
  bVar23 = uVar14 == 0;
  if (bVar23 || (iVar16 == 1 || uVar11 == 1)) {
    uVar14 = 1;
  }
  if (!bVar23 && 1 < uVar11) {
    uVar14 = 0;
  }
  if ((bVar23 || iVar16 != 1) && (!bVar23 && uVar11 != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(uVar14,"Funny sized logical array in COUNT intrinsic");
  }
  uVar11 = (iVar1 + 1) - iVar2;
  pcVar9 = (char *)*param_1;
LAB_00025be6:
  if ((int)uVar11 < 1) {
    *pcVar9 = '\0';
    goto LAB_00025bf2;
  }
  do {
    cVar15 = '\0';
    iVar1 = 0;
    pcVar12 = pcVar5;
    do {
      if (*pcVar12 != '\0') {
        cVar15 = cVar15 + '\x01';
      }
      iVar1 = iVar1 + 1;
      pcVar12 = pcVar12 + iVar16 * iVar8;
    } while (iVar1 < (int)(uVar11 & ~((int)uVar11 >> 0x1f)));
    *pcVar9 = cVar15;
LAB_00025bf2:
    while( true ) {
      local_118[0] = local_118[0] + 1;
      pcVar5 = pcVar5 + aiStack_a4[1];
      pcVar9 = pcVar9 + local_64[0];
      if (local_118[0] != local_dc[0]) goto LAB_00025be6;
      iVar1 = (int)pcVar5 - aiStack_a4[1] * local_dc[0];
      iVar2 = (int)pcVar9 - local_64[0] * local_dc[0];
      if (iVar19 < 2) {
        return;
      }
      piVar6 = local_118;
      piVar7 = local_64;
      piVar10 = local_dc;
      iVar13 = 1;
      piVar22 = aiStack_a4 + 2;
      while( true ) {
        piVar7 = piVar7 + 1;
        piVar10 = piVar10 + 1;
        piVar6 = piVar6 + 1;
        iVar20 = *piVar10;
        iVar18 = *piVar6 + 1;
        iVar17 = *piVar22;
        iVar21 = *piVar7;
        pcVar5 = (char *)(iVar1 + iVar17);
        *piVar6 = iVar18;
        pcVar9 = (char *)(iVar2 + iVar21);
        if (iVar18 != iVar20) break;
        iVar13 = iVar13 + 1;
        *piVar6 = 0;
        iVar1 = (int)pcVar5 - iVar18 * iVar17;
        iVar2 = (int)pcVar9 - iVar18 * iVar21;
        piVar22 = piVar22 + 1;
        if (iVar13 == iVar19) {
          return;
        }
      }
      local_118[0] = 0;
      if (0 < (int)uVar11) break;
      *pcVar9 = '\0';
    }
  } while( true );
}
