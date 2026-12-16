// 功能：实现 _gfortran_any_l2：处理相关业务逻辑；调用 FUN_000229a8、_gfortran_runtime_error、FUN_00023b80，使用字符串 "rank of return array incorrect in ANY intrins…"，并访问全局量 LAB_000252e4，根据条件分支处理。
// 名称：_gfortran_any_l2
// 地址：0x25218
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_any_l2(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined2 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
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
  undefined1 auStack_68 [4];
  int local_64 [16];

  iVar12 = *param_3;
  iVar15 = iVar12 + -1;
  cVar1 = *(char *)(param_2 + 4);
  iVar21 = (int)cVar1;
  iVar18 = param_2[2];
  iVar19 = iVar21 + -1;
  iVar3 = param_2[iVar15 * 3 + 8];
  puVar4 = (undefined4 *)param_2[iVar15 * 3 + 7];
  iVar8 = param_2[iVar15 * 3 + 6];
  piVar6 = puVar4;
  if (0 < iVar15) {
    piVar7 = aiStack_a4;
    puVar5 = param_2;
    piVar9 = local_dc;
    do {
      piVar6 = puVar5 + 3;
      iVar15 = puVar5[8];
      piVar7 = piVar7 + 1;
      *piVar7 = iVar18 * puVar5[6];
      iVar15 = (iVar15 + 1) - puVar5[7];
      if (iVar15 < 0) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar15;
      }
      puVar5 = piVar6;
      piVar9 = piVar9 + 1;
    } while (piVar6 != param_2 + iVar12 * 3 + -3);
  }
  if (iVar12 < iVar21) {
    piVar7 = aiStack_a4 + iVar12 + 0x3fffffff;
    piVar6 = (undefined4 *)0x0;
    puVar5 = param_2 + iVar12 * 3;
    piVar9 = local_dc + iVar12 + 0x3fffffff;
    do {
      puVar13 = puVar5 + 3;
      iVar12 = puVar5[8];
      piVar7 = piVar7 + 1;
      *piVar7 = iVar18 * puVar5[6];
      iVar12 = (iVar12 + 1) - puVar5[7];
      if (iVar12 < 0) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar12;
      }
      puVar5 = puVar13;
      piVar9 = piVar9 + 1;
    } while (puVar13 != param_2 + (short)cVar1 * 3);
  }
  if (*param_1 == 0) {
    if (0 < iVar19) {
      piVar6 = &iStack_e0;
      iVar12 = 1;
      piVar7 = param_1;
      while( true ) {
        piVar6 = piVar6 + 1;
        iVar15 = *piVar6;
        piVar7[6] = iVar12;
        piVar7[7] = 0;
        piVar7[8] = iVar15 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == piVar7 + 3) break;
        iVar12 = iVar12 * iVar15;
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
    piVar6 = (int *)FUN_000229a8(local_dc[iVar21 + -2] * param_1[(iVar21 + -2) * 3 + 6],2);
    *param_1 = (int)piVar6;
LAB_000252e4:
    if (iVar19 < 1) goto LAB_0002531c;
  }
  else {
    if ((char)param_1[4] != iVar19) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in ANY intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar19);
    }
    if (DAT_000c49cc == 0) goto LAB_000252e4;
    if (iVar19 < 1) goto LAB_0002531c;
    piVar6 = &iStack_e0;
    iVar12 = 0;
    piVar7 = param_1;
    do {
      piVar6 = piVar6 + 1;
      if (*piVar6 != (piVar7[8] + 1) - piVar7[7]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in return value of ANY intrinsic in dimension %d: is %ld, should be %ld"
                   ,iVar12 + 1);
      }
      iVar12 = iVar12 + 1;
      piVar7 = piVar7 + 3;
    } while (iVar19 != iVar12);
  }
  piVar7 = &iStack_e0;
  iVar12 = 0;
  puVar5 = &local_11c;
  piVar6 = (int *)auStack_68;
  piVar9 = param_1;
  do {
    piVar7 = piVar7 + 1;
    iVar21 = *piVar7;
    iVar15 = piVar9[6];
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    piVar6 = (int *)((int)piVar6 + 4);
    *piVar6 = iVar15;
    if (iVar21 < 1) {
      return;
    }
    iVar12 = iVar12 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar12 < iVar19);
LAB_0002531c:
  uVar11 = iVar18 - 1;
  pcVar16 = (char *)*param_2;
  bVar23 = (iVar18 - 4U & 0xfffffffb) == 0;
  if (bVar23 || (iVar18 == 1 || uVar11 == 1)) {
    piVar6 = (undefined4 *)0x1;
  }
  if (!bVar23 && 1 < uVar11) {
    piVar6 = (undefined4 *)0x0;
  }
  if ((bVar23 || iVar18 != 1) && (!bVar23 && uVar11 != 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(piVar6,"Funny sized logical array in ANY intrinsic");
  }
  uVar11 = (iVar3 + 1) - (int)puVar4;
  puVar10 = (undefined2 *)*param_1;
LAB_0002537a:
  if ((int)uVar11 < 1) {
    *puVar10 = 0;
    goto LAB_00025386;
  }
  do {
    iVar3 = 0;
    pcVar14 = pcVar16;
    do {
      if (*pcVar14 != '\0') {
        uVar2 = 1;
        break;
      }
      iVar3 = iVar3 + 1;
      pcVar14 = pcVar14 + iVar18 * iVar8;
      uVar2 = 0;
    } while (iVar3 < (int)(uVar11 & ~((int)uVar11 >> 0x1f)));
    *puVar10 = uVar2;
LAB_00025386:
    while( true ) {
      local_118[0] = local_118[0] + 1;
      pcVar16 = pcVar16 + aiStack_a4[1];
      puVar10 = puVar10 + local_64[0];
      if (local_118[0] != local_dc[0]) goto LAB_0002537a;
      iVar3 = (int)pcVar16 - aiStack_a4[1] * local_dc[0];
      puVar10 = puVar10 + -(local_64[0] * local_dc[0]);
      if (iVar19 < 2) {
        return;
      }
      piVar6 = local_118;
      piVar7 = local_64;
      piVar9 = local_dc;
      iVar12 = 1;
      piVar22 = aiStack_a4 + 2;
      while( true ) {
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
        piVar6 = piVar6 + 1;
        iVar20 = *piVar9;
        iVar21 = *piVar6 + 1;
        iVar15 = *piVar7;
        iVar17 = *piVar22;
        *piVar6 = iVar21;
        puVar10 = puVar10 + iVar15;
        pcVar16 = (char *)(iVar3 + iVar17);
        if (iVar21 != iVar20) break;
        iVar12 = iVar12 + 1;
        *piVar6 = 0;
        iVar3 = (int)pcVar16 - iVar21 * iVar17;
        puVar10 = puVar10 + -(iVar21 * iVar15);
        piVar22 = piVar22 + 1;
        if (iVar12 == iVar19) {
          return;
        }
      }
      local_118[0] = 0;
      if (0 < (int)uVar11) break;
      *puVar10 = 0;
    }
  } while( true );
}
