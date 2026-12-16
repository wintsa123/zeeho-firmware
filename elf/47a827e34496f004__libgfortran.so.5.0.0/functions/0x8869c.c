// 功能：实现 _gfortran_findloc1_s4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、_gfortran_compare_string_char4，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_000887c2，根据条件分支处理。
// 名称：_gfortran_findloc1_s4
// 地址：0x8869c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc1_s4
               (int *param_1,int *param_2,undefined4 param_3,int *param_4,int param_5,int param_6,
               undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int local_150;
  int local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  cVar1 = (char)param_2[4];
  iVar18 = (int)cVar1;
  iVar6 = *param_4;
  iVar10 = iVar18 + -1;
  iVar13 = iVar6 + -1;
  if (iVar18 < iVar6 || iVar13 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar6,iVar18);
  }
  iVar2 = param_2[iVar13 * 3 + 8];
  iVar3 = param_2[iVar13 * 3 + 7];
  iVar8 = param_2[iVar13 * 3 + 6];
  if (iVar13 != 0) {
    piVar5 = aiStack_a4;
    piVar4 = param_2;
    piVar7 = local_dc;
    do {
      piVar9 = piVar4 + 3;
      iVar13 = piVar4[8];
      piVar5 = piVar5 + 1;
      *piVar5 = piVar4[6];
      iVar13 = (iVar13 + 1) - piVar4[7];
      if (iVar13 < 0) {
        *piVar7 = 0;
      }
      else {
        *piVar7 = iVar13;
      }
      piVar4 = piVar9;
      piVar7 = piVar7 + 1;
    } while (piVar9 != param_2 + iVar6 * 3 + -3);
  }
  if (iVar6 < iVar18) {
    piVar5 = aiStack_a4 + iVar6 + 0x3fffffff;
    piVar4 = local_dc + iVar6 + 0x3fffffff;
    piVar7 = param_2 + iVar6 * 3;
    do {
      piVar9 = piVar7 + 3;
      iVar6 = piVar7[8];
      piVar5 = piVar5 + 1;
      *piVar5 = piVar7[6];
      iVar6 = (iVar6 + 1) - piVar7[7];
      if (iVar6 < 0) {
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar6;
      }
      piVar4 = piVar4 + 1;
      piVar7 = piVar9;
    } while (piVar9 != param_2 + (short)cVar1 * 3);
  }
  if (*param_1 == 0) {
    if (iVar10 < 1) {
      param_1[1] = 0;
      *(char *)(param_1 + 4) = (char)iVar10;
      iVar6 = local_dc[iVar18 + -2];
      iVar13 = param_1[(iVar18 + -2) * 3 + 6];
      puVar14 = (uint *)FUN_000229a8(iVar13 * iVar6,4);
      *param_1 = (int)puVar14;
      if (iVar13 * iVar6 != 0) goto LAB_000887c2;
LAB_000889c8:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar5 = &iStack_e0;
    iVar6 = 1;
    piVar4 = param_1;
    while( true ) {
      piVar5 = piVar5 + 1;
      iVar13 = *piVar5;
      piVar4[6] = iVar6;
      piVar4[7] = 0;
      piVar4[8] = iVar13 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar4 + 3) break;
      iVar6 = iVar6 * iVar13;
      piVar4 = piVar4 + 3;
    }
    param_1[1] = 0;
    *(char *)(param_1 + 4) = (char)iVar10;
    iVar13 = local_dc[iVar18 + -2];
    iVar18 = param_1[(iVar18 + -2) * 3 + 6];
    iVar6 = FUN_000229a8(iVar18 * iVar13,4);
    *param_1 = iVar6;
    if (iVar18 * iVar13 == 0) goto LAB_000889c8;
  }
  else {
    if ((char)param_1[4] != iVar10) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar10);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","FINDLOC");
    }
    if (iVar10 < 1) {
      puVar14 = (uint *)*param_1;
      goto LAB_000887c2;
    }
  }
  piVar7 = &iStack_e0;
  iVar6 = 0;
  piVar5 = &local_11c;
  piVar4 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar7 = piVar7 + 1;
    iVar18 = *piVar7;
    iVar13 = piVar9[6];
    piVar5 = piVar5 + 1;
    *piVar5 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar13;
    if (iVar18 < 1) {
      return;
    }
    iVar6 = iVar6 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar6 < iVar10);
  puVar14 = (uint *)*param_1;
LAB_000887c2:
  iVar13 = param_6 * 4;
  uVar11 = (iVar2 + 1) - iVar3;
  uVar12 = uVar11 & ~((int)uVar11 >> 0x1f);
  iVar8 = iVar13 * iVar8;
  iVar6 = *param_2;
  local_150 = local_118[0];
  local_11c = iVar8;
LAB_00088808:
  if (param_5 != 0) goto LAB_000888fe;
  do {
    iVar18 = local_11c;
    if ((int)uVar11 < 1) goto LAB_00088944;
    uVar16 = 1;
    iVar2 = iVar6;
    do {
      iVar3 = _gfortran_compare_string_char4(param_6,iVar2,param_7,param_3);
      if (iVar3 == 0) goto LAB_00088856;
      uVar16 = uVar16 + 1;
      iVar2 = iVar2 + iVar18;
    } while ((int)uVar16 <= (int)uVar12);
    uVar16 = 0;
LAB_00088856:
    *puVar14 = uVar16;
    local_150 = local_150 + 1;
    iVar6 = iVar6 + param_6 * aiStack_a4[1] * 4;
    puVar14 = puVar14 + local_64[0];
    if (local_150 != local_dc[0]) goto LAB_00088808;
    puVar14 = puVar14 + -(local_64[0] * local_150);
    iVar6 = iVar6 + param_6 * aiStack_a4[1] * local_150 * -4;
    if (iVar10 < 2) {
      return;
    }
    piVar5 = local_118;
    piVar4 = local_64;
    piVar7 = local_dc;
    iVar18 = 1;
    while( true ) {
      piVar7 = piVar7 + 1;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
      iVar17 = *piVar7;
      iVar3 = *piVar5 + 1;
      iVar2 = aiStack_a4[iVar18 + 1];
      iVar15 = *piVar4;
      *piVar5 = iVar3;
      iVar6 = iVar13 * iVar2 + iVar6;
      puVar14 = puVar14 + iVar15;
      if (iVar3 != iVar17) break;
      iVar18 = iVar18 + 1;
      *piVar5 = 0;
      iVar6 = iVar6 - iVar13 * iVar3 * iVar2;
      puVar14 = puVar14 + -(iVar3 * iVar15);
      if (iVar18 == iVar10) {
        return;
      }
    }
    local_150 = 0;
  } while (param_5 == 0);
LAB_000888fe:
  iVar18 = iVar6 + iVar8 * (uVar12 - 1);
  if (0 < (int)uVar11) {
    uVar16 = uVar12;
    do {
      iVar2 = _gfortran_compare_string_char4(param_6,iVar18,param_7,param_3);
      if (iVar2 == 0) goto LAB_00088856;
      uVar16 = uVar16 - 1;
      iVar18 = iVar18 - iVar8;
    } while (uVar16 != 0);
  }
LAB_00088944:
  uVar16 = 0;
  goto LAB_00088856;
}
