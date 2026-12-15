// 功能：实现 _gfortran_all_l1：处理相关业务逻辑；调用 FUN_000229a8、_gfortran_runtime_error、FUN_00023b80，使用字符串 "rank of return array incorrect in ALL intrins…"，并访问全局量 LAB_00024504，根据条件分支处理。
// 名称：_gfortran_all_l1
// 地址：0x24438
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_all_l1(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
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
  cVar1 = *(char *)(param_2 + 4);
  iVar21 = (int)cVar1;
  iVar16 = param_2[2];
  iVar19 = iVar21 + -1;
  iVar2 = param_2[iVar18 * 3 + 8];
  iVar3 = param_2[iVar18 * 3 + 7];
  iVar9 = param_2[iVar18 * 3 + 6];
  if (0 < iVar18) {
    piVar7 = aiStack_a4;
    puVar4 = param_2;
    piVar8 = local_dc;
    do {
      puVar5 = puVar4 + 3;
      iVar18 = puVar4[8];
      piVar7 = piVar7 + 1;
      *piVar7 = iVar16 * puVar4[6];
      iVar18 = (iVar18 + 1) - puVar4[7];
      if (iVar18 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar18;
      }
      puVar4 = puVar5;
      piVar8 = piVar8 + 1;
    } while (puVar5 != param_2 + iVar13 * 3 + -3);
  }
  if (iVar13 < iVar21) {
    piVar7 = aiStack_a4 + iVar13 + 0x3fffffff;
    puVar4 = param_2 + iVar13 * 3;
    piVar8 = local_dc + iVar13 + 0x3fffffff;
    do {
      puVar5 = puVar4 + 3;
      iVar13 = puVar4[8];
      piVar7 = piVar7 + 1;
      *piVar7 = iVar16 * puVar4[6];
      iVar13 = (iVar13 + 1) - puVar4[7];
      if (iVar13 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar13;
      }
      puVar4 = puVar5;
      piVar8 = piVar8 + 1;
    } while (puVar5 != param_2 + (short)cVar1 * 3);
  }
  if (*param_1 == 0) {
    if (0 < iVar19) {
      piVar7 = &iStack_e0;
      iVar13 = 1;
      piVar8 = param_1;
      while( true ) {
        piVar7 = piVar7 + 1;
        iVar18 = *piVar7;
        piVar8[6] = iVar13;
        piVar8[7] = 0;
        piVar8[8] = iVar18 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == piVar8 + 3) break;
        iVar13 = iVar13 * iVar18;
        piVar8 = piVar8 + 3;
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
LAB_00024504:
    if (iVar19 < 1) goto LAB_0002453c;
  }
  else {
    if ((char)param_1[4] != iVar19) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in ALL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar19);
    }
    if (DAT_000c49cc == 0) goto LAB_00024504;
    if (iVar19 < 1) goto LAB_0002453c;
    piVar7 = &iStack_e0;
    iVar13 = 0;
    piVar8 = param_1;
    do {
      piVar7 = piVar7 + 1;
      if (*piVar7 != (piVar8[8] + 1) - piVar8[7]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of ALL intrinsic in dimension %d: is %ld, should be %ld"
                   ,iVar13 + 1);
      }
      iVar13 = iVar13 + 1;
      piVar8 = piVar8 + 3;
    } while (iVar19 != iVar13);
  }
  piVar8 = &iStack_e0;
  iVar13 = 0;
  puVar4 = &local_11c;
  piVar7 = &iStack_68;
  piVar11 = param_1;
  do {
    piVar8 = piVar8 + 1;
    iVar21 = *piVar8;
    iVar18 = piVar11[6];
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    piVar7 = piVar7 + 1;
    *piVar7 = iVar18;
    if (iVar21 < 1) {
      return;
    }
    iVar13 = iVar13 + 1;
    piVar11 = piVar11 + 3;
  } while (iVar13 < iVar19);
LAB_0002453c:
  uVar12 = iVar16 - 1;
  uVar14 = iVar16 - 4U & 0xfffffffb;
  pcVar6 = (char *)*param_2;
  bVar23 = uVar14 == 0;
  if (bVar23 || (iVar16 == 1 || uVar12 == 1)) {
    uVar14 = 1;
  }
  if (!bVar23 && 1 < uVar12) {
    uVar14 = 0;
  }
  if ((bVar23 || iVar16 != 1) && (!bVar23 && uVar12 != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(uVar14,"Funny sized logical array in ALL intrinsic");
  }
  uVar12 = (iVar2 + 1) - iVar3;
  puVar10 = (undefined1 *)*param_1;
LAB_00024596:
  if (0 < (int)uVar12) goto LAB_00024606;
  do {
    *puVar10 = 1;
LAB_000245a2:
    local_118[0] = local_118[0] + 1;
    pcVar6 = pcVar6 + aiStack_a4[1];
    puVar10 = puVar10 + local_64[0];
    if (local_118[0] != local_dc[0]) goto LAB_00024596;
    iVar2 = (int)pcVar6 - aiStack_a4[1] * local_dc[0];
    iVar3 = (int)puVar10 - local_64[0] * local_dc[0];
    if (iVar19 < 2) {
      return;
    }
    piVar7 = local_118;
    piVar8 = local_64;
    piVar11 = local_dc;
    iVar13 = 1;
    piVar22 = aiStack_a4 + 2;
    while( true ) {
      piVar8 = piVar8 + 1;
      piVar11 = piVar11 + 1;
      piVar7 = piVar7 + 1;
      iVar20 = *piVar11;
      iVar18 = *piVar7 + 1;
      iVar17 = *piVar22;
      iVar21 = *piVar8;
      pcVar6 = (char *)(iVar2 + iVar17);
      *piVar7 = iVar18;
      puVar10 = (undefined1 *)(iVar3 + iVar21);
      if (iVar18 != iVar20) break;
      iVar13 = iVar13 + 1;
      *piVar7 = 0;
      iVar2 = (int)pcVar6 - iVar18 * iVar17;
      iVar3 = (int)puVar10 - iVar18 * iVar21;
      piVar22 = piVar22 + 1;
      if (iVar13 == iVar19) {
        return;
      }
    }
    local_118[0] = 0;
  } while ((int)uVar12 < 1);
LAB_00024606:
  iVar2 = 0;
  pcVar15 = pcVar6;
  do {
    if (*pcVar15 == '\0') {
      *puVar10 = 0;
      goto LAB_000245a2;
    }
    iVar2 = iVar2 + 1;
    pcVar15 = pcVar15 + iVar16 * iVar9;
  } while (iVar2 < (int)(uVar12 & ~((int)uVar12 >> 0x1f)));
  *puVar10 = 1;
  goto LAB_000245a2;
}
