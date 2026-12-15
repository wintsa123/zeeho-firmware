// 功能：实现 _gfortran_count_8_l：检查条件或比较数据并返回判断结果；调用 FUN_000229a8、_gfortran_runtime_error、FUN_00023b80，使用字符串 "rank of return array incorrect in COUNT intri…"，并访问全局量 LAB_000263a0，根据条件分支处理。
// 名称：_gfortran_count_8_l
// 地址：0x262d4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_count_8_l(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  bool bVar24;
  undefined4 local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  undefined1 auStack_68 [4];
  int local_64 [16];

  iVar12 = *param_3;
  iVar15 = iVar12 + -1;
  cVar1 = *(char *)(param_2 + 4);
  iVar22 = (int)cVar1;
  iVar19 = param_2[2];
  iVar20 = iVar22 + -1;
  iVar2 = param_2[iVar15 * 3 + 8];
  puVar3 = (undefined4 *)param_2[iVar15 * 3 + 7];
  iVar7 = param_2[iVar15 * 3 + 6];
  piVar5 = puVar3;
  if (0 < iVar15) {
    piVar6 = aiStack_a4;
    puVar4 = param_2;
    piVar8 = local_dc;
    do {
      piVar5 = puVar4 + 3;
      iVar15 = puVar4[8];
      piVar6 = piVar6 + 1;
      *piVar6 = iVar19 * puVar4[6];
      iVar15 = (iVar15 + 1) - puVar4[7];
      if (iVar15 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar15;
      }
      puVar4 = piVar5;
      piVar8 = piVar8 + 1;
    } while (piVar5 != param_2 + iVar12 * 3 + -3);
  }
  if (iVar12 < iVar22) {
    piVar6 = aiStack_a4 + iVar12 + 0x3fffffff;
    piVar5 = (undefined4 *)0x0;
    puVar4 = param_2 + iVar12 * 3;
    piVar8 = local_dc + iVar12 + 0x3fffffff;
    do {
      puVar13 = puVar4 + 3;
      iVar12 = puVar4[8];
      piVar6 = piVar6 + 1;
      *piVar6 = iVar19 * puVar4[6];
      iVar12 = (iVar12 + 1) - puVar4[7];
      if (iVar12 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar12;
      }
      puVar4 = puVar13;
      piVar8 = piVar8 + 1;
    } while (param_2 + (short)cVar1 * 3 != puVar13);
  }
  if (*param_1 == 0) {
    if (0 < iVar20) {
      piVar5 = &iStack_e0;
      iVar12 = 1;
      piVar6 = param_1;
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar15 = *piVar5;
        piVar6[6] = iVar12;
        piVar6[7] = 0;
        piVar6[8] = iVar15 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
        iVar12 = iVar12 * iVar15;
        piVar6 = piVar6 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar20;
    param_1[1] = 0;
    if (local_dc[iVar22 + -2] * param_1[(iVar22 + -2) * 3 + 6] == 0) {
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar5 = (int *)FUN_000229a8(local_dc[iVar22 + -2] * param_1[(iVar22 + -2) * 3 + 6],8);
    *param_1 = (int)piVar5;
LAB_000263a0:
    if (iVar20 < 1) goto LAB_000263d8;
  }
  else {
    if ((char)param_1[4] != iVar20) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in COUNT intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar20);
    }
    if (DAT_000c49cc == 0) goto LAB_000263a0;
    if (iVar20 < 1) goto LAB_000263d8;
    piVar5 = &iStack_e0;
    iVar12 = 0;
    piVar6 = param_1;
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 != (piVar6[8] + 1) - piVar6[7]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of COUNT intrinsic in dimension %d: is %ld, should be %ld"
                   ,iVar12 + 1);
      }
      iVar12 = iVar12 + 1;
      piVar6 = piVar6 + 3;
    } while (iVar20 != iVar12);
  }
  piVar6 = &iStack_e0;
  iVar12 = 0;
  puVar4 = &local_11c;
  piVar5 = (int *)auStack_68;
  piVar8 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar22 = *piVar6;
    iVar15 = piVar8[6];
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    piVar5 = (int *)((int)piVar5 + 4);
    *piVar5 = iVar15;
    if (iVar22 < 1) {
      return;
    }
    iVar12 = iVar12 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar12 < iVar20);
LAB_000263d8:
  uVar10 = iVar19 - 1;
  pcVar16 = (char *)*param_2;
  bVar24 = (iVar19 - 4U & 0xfffffffb) == 0;
  if (bVar24 || (iVar19 == 1 || uVar10 == 1)) {
    piVar5 = (undefined4 *)0x1;
  }
  if (!bVar24 && 1 < uVar10) {
    piVar5 = (undefined4 *)0x0;
  }
  if ((bVar24 || iVar19 != 1) && (!bVar24 && uVar10 != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(piVar5,"Funny sized logical array in COUNT intrinsic");
  }
  uVar10 = (iVar2 + 1) - (int)puVar3;
  puVar9 = (uint *)*param_1;
LAB_0002643c:
  if ((int)uVar10 < 1) {
    puVar9[0] = 0;
    puVar9[1] = 0;
    goto LAB_00026448;
  }
  do {
    uVar11 = 0;
    uVar14 = 0;
    iVar2 = 0;
    pcVar18 = pcVar16;
    do {
      if (*pcVar18 != '\0') {
        bVar24 = 0xfffffffe < uVar11;
        uVar11 = uVar11 + 1;
        uVar14 = uVar14 + bVar24;
      }
      iVar2 = iVar2 + 1;
      pcVar18 = pcVar18 + iVar19 * iVar7;
    } while (iVar2 < (int)(uVar10 & ~((int)uVar10 >> 0x1f)));
    *puVar9 = uVar11;
    puVar9[1] = uVar14;
LAB_00026448:
    while( true ) {
      local_118[0] = local_118[0] + 1;
      pcVar16 = pcVar16 + aiStack_a4[1];
      puVar9 = puVar9 + local_64[0] * 2;
      if (local_118[0] != local_dc[0]) goto LAB_0002643c;
      iVar2 = (int)pcVar16 - aiStack_a4[1] * local_dc[0];
      puVar9 = puVar9 + local_64[0] * local_dc[0] * -2;
      if (iVar20 < 2) {
        return;
      }
      piVar5 = local_118;
      piVar6 = local_64;
      piVar8 = local_dc;
      iVar12 = 1;
      piVar23 = aiStack_a4 + 2;
      while( true ) {
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
        piVar5 = piVar5 + 1;
        iVar21 = *piVar8;
        iVar22 = *piVar5 + 1;
        iVar15 = *piVar6;
        iVar17 = *piVar23;
        *piVar5 = iVar22;
        puVar9 = puVar9 + iVar15 * 2;
        pcVar16 = (char *)(iVar2 + iVar17);
        if (iVar22 != iVar21) break;
        iVar12 = iVar12 + 1;
        *piVar5 = 0;
        iVar2 = (int)pcVar16 - iVar22 * iVar17;
        puVar9 = puVar9 + iVar22 * iVar15 * -2;
        piVar23 = piVar23 + 1;
        if (iVar12 == iVar20) {
          return;
        }
      }
      local_118[0] = 0;
      if (0 < (int)uVar10) break;
      puVar9[0] = 0;
      puVar9[1] = 0;
    }
  } while( true );
}
