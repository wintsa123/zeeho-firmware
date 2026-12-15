// 功能：实现 _gfortran_count_4_l：检查条件或比较数据并返回判断结果；调用 FUN_000229a8、_gfortran_runtime_error、FUN_00023b80，使用字符串 "rank of return array incorrect in COUNT intri…"，并访问全局量 LAB_000260dc，根据条件分支处理。
// 名称：_gfortran_count_4_l
// 地址：0x26010
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_count_4_l(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  bool bVar21;
  undefined4 local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  undefined1 auStack_68 [4];
  int local_64 [16];

  iVar11 = *param_3;
  iVar13 = iVar11 + -1;
  cVar1 = *(char *)(param_2 + 4);
  iVar19 = (int)cVar1;
  iVar16 = param_2[2];
  iVar17 = iVar19 + -1;
  iVar2 = param_2[iVar13 * 3 + 8];
  puVar3 = (undefined4 *)param_2[iVar13 * 3 + 7];
  iVar7 = param_2[iVar13 * 3 + 6];
  piVar5 = puVar3;
  if (0 < iVar13) {
    piVar6 = aiStack_a4;
    puVar4 = param_2;
    piVar8 = local_dc;
    do {
      piVar5 = puVar4 + 3;
      iVar13 = puVar4[8];
      piVar6 = piVar6 + 1;
      *piVar6 = iVar16 * puVar4[6];
      iVar13 = (iVar13 + 1) - puVar4[7];
      if (iVar13 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar13;
      }
      puVar4 = piVar5;
      piVar8 = piVar8 + 1;
    } while (piVar5 != param_2 + iVar11 * 3 + -3);
  }
  if (iVar11 < iVar19) {
    piVar6 = aiStack_a4 + iVar11 + 0x3fffffff;
    piVar5 = (undefined4 *)0x0;
    puVar4 = param_2 + iVar11 * 3;
    piVar8 = local_dc + iVar11 + 0x3fffffff;
    do {
      puVar12 = puVar4 + 3;
      iVar11 = puVar4[8];
      piVar6 = piVar6 + 1;
      *piVar6 = iVar16 * puVar4[6];
      iVar11 = (iVar11 + 1) - puVar4[7];
      if (iVar11 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar11;
      }
      puVar4 = puVar12;
      piVar8 = piVar8 + 1;
    } while (param_2 + (short)cVar1 * 3 != puVar12);
  }
  if (*param_1 == 0) {
    if (0 < iVar17) {
      piVar5 = &iStack_e0;
      iVar11 = 1;
      piVar6 = param_1;
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar13 = *piVar5;
        piVar6[6] = iVar11;
        piVar6[7] = 0;
        piVar6[8] = iVar13 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
        iVar11 = iVar11 * iVar13;
        piVar6 = piVar6 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar17;
    param_1[1] = 0;
    if (local_dc[iVar19 + -2] * param_1[(iVar19 + -2) * 3 + 6] == 0) {
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar5 = (int *)FUN_000229a8(local_dc[iVar19 + -2] * param_1[(iVar19 + -2) * 3 + 6],4);
    *param_1 = (int)piVar5;
LAB_000260dc:
    if (iVar17 < 1) goto LAB_00026114;
  }
  else {
    if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in COUNT intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar17);
    }
    if (DAT_000c49cc == 0) goto LAB_000260dc;
    if (iVar17 < 1) goto LAB_00026114;
    piVar5 = &iStack_e0;
    iVar11 = 0;
    piVar6 = param_1;
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 != (piVar6[8] + 1) - piVar6[7]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of COUNT intrinsic in dimension %d: is %ld, should be %ld"
                   ,iVar11 + 1);
      }
      iVar11 = iVar11 + 1;
      piVar6 = piVar6 + 3;
    } while (iVar17 != iVar11);
  }
  piVar6 = &iStack_e0;
  iVar11 = 0;
  puVar4 = &local_11c;
  piVar5 = (int *)auStack_68;
  piVar8 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar19 = *piVar6;
    iVar13 = piVar8[6];
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    piVar5 = (int *)((int)piVar5 + 4);
    *piVar5 = iVar13;
    if (iVar19 < 1) {
      return;
    }
    iVar11 = iVar11 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar11 < iVar17);
LAB_00026114:
  uVar9 = iVar16 - 1;
  pcVar14 = (char *)*param_2;
  bVar21 = (iVar16 - 4U & 0xfffffffb) == 0;
  if (bVar21 || (iVar16 == 1 || uVar9 == 1)) {
    piVar5 = (undefined4 *)0x1;
  }
  if (!bVar21 && 1 < uVar9) {
    piVar5 = (undefined4 *)0x0;
  }
  if ((bVar21 || iVar16 != 1) && (!bVar21 && uVar9 != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(piVar5,"Funny sized logical array in COUNT intrinsic");
  }
  uVar9 = (iVar2 + 1) - (int)puVar3;
  param_1 = (int *)*param_1;
LAB_00026172:
  if ((int)uVar9 < 1) {
    *param_1 = 0;
    goto LAB_0002617e;
  }
  do {
    iVar11 = 0;
    iVar2 = 0;
    pcVar10 = pcVar14;
    do {
      if (*pcVar10 != '\0') {
        iVar11 = iVar11 + 1;
      }
      iVar2 = iVar2 + 1;
      pcVar10 = pcVar10 + iVar16 * iVar7;
    } while (iVar2 < (int)(uVar9 & ~((int)uVar9 >> 0x1f)));
    *param_1 = iVar11;
LAB_0002617e:
    while( true ) {
      local_118[0] = local_118[0] + 1;
      pcVar14 = pcVar14 + aiStack_a4[1];
      param_1 = param_1 + local_64[0];
      if (local_118[0] != local_dc[0]) goto LAB_00026172;
      iVar2 = (int)pcVar14 - aiStack_a4[1] * local_dc[0];
      param_1 = param_1 + -(local_64[0] * local_dc[0]);
      if (iVar17 < 2) {
        return;
      }
      piVar5 = local_118;
      piVar6 = local_64;
      piVar8 = local_dc;
      iVar11 = 1;
      piVar20 = aiStack_a4 + 2;
      while( true ) {
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
        piVar5 = piVar5 + 1;
        iVar18 = *piVar8;
        iVar19 = *piVar5 + 1;
        iVar13 = *piVar6;
        iVar15 = *piVar20;
        *piVar5 = iVar19;
        param_1 = param_1 + iVar13;
        pcVar14 = (char *)(iVar2 + iVar15);
        if (iVar19 != iVar18) break;
        iVar11 = iVar11 + 1;
        *piVar5 = 0;
        iVar2 = (int)pcVar14 - iVar19 * iVar15;
        param_1 = param_1 + -(iVar19 * iVar13);
        piVar20 = piVar20 + 1;
        if (iVar11 == iVar17) {
          return;
        }
      }
      local_118[0] = 0;
      if (0 < (int)uVar9) break;
      *param_1 = 0;
    }
  } while( true );
}
