// 功能：实现 _gfortran_minloc1_8_r8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、CARRY4，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_0003fb52，根据条件分支处理。
// 名称：_gfortran_minloc1_8_r8
// 地址：0x3fa30
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_8_r8(int *param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  double dVar24;
  double dVar25;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar14 = *param_3;
  cVar1 = (char)param_2[4];
  iVar7 = (int)cVar1;
  iVar16 = iVar14 + -1;
  if (iVar7 < iVar14 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar14);
  }
  iVar13 = iVar7 + -1;
  iVar2 = param_2[iVar16 * 3 + 8];
  iVar6 = param_2[iVar16 * 3 + 6];
  iVar19 = param_2[iVar16 * 3 + 7];
  if (iVar16 != 0) {
    piVar4 = aiStack_a4;
    piVar3 = param_2;
    piVar5 = local_dc;
    do {
      piVar8 = piVar3 + 3;
      iVar16 = piVar3[6];
      iVar10 = (piVar3[8] + 1) - piVar3[7];
      if (iVar10 < 0) {
        *piVar5 = 0;
      }
      else {
        *piVar5 = iVar10;
      }
      piVar4 = piVar4 + 1;
      *piVar4 = iVar16;
      piVar3 = piVar8;
      piVar5 = piVar5 + 1;
    } while (param_2 + iVar14 * 3 + -3 != piVar8);
  }
  if (iVar14 < iVar7) {
    piVar4 = aiStack_a4 + iVar14 + 0x3fffffff;
    piVar3 = local_dc + iVar14 + 0x3fffffff;
    piVar5 = param_2 + iVar14 * 3;
    do {
      piVar8 = piVar5 + 3;
      iVar14 = piVar5[6];
      iVar16 = (piVar5[8] + 1) - piVar5[7];
      if (iVar16 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar16;
      }
      piVar4 = piVar4 + 1;
      *piVar4 = iVar14;
      piVar3 = piVar3 + 1;
      piVar5 = piVar8;
    } while (piVar8 != param_2 + (short)cVar1 * 3);
  }
  if (*param_1 == 0) {
    if (iVar13 < 1) {
      *(char *)(param_1 + 4) = (char)iVar13;
      param_1[1] = 0;
      iVar14 = local_dc[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      puVar9 = (uint *)FUN_000229a8(iVar14 * iVar7,8);
      *param_1 = (int)puVar9;
      if (iVar14 * iVar7 != 0) goto LAB_0003fb52;
LAB_0003fd76:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar4 = aiStack_2e4 + 0x81;
    iVar14 = 1;
    piVar3 = param_1;
    while( true ) {
      piVar4 = piVar4 + 1;
      iVar16 = *piVar4;
      piVar3[6] = iVar14;
      piVar3[7] = 0;
      piVar3[8] = iVar16 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar3 + 3) break;
      iVar14 = iVar14 * iVar16;
      piVar3 = piVar3 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar13;
    param_1[1] = 0;
    iVar14 = local_dc[iVar7 + -2];
    iVar16 = param_1[(iVar7 + -2) * 3 + 6];
    iVar7 = FUN_000229a8(iVar16 * iVar14,8);
    *param_1 = iVar7;
    if (iVar16 * iVar14 == 0) goto LAB_0003fd76;
  }
  else {
    if ((char)param_1[4] != iVar13) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar13);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar13 < 1) {
      puVar9 = (uint *)*param_1;
      goto LAB_0003fb52;
    }
  }
  piVar5 = aiStack_2e4 + 0x81;
  iVar7 = 0;
  piVar4 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar8 = param_1;
  do {
    piVar5 = piVar5 + 1;
    iVar14 = *piVar5;
    iVar16 = piVar8[6];
    piVar4 = piVar4 + 1;
    *piVar4 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar16;
    if (iVar14 < 1) {
      return;
    }
    iVar7 = iVar7 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar7 < iVar13);
  puVar9 = (uint *)*param_1;
LAB_0003fb52:
  uVar11 = (iVar2 + 1) - iVar19;
  uVar17 = uVar11 & ~((int)uVar11 >> 0x1f);
  pdVar15 = (double *)*param_2;
  aiStack_2e4[0x72] = uVar17 - 1;
LAB_0003fba8:
  if ((int)uVar11 < 1) {
    puVar9[0] = 0;
    puVar9[1] = 0;
    goto LAB_0003fbb4;
  }
