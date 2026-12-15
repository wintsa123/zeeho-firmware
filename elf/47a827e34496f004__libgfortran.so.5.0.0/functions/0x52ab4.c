// 功能：实现 _gfortran_parity_l2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in PARITY intrinsic: i…"，并访问全局量 LAB_00052bcc，根据条件分支处理。
// 名称：_gfortran_parity_l2
// 地址：0x52ab4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_parity_l2(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  ushort uVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  ushort *puVar10;
  ushort uVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  ushort *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar12 = *param_3;
  cVar1 = *(char *)(param_2 + 4);
  iVar8 = (int)cVar1;
  iVar5 = iVar12 + -1;
  if (iVar8 < iVar12 || iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in PARITY intrinsic: is %ld, should be between 1 and %ld",
               iVar12);
  }
  iVar17 = iVar8 + -1;
  iVar19 = param_2[iVar5 * 3 + 8];
  iVar15 = param_2[iVar5 * 3 + 6];
  iVar21 = param_2[iVar5 * 3 + 7];
  if (iVar5 != 0) {
    piVar3 = aiStack_a4;
    puVar6 = param_2;
    piVar14 = local_dc;
    do {
      piVar16 = puVar6 + 7;
      piVar9 = puVar6 + 8;
      iVar20 = puVar6[6];
      puVar6 = puVar6 + 3;
      iVar5 = (*piVar9 + 1) - *piVar16;
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar20;
      piVar14 = piVar14 + 1;
    } while (param_2 + iVar12 * 3 + -3 != puVar6);
  }
  if (iVar12 < iVar8) {
    piVar3 = aiStack_a4 + iVar12 + 0x3fffffff;
    puVar6 = param_2 + iVar12 * 3;
    piVar14 = local_dc + iVar12 + 0x3fffffff;
    do {
      puVar13 = puVar6 + 3;
      iVar12 = puVar6[6];
      iVar5 = (puVar6[8] + 1) - puVar6[7];
      if (iVar5 < 0) {
        *piVar14 = 0;
      }
      else {
        *piVar14 = iVar5;
      }
      piVar3 = piVar3 + 1;
      *piVar3 = iVar12;
      puVar6 = puVar13;
      piVar14 = piVar14 + 1;
    } while (param_2 + (short)cVar1 * 3 != puVar13);
  }
  if (*param_1 == 0) {
    if (iVar17 < 1) {
      *(char *)(param_1 + 4) = (char)iVar17;
      param_1[1] = 0;
      iVar5 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      puVar10 = (ushort *)FUN_000229a8(iVar8 * iVar5,2);
      *param_1 = (int)puVar10;
      if (iVar8 * iVar5 != 0) goto LAB_00052bcc;
LAB_00052d1c:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar14 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar12 = *piVar3;
      piVar14[6] = iVar5;
      piVar14[7] = 0;
      piVar14[8] = iVar12 + -1;
      if (param_1 + (short)cVar1 * 3 + -3 == piVar14 + 3) break;
      iVar5 = iVar5 * iVar12;
      piVar14 = piVar14 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar17;
    param_1[1] = 0;
    iVar12 = local_dc[iVar8 + -2];
    iVar8 = param_1[(iVar8 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar8 * iVar12,2);
    *param_1 = iVar5;
    if (iVar8 * iVar12 == 0) goto LAB_00052d1c;
  }
  else {
    if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in PARITY intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar17);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","PARITY");
    }
    if (iVar17 < 1) {
      puVar10 = (ushort *)*param_1;
      goto LAB_00052bcc;
    }
  }
  piVar14 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar16 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar9 = param_1;
  do {
    piVar14 = piVar14 + 1;
    iVar12 = *piVar14;
    iVar8 = piVar9[6];
    piVar16 = piVar16 + 1;
    *piVar16 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar8;
    if (iVar12 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar5 < iVar17);
  puVar10 = (ushort *)*param_1;
LAB_00052bcc:
  uVar7 = (iVar19 + 1) - iVar21;
  puVar4 = (ushort *)*param_2;
  aiStack_2e4[0x72] = uVar7 & ~((int)uVar7 >> 0x1f);
LAB_00052c12:
  if ((int)uVar7 < 1) {
    *puVar10 = 0;
    goto LAB_00052c1e;
  }
  do {
    uVar11 = 0;
    iVar5 = 0;
    puVar18 = puVar4;
    do {
      uVar2 = *puVar18;
      iVar5 = iVar5 + 1;
      puVar18 = puVar18 + iVar15;
      uVar11 = (ushort)(uVar2 != uVar11);
    } while (iVar5 < aiStack_2e4[0x72]);
    *puVar10 = uVar11;
LAB_00052c1e:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      puVar4 = puVar4 + aiStack_a4[1];
      puVar10 = puVar10 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_00052c12;
      puVar4 = puVar4 + -(local_dc[0] * aiStack_a4[1]);
      puVar10 = puVar10 + -(local_dc[0] * local_64[0]);
      if (iVar17 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar14 = local_dc;
      iVar5 = 1;
      piVar16 = aiStack_2e4 + 0x74;
      piVar9 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar14 = piVar14 + 1;
        iVar21 = *piVar14;
        iVar12 = *piVar16 + 1;
        iVar8 = *piVar9;
        iVar19 = *piVar3;
        *piVar16 = iVar12;
        puVar4 = puVar4 + iVar8;
        puVar10 = puVar10 + iVar19;
        if (iVar12 != iVar21) break;
        iVar5 = iVar5 + 1;
        *piVar16 = 0;
        puVar4 = puVar4 + -(iVar12 * iVar8);
        puVar10 = puVar10 + -(iVar12 * iVar19);
        piVar16 = piVar16 + 1;
        piVar9 = piVar9 + 1;
        if (iVar5 == iVar17) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar7) break;
      *puVar10 = 0;
    }
  } while( true );
}
