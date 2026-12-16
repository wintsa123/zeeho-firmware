// 功能：实现 _gfortran_findloc1_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_00084e66，根据条件分支处理。
// 名称：_gfortran_findloc1_i8
// 地址：0x84d50
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc1_i8
               (int *param_1,int *param_2,int param_3,int param_4,int *param_5,int param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  cVar1 = (char)param_2[4];
  iVar16 = (int)cVar1;
  iVar4 = *param_5;
  iVar2 = iVar4 + -1;
  if (iVar16 < iVar4 || iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar4,iVar16);
  }
  iVar13 = iVar16 + -1;
  iVar10 = param_2[iVar2 * 3 + 8];
  iVar12 = param_2[iVar2 * 3 + 6];
  iVar14 = param_2[iVar2 * 3 + 7];
  if (iVar2 != 0) {
    piVar11 = aiStack_a4;
    piVar3 = param_2;
    piVar5 = local_dc;
    do {
      piVar7 = piVar3 + 3;
      iVar2 = piVar3[8];
      piVar11 = piVar11 + 1;
      *piVar11 = piVar3[6];
      iVar2 = (iVar2 + 1) - piVar3[7];
      if (iVar2 < 0) {
        *piVar5 = 0;
      }
      else {
        *piVar5 = iVar2;
      }
      piVar3 = piVar7;
      piVar5 = piVar5 + 1;
    } while (piVar7 != param_2 + iVar4 * 3 + -3);
  }
  if (iVar4 < iVar16) {
    piVar11 = aiStack_a4 + iVar4 + 0x3fffffff;
    piVar3 = local_dc + iVar4 + 0x3fffffff;
    piVar5 = param_2 + iVar4 * 3;
    do {
      piVar7 = piVar5 + 3;
      iVar2 = piVar5[8];
      piVar11 = piVar11 + 1;
      *piVar11 = piVar5[6];
      iVar2 = (iVar2 + 1) - piVar5[7];
      if (iVar2 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar2;
      }
      piVar3 = piVar3 + 1;
      piVar5 = piVar7;
    } while (param_2 + (short)cVar1 * 3 != piVar7);
  }
  if (*param_1 == 0) {
    if (iVar13 < 1) {
      *(char *)(param_1 + 4) = (char)iVar13;
      param_1[1] = 0;
      iVar4 = local_dc[iVar16 + -2];
      iVar2 = param_1[(iVar16 + -2) * 3 + 6];
      puVar8 = (uint *)FUN_000229a8(iVar4 * iVar2,4);
      *param_1 = (int)puVar8;
      if (iVar4 * iVar2 != 0) goto LAB_00084e66;
LAB_00084fe0:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar11 = aiStack_2e4 + 0x81;
    iVar2 = 1;
    piVar3 = param_1;
    while( true ) {
      piVar11 = piVar11 + 1;
      iVar4 = *piVar11;
      piVar3[6] = iVar2;
      piVar3[7] = 0;
      piVar3[8] = iVar4 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar3 + 3) break;
      iVar2 = iVar2 * iVar4;
      piVar3 = piVar3 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar13;
    param_1[1] = 0;
    iVar4 = local_dc[iVar16 + -2];
    iVar16 = param_1[(iVar16 + -2) * 3 + 6];
    iVar2 = FUN_000229a8(iVar16 * iVar4,4);
    *param_1 = iVar2;
    if (iVar16 * iVar4 == 0) goto LAB_00084fe0;
  }
  else {
    if ((char)param_1[4] != iVar13) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar13);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","FINDLOC");
    }
    if (iVar13 < 1) {
      puVar8 = (uint *)*param_1;
      goto LAB_00084e66;
    }
  }
  piVar5 = aiStack_2e4 + 0x81;
  iVar2 = 0;
  piVar11 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar7 = param_1;
  do {
    piVar5 = piVar5 + 1;
    iVar16 = *piVar5;
    iVar4 = piVar7[6];
    piVar11 = piVar11 + 1;
    *piVar11 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar4;
    if (iVar16 < 1) {
      return;
    }
    iVar2 = iVar2 + 1;
    piVar7 = piVar7 + 3;
  } while (iVar2 < iVar13);
  puVar8 = (uint *)*param_1;
LAB_00084e66:
  uVar9 = (iVar10 + 1) - iVar14;
  uVar15 = uVar9 & ~((int)uVar9 >> 0x1f);
  param_2 = (int *)*param_2;
  aiStack_2e4[0x72] = iVar12 * 8;
LAB_00084e9e:
  if (param_6 != 0) goto LAB_00084f4c;
LAB_00084ea4:
  if (0 < (int)uVar9) {
    uVar6 = 1;
    piVar11 = param_2;
    do {
      if (piVar11[1] == param_4 && *piVar11 == param_3) goto LAB_00084ecc;
      uVar6 = uVar6 + 1;
      piVar11 = piVar11 + iVar12 * 2;
    } while ((int)uVar6 <= (int)uVar15);
  }
  do {
    uVar6 = 0;
LAB_00084ecc:
    *puVar8 = uVar6;
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    param_2 = param_2 + aiStack_a4[1] * 2;
    puVar8 = puVar8 + local_64[0];
    if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00084e9e;
    param_2 = param_2 + aiStack_2e4[0x73] * aiStack_a4[1] * -2;
    puVar8 = puVar8 + -(aiStack_2e4[0x73] * local_64[0]);
    if (iVar13 < 2) {
      return;
    }
    piVar11 = local_64;
    piVar3 = local_dc;
    iVar2 = 1;
    piVar5 = aiStack_2e4 + 0x74;
    piVar7 = aiStack_a4 + 2;
    while( true ) {
      piVar11 = piVar11 + 1;
      piVar3 = piVar3 + 1;
      iVar14 = *piVar3;
      iVar16 = *piVar5 + 1;
      iVar4 = *piVar7;
      iVar10 = *piVar11;
      *piVar5 = iVar16;
      param_2 = param_2 + iVar4 * 2;
      puVar8 = puVar8 + iVar10;
      if (iVar16 != iVar14) break;
      iVar2 = iVar2 + 1;
      *piVar5 = 0;
      param_2 = param_2 + iVar16 * iVar4 * -2;
      puVar8 = puVar8 + -(iVar16 * iVar10);
      piVar5 = piVar5 + 1;
      piVar7 = piVar7 + 1;
      if (iVar2 == iVar13) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
    if (param_6 == 0) goto LAB_00084ea4;
LAB_00084f4c:
    piVar11 = (int *)((int)param_2 + iVar12 * 8 * (uVar15 - 1));
  } while ((int)uVar9 < 1);
  uVar6 = uVar15;
  do {
    if (piVar11[1] == param_4 && *piVar11 == param_3) break;
    uVar6 = uVar6 - 1;
    piVar11 = piVar11 + iVar12 * -2;
  } while (uVar6 != 0);
  goto LAB_00084ecc;
}
