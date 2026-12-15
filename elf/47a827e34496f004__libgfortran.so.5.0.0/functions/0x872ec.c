// 功能：实现 _gfortran_findloc1_c8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_0008741a，根据条件分支处理。
// 名称：_gfortran_findloc1_c8
// 地址：0x872ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc1_c8(int *param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  double *pdVar4;
  int iVar5;
  int *piVar6;
  double *pdVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  double in_d0;
  double in_d1;
  int aiStack_2f4 [130];
  int local_ec [14];
  int aiStack_b4 [15];
  int iStack_78;
  int local_74 [16];

  iVar5 = *param_3;
  iVar16 = iVar5 + -1;
  cVar1 = (char)param_2[4];
  iVar17 = (int)cVar1;
  if (iVar17 < iVar5 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar5,iVar17);
  }
  iVar15 = iVar17 + -1;
  iVar10 = param_2[iVar16 * 3 + 8];
  iVar11 = param_2[iVar16 * 3 + 6];
  iVar18 = param_2[iVar16 * 3 + 7];
  if (iVar16 != 0) {
    piVar3 = aiStack_b4;
    piVar2 = param_2;
    piVar6 = local_ec;
    do {
      piVar8 = piVar2 + 3;
      iVar16 = piVar2[6];
      iVar12 = (piVar2[8] + 1) - piVar2[7];
      if (iVar12 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar12;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar16;
      piVar2 = piVar8;
      piVar6 = piVar6 + 1;
    } while (param_2 + iVar5 * 3 + -3 != piVar8);
  }
  if (iVar5 < iVar17) {
    piVar3 = aiStack_b4 + iVar5 + 0x3fffffff;
    piVar2 = local_ec + iVar5 + 0x3fffffff;
    piVar6 = param_2 + iVar5 * 3;
    do {
      piVar8 = piVar6 + 3;
      iVar16 = piVar6[6];
      iVar5 = (piVar6[8] + 1) - piVar6[7];
      if (iVar5 < 0) {
        *piVar2 = 0;
      }
      else {
        *piVar2 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar16;
      piVar2 = piVar2 + 1;
      piVar6 = piVar8;
    } while (param_2 + (short)cVar1 * 3 != piVar8);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar16 = local_ec[iVar17 + -2];
      iVar5 = param_1[(iVar17 + -2) * 3 + 6];
      puVar9 = (uint *)FUN_000229a8(iVar16 * iVar5,4);
      *param_1 = (int)puVar9;
      if (iVar16 * iVar5 != 0) goto LAB_0008741a;
LAB_000875ba:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = aiStack_2f4 + 0x81;
    iVar5 = 1;
    piVar2 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar16 = *piVar3;
      piVar2[6] = iVar5;
      piVar2[7] = 0;
      piVar2[8] = iVar16 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar2 + 3) break;
      iVar5 = iVar5 * iVar16;
      piVar2 = piVar2 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar16 = local_ec[iVar17 + -2];
    iVar17 = param_1[(iVar17 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar17 * iVar16,4);
    *param_1 = iVar5;
    if (iVar17 * iVar16 == 0) goto LAB_000875ba;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_ec,"return value","FINDLOC");
    }
    if (iVar15 < 1) {
      puVar9 = (uint *)*param_1;
      goto LAB_0008741a;
    }
  }
  piVar6 = aiStack_2f4 + 0x81;
  iVar5 = 0;
  piVar3 = aiStack_2f4 + 0x72;
  piVar2 = &iStack_78;
  piVar8 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar16 = *piVar6;
    iVar17 = piVar8[6];
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar17;
    if (iVar16 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar5 < iVar15);
  puVar9 = (uint *)*param_1;
LAB_0008741a:
  uVar13 = (iVar10 + 1) - iVar18;
  uVar19 = uVar13 & ~((int)uVar13 >> 0x1f);
  pdVar4 = (double *)*param_2;
  aiStack_2f4[0x72] = iVar11 * 0x10;
LAB_00087454:
  if (param_4 != 0) goto LAB_00087516;
LAB_0008745a:
  if (0 < (int)uVar13) {
    uVar14 = 1;
    pdVar7 = pdVar4;
    do {
      if (*pdVar7 == in_d0 && pdVar7[1] == in_d1) goto LAB_00087498;
      uVar14 = uVar14 + 1;
      pdVar7 = pdVar7 + iVar11 * 2;
    } while ((int)uVar14 <= (int)uVar19);
  }
  do {
    uVar14 = 0;
LAB_00087498:
    *puVar9 = uVar14;
    aiStack_2f4[0x73] = aiStack_2f4[0x73] + 1;
    pdVar4 = pdVar4 + aiStack_b4[1] * 2;
    puVar9 = puVar9 + local_74[0];
    if (aiStack_2f4[0x73] != local_ec[0]) goto LAB_00087454;
    pdVar4 = pdVar4 + aiStack_2f4[0x73] * aiStack_b4[1] * -2;
    puVar9 = puVar9 + -(aiStack_2f4[0x73] * local_74[0]);
    if (iVar15 < 2) {
      return;
    }
    piVar3 = local_74;
    piVar2 = local_ec;
    iVar5 = 1;
    piVar6 = aiStack_2f4 + 0x74;
    piVar8 = aiStack_b4 + 2;
    while( true ) {
      piVar3 = piVar3 + 1;
      piVar2 = piVar2 + 1;
      iVar18 = *piVar2;
      iVar17 = *piVar6 + 1;
      iVar16 = *piVar8;
      iVar10 = *piVar3;
      *piVar6 = iVar17;
      pdVar4 = pdVar4 + iVar16 * 2;
      puVar9 = puVar9 + iVar10;
      if (iVar17 != iVar18) break;
      iVar5 = iVar5 + 1;
      *piVar6 = 0;
      pdVar4 = pdVar4 + iVar17 * iVar16 * -2;
      puVar9 = puVar9 + -(iVar17 * iVar10);
      piVar6 = piVar6 + 1;
      piVar8 = piVar8 + 1;
      if (iVar5 == iVar15) {
        return;
      }
    }
    aiStack_2f4[0x73] = 0;
    if (param_4 == 0) goto LAB_0008745a;
LAB_00087516:
    pdVar7 = (double *)((int)pdVar4 + iVar11 * 0x10 * (uVar19 - 1));
  } while ((int)uVar13 < 1);
  uVar14 = uVar19;
  do {
    if (*pdVar7 == in_d0 && pdVar7[1] == in_d1) break;
    uVar14 = uVar14 - 1;
    pdVar7 = pdVar7 + iVar11 * -2;
  } while (uVar14 != 0);
  goto LAB_00087498;
}