LAB_0003fc2e:
  uVar22 = 0;
  pdVar12 = pdVar15;
  do {
    dVar24 = *pdVar12;
    if (dVar24 <= INFINITY) {
      iVar7 = (int)uVar22 >> 0x1f;
      uVar20 = uVar22 + 1;
      uVar21 = iVar7 + (uint)(0xfffffffe < uVar22);
      if (param_4 == 0) {
        if ((int)uVar22 < (int)uVar17) {
          uVar18 = uVar20 + (aiStack_2e4[0x72] - uVar22);
          iVar14 = uVar21 + CARRY4(uVar20,aiStack_2e4[0x72] - uVar22);
          dVar25 = *pdVar12;
          if (*pdVar12 < dVar24) goto LAB_0003fd02;
          while( true ) {
            bVar23 = 0xfffffffe < uVar22;
            uVar22 = uVar22 + 1;
            pdVar12 = pdVar12 + iVar6;
            iVar7 = iVar7 + (uint)bVar23;
            if (iVar14 == iVar7 && uVar18 == uVar22) break;
            dVar25 = *pdVar12;
            if (*pdVar12 < dVar24) {
LAB_0003fd02:
              dVar24 = dVar25;
              uVar20 = uVar22 + 1;
              uVar21 = iVar7 + (uint)(0xfffffffe < uVar22);
            }
          }
        }
        goto LAB_0003fcae;
      }
      if ((int)uVar17 <= (int)uVar22) goto LAB_0003fcae;
      uVar18 = uVar22 + (aiStack_2e4[0x72] - uVar22);
      iVar14 = iVar7 + (uint)CARRY4(uVar22,aiStack_2e4[0x72] - uVar22);
      dVar25 = dVar24;
      goto LAB_0003fc8e;
    }
    uVar22 = uVar22 + 1;
    pdVar12 = pdVar12 + iVar6;
  } while ((int)uVar22 < (int)uVar17);
  *puVar9 = 1;
  puVar9[1] = 0;
  goto LAB_0003fbb4;
LAB_0003fc8e:
  if (dVar24 < dVar25) {
    if (iVar14 == iVar7 && uVar18 == uVar22) goto LAB_0003fcae;
  }
  else {
    uVar20 = uVar22 + 1;
    uVar21 = iVar7 + (uint)(0xfffffffe < uVar22);
    dVar24 = dVar25;
    if (iVar14 == iVar7 && uVar18 == uVar22) goto LAB_0003fcae;
  }
  pdVar12 = pdVar12 + iVar6;
  dVar25 = *pdVar12;
  bVar23 = 0xfffffffe < uVar22;
  uVar22 = uVar22 + 1;
  iVar7 = iVar7 + (uint)bVar23;
  goto LAB_0003fc8e;
LAB_0003fcae:
  *puVar9 = uVar20;
  puVar9[1] = uVar21;
LAB_0003fbb4:
  while( true ) {
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    pdVar15 = pdVar15 + aiStack_a4[1];
    puVar9 = puVar9 + local_64[0] * 2;
    if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0003fba8;
    pdVar15 = pdVar15 + -(local_dc[0] * aiStack_a4[1]);
    puVar9 = puVar9 + local_dc[0] * local_64[0] * -2;
    if (iVar13 < 2) {
      return;
    }
    piVar4 = local_64;
    piVar3 = local_dc;
    iVar7 = 1;
    piVar5 = aiStack_2e4 + 0x74;
    piVar8 = aiStack_a4 + 2;
    while( true ) {
      piVar4 = piVar4 + 1;
      piVar3 = piVar3 + 1;
      iVar19 = *piVar3;
      iVar16 = *piVar5 + 1;
      iVar14 = *piVar8;
      iVar2 = *piVar4;
      *piVar5 = iVar16;
      pdVar15 = pdVar15 + iVar14;
      puVar9 = puVar9 + iVar2 * 2;
      if (iVar16 != iVar19) break;
      iVar7 = iVar7 + 1;
      *piVar5 = 0;
      pdVar15 = pdVar15 + -(iVar16 * iVar14);
      puVar9 = puVar9 + iVar16 * iVar2 * -2;
      piVar5 = piVar5 + 1;
      piVar8 = piVar8 + 1;
      if (iVar7 == iVar13) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
    if (0 < (int)uVar11) break;
    puVar9[0] = 0;
    puVar9[1] = 0;
  }
  goto LAB_0003fc2e;
}
