// 功能：实现 _gfortran_findloc1_i1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_0008339a，根据条件分支处理。
// 名称：_gfortran_findloc1_i1
// 地址：0x8327c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc1_i1(int *param_1,undefined4 *param_2,int param_3,int *param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar11 = *param_4;
  cVar1 = *(char *)(param_2 + 4);
  iVar21 = (int)cVar1;
  iVar5 = iVar11 + -1;
  if (iVar21 < iVar11 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar11,iVar21);
  }
  iVar19 = iVar21 + -1;
  iVar16 = param_2[iVar5 * 3 + 8];
  iVar17 = param_2[iVar5 * 3 + 7];
  iVar18 = param_2[iVar5 * 3 + 6];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    puVar6 = param_2;
    piVar2 = local_dc;
    do {
      puVar7 = puVar6 + 3;
      iVar5 = puVar6[8];
      piVar3 = piVar3 + 1;
      *piVar3 = puVar6[6];
      iVar5 = (iVar5 + 1) - puVar6[7];
      if (iVar5 < 0) {
        *piVar2 = 0;
      }
      else {
        *piVar2 = iVar5;
      }
      puVar6 = puVar7;
      piVar2 = piVar2 + 1;
    } while (puVar7 != param_2 + iVar11 * 3 + -3);
  }
  if (iVar11 < iVar21) {
    piVar3 = aiStack_a4 + iVar11 + 0x3fffffff;
    piVar2 = local_dc + iVar11 + 0x3fffffff;
    puVar6 = param_2 + iVar11 * 3;
    do {
      puVar7 = puVar6 + 3;
      iVar5 = puVar6[8];
      piVar3 = piVar3 + 1;
      *piVar3 = puVar6[6];
      iVar5 = (iVar5 + 1) - puVar6[7];
      if (iVar5 < 0) {
        *piVar2 = 0;
      }
      else {
        *piVar2 = iVar5;
      }
      piVar2 = piVar2 + 1;
      puVar6 = puVar7;
    } while (puVar7 != param_2 + (short)cVar1 * 3);
  }
  if (*param_1 == 0) {
    if (iVar19 < 1) {
      *(char *)(param_1 + 4) = (char)iVar19;
      param_1[1] = 0;
      iVar5 = local_dc[iVar21 + -2];
      iVar11 = param_1[(iVar21 + -2) * 3 + 6];
      puVar10 = (uint *)FUN_000229a8(iVar5 * iVar11,4);
      *param_1 = (int)puVar10;
      if (iVar5 * iVar11 != 0) goto LAB_0008339a;
LAB_000834ee:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar2 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar11 = *piVar3;
      piVar2[6] = iVar5;
      piVar2[7] = 0;
      piVar2[8] = iVar11 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar2 + 3) break;
      iVar5 = iVar5 * iVar11;
      piVar2 = piVar2 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar19;
    param_1[1] = 0;
    iVar11 = local_dc[iVar21 + -2];
    iVar21 = param_1[(iVar21 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar21 * iVar11,4);
    *param_1 = iVar5;
    if (iVar21 * iVar11 == 0) goto LAB_000834ee;
  }
  else {
    if ((char)param_1[4] != iVar19) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar19);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","FINDLOC");
    }
    if (iVar19 < 1) {
      puVar10 = (uint *)*param_1;
      goto LAB_0008339a;
    }
  }
  piVar15 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar3 = aiStack_2e4 + 0x72;
  piVar2 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar15 = piVar15 + 1;
    iVar11 = *piVar15;
    iVar21 = piVar9[6];
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar21;
    if (iVar11 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar5 < iVar19);
  puVar10 = (uint *)*param_1;
LAB_0008339a:
  uVar12 = (iVar16 + 1) - iVar17;
  pcVar4 = (char *)*param_2;
  uVar13 = uVar12 & ~((int)uVar12 >> 0x1f);
  aiStack_2e4[0x72] = iVar18 * (uVar13 - 2);
LAB_000833c2:
  if (param_5 != 0) goto LAB_00083468;
LAB_000833c8:
  if (0 < (int)uVar12) {
    uVar14 = 1;
    pcVar8 = pcVar4;
    do {
      if (*pcVar8 == param_3) goto LAB_000833ea;
      uVar14 = uVar14 + 1;
      pcVar8 = pcVar8 + iVar18;
    } while ((int)uVar14 <= (int)uVar13);
  }
  do {
    uVar14 = 0;
LAB_000833ea:
    *puVar10 = uVar14;
    aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
    pcVar4 = pcVar4 + aiStack_a4[1];
    puVar10 = puVar10 + local_64[0];
    if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_000833c2;
    iVar5 = (int)pcVar4 - aiStack_2e4[0x73] * aiStack_a4[1];
    puVar10 = puVar10 + -(aiStack_2e4[0x73] * local_64[0]);
    if (iVar19 < 2) {
      return;
    }
    piVar3 = local_64;
    piVar2 = local_dc;
    iVar11 = 1;
    piVar15 = aiStack_2e4 + 0x74;
    piVar9 = aiStack_a4 + 2;
    while( true ) {
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
      iVar17 = *piVar2;
      iVar16 = *piVar15 + 1;
      iVar21 = *piVar3;
      iVar20 = *piVar9;
      *piVar15 = iVar16;
      puVar10 = puVar10 + iVar21;
      pcVar4 = (char *)(iVar5 + iVar20);
      if (iVar16 != iVar17) break;
      iVar11 = iVar11 + 1;
      iVar5 = (int)pcVar4 - iVar16 * iVar20;
      *piVar15 = 0;
      puVar10 = puVar10 + -(iVar16 * iVar21);
      piVar15 = piVar15 + 1;
      piVar9 = piVar9 + 1;
      if (iVar11 == iVar19) {
        return;
      }
    }
    aiStack_2e4[0x73] = 0;
    if (param_5 == 0) goto LAB_000833c8;
LAB_00083468:
  } while ((int)uVar12 < 1);
  pcVar8 = pcVar4 + aiStack_2e4[0x72];
  uVar14 = uVar13;
  do {
    if (pcVar8[iVar18] == param_3) break;
    uVar14 = uVar14 - 1;
    pcVar8 = pcVar8 + -iVar18;
  } while (uVar14 != 0);
  goto LAB_000833ea;
}
