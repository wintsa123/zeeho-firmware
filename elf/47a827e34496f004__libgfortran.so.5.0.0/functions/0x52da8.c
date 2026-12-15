// 功能：实现 _gfortran_parity_l4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in PARITY intrinsic: i…"，并访问全局量 LAB_00052eca，根据条件分支处理。
// 名称：_gfortran_parity_l4
// 地址：0x52da8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_parity_l4(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar10 = *param_3;
  cVar1 = (char)param_2[4];
  iVar7 = (int)cVar1;
  iVar5 = iVar10 + -1;
  if (iVar7 < iVar10 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PARITY intrinsic: is %ld, should be between 1 and %ld",
               iVar10);
  }
  iVar14 = iVar7 + -1;
  iVar16 = param_2[iVar5 * 3 + 8];
  iVar12 = param_2[iVar5 * 3 + 6];
  iVar17 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    piVar2 = param_2;
    piVar13 = local_dc;
    do {
      piVar8 = piVar2 + 3;
      iVar11 = piVar2[6];
      iVar5 = (piVar2[8] + 1) - piVar2[7];
      if (iVar5 < 0) {
        *piVar13 = 0;
      }
      else {
        *piVar13 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar11;
      piVar2 = piVar8;
      piVar13 = piVar13 + 1;
    } while (param_2 + iVar10 * 3 + -3 != piVar8);
  }
  if (iVar10 < iVar7) {
    piVar3 = aiStack_a4 + iVar10 + 0x3fffffff;
    piVar2 = param_2 + iVar10 * 3;
    piVar13 = local_dc + iVar10 + 0x3fffffff;
    do {
      piVar8 = piVar2 + 3;
      iVar10 = piVar2[6];
      iVar5 = (piVar2[8] + 1) - piVar2[7];
      if (iVar5 < 0) {
        *piVar13 = 0;
      }
      else {
        *piVar13 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar10;
      piVar2 = piVar8;
      piVar13 = piVar13 + 1;
    } while (param_2 + (short)cVar1 * 3 != piVar8);
  }
  if (*param_1 == 0) {
    if (iVar14 < 1) {
      *(char *)(param_1 + 4) = (char)iVar14;
      param_1[1] = 0;
      iVar5 = local_dc[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      puVar9 = (uint *)FUN_000229a8(iVar7 * iVar5,4);
      *param_1 = (int)puVar9;
      if (iVar7 * iVar5 != 0) goto LAB_00052eca;
LAB_0005300c:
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
      iVar10 = *piVar3;
      piVar2[6] = iVar5;
      piVar2[7] = 0;
      piVar2[8] = iVar10 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar2 + 3) break;
      iVar5 = iVar5 * iVar10;
      piVar2 = piVar2 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar14;
    param_1[1] = 0;
    iVar10 = local_dc[iVar7 + -2];
    iVar7 = param_1[(iVar7 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar7 * iVar10,4);
    *param_1 = iVar5;
    if (iVar7 * iVar10 == 0) goto LAB_0005300c;
  }
  else {
    if ((char)param_1[4] != iVar14) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PARITY intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar14);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","PARITY");
    }
    if (iVar14 < 1) {
      puVar9 = (uint *)*param_1;
      goto LAB_00052eca;
    }
  }
  piVar2 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar13 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar8 = param_1;
  do {
    piVar2 = piVar2 + 1;
    iVar7 = *piVar2;
    iVar10 = piVar8[6];
    piVar13 = piVar13 + 1;
    *piVar13 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar10;
    if (iVar7 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar5 < iVar14);
  puVar9 = (uint *)*param_1;
LAB_00052eca:
  uVar18 = (iVar16 + 1) - iVar17;
  puVar4 = (uint *)*param_2;
  aiStack_2e4[0x72] = uVar18 & ~((int)uVar18 >> 0x1f);
LAB_00052ef8:
  if ((int)uVar18 < 1) {
    *puVar9 = 0;
    goto LAB_00052f04;
  }
  do {
    uVar15 = 0;
    iVar5 = 0;
    puVar6 = puVar4;
    do {
      uVar19 = *puVar6;
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + iVar12;
      uVar15 = (uint)(uVar19 != uVar15);
    } while (iVar5 < aiStack_2e4[0x72]);
    *puVar9 = uVar15;
LAB_00052f04:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      puVar4 = puVar4 + aiStack_a4[1];
      puVar9 = puVar9 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00052ef8;
      puVar4 = puVar4 + -(aiStack_2e4[0x73] * aiStack_a4[1]);
      puVar9 = puVar9 + -(aiStack_2e4[0x73] * local_64[0]);
      if (iVar14 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar2 = local_dc;
      iVar5 = 1;
      piVar13 = aiStack_2e4 + 0x74;
      piVar8 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar2 = piVar2 + 1;
        iVar17 = *piVar2;
        iVar10 = *piVar13 + 1;
        iVar7 = *piVar8;
        iVar16 = *piVar3;
        *piVar13 = iVar10;
        puVar4 = puVar4 + iVar7;
        puVar9 = puVar9 + iVar16;
        if (iVar10 != iVar17) break;
        iVar5 = iVar5 + 1;
        *piVar13 = 0;
        puVar4 = puVar4 + -(iVar10 * iVar7);
        puVar9 = puVar9 + -(iVar10 * iVar16);
        piVar13 = piVar13 + 1;
        piVar8 = piVar8 + 1;
        if (iVar5 == iVar14) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar18) break;
      *puVar9 = 0;
    }
  } while( true );
}
