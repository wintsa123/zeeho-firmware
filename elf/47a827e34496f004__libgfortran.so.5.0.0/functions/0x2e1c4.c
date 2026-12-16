// 功能：实现 _gfortran_maxloc1_4_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、SBORROW4，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_0002e2ea，根据条件分支处理。
// 名称：_gfortran_maxloc1_4_i8
// 地址：0x2e1c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_4_i8(int *param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar5 = *param_3;
  cVar2 = (char)param_2[4];
  iVar7 = (int)cVar2;
  iVar13 = iVar5 + -1;
  if (iVar7 < iVar5 || iVar13 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar15 = iVar7 + -1;
  iVar10 = param_2[iVar13 * 3 + 8];
  iVar11 = param_2[iVar13 * 3 + 6];
  iVar20 = param_2[iVar13 * 3 + 7];
  if (iVar13 != 0) {
    piVar9 = aiStack_a4;
    piVar3 = param_2;
    piVar17 = local_dc;
    do {
      piVar8 = piVar3 + 3;
      iVar13 = piVar3[8];
      piVar9 = piVar9 + 1;
      *piVar9 = piVar3[6];
      iVar13 = (iVar13 + 1) - piVar3[7];
      if (iVar13 < 0) {
        *piVar17 = 0;
      }
      else {
        *piVar17 = iVar13;
      }
      piVar3 = piVar8;
      piVar17 = piVar17 + 1;
    } while (piVar8 != param_2 + iVar5 * 3 + -3);
  }
  if (iVar5 < iVar7) {
    piVar9 = aiStack_a4 + iVar5 + 0x3fffffff;
    piVar3 = param_2 + iVar5 * 3;
    piVar17 = local_dc + iVar5 + 0x3fffffff;
    do {
      piVar8 = piVar3 + 3;
      iVar5 = piVar3[6];
      iVar13 = (piVar3[8] + 1) - piVar3[7];
      if (iVar13 < 0) {
        *piVar17 = 0;
      }
      else {
        *piVar17 = iVar13;
      }
      piVar9 = piVar9 + 1;
      *piVar9 = iVar5;
      piVar3 = piVar8;
      piVar17 = piVar17 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar8);
  }
  if (*param_1 == 0) {
    if (iVar15 < 1) {
      *(char *)(param_1 + 4) = (char)iVar15;
      param_1[1] = 0;
      iVar5 = local_dc[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      piVar9 = (int *)FUN_000229a8(iVar7 * iVar5,4);
      *param_1 = (int)piVar9;
      if (iVar7 * iVar5 != 0) goto LAB_0002e2ea;
LAB_0002e464:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar9 = aiStack_2e4 + 0x81;
    iVar5 = 1;
    piVar3 = param_1;
    while( true ) {
      piVar9 = piVar9 + 1;
      iVar13 = *piVar9;
      piVar3[6] = iVar5;
      piVar3[7] = 0;
      piVar3[8] = iVar13 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar3 + 3) break;
      iVar5 = iVar5 * iVar13;
      piVar3 = piVar3 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar15;
    param_1[1] = 0;
    iVar13 = local_dc[iVar7 + -2];
    iVar7 = param_1[(iVar7 + -2) * 3 + 6];
    iVar5 = FUN_000229a8(iVar7 * iVar13,4);
    *param_1 = iVar5;
    if (iVar7 * iVar13 == 0) goto LAB_0002e464;
  }
  else {
    if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar15);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MAXLOC");
    }
    if (iVar15 < 1) {
      piVar9 = (int *)*param_1;
      goto LAB_0002e2ea;
    }
  }
  piVar17 = aiStack_2e4 + 0x81;
  iVar5 = 0;
  piVar9 = aiStack_2e4 + 0x72;
  piVar3 = &iStack_68;
  piVar8 = param_1;
  do {
    piVar17 = piVar17 + 1;
    iVar7 = *piVar17;
    iVar13 = piVar8[6];
    piVar9 = piVar9 + 1;
    *piVar9 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar13;
    if (iVar7 < 1) {
      return;
    }
    iVar5 = iVar5 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar5 < iVar15);
  piVar9 = (int *)*param_1;
LAB_0002e2ea:
  aiStack_2e4[0x72] = iVar11 * 8;
  puVar4 = (uint *)*param_2;
  uVar12 = (iVar10 + 1) - iVar20;
LAB_0002e318:
  if ((int)uVar12 < 1) {
    *piVar9 = 0;
    goto LAB_0002e324;
  }
  do {
    uVar19 = 0;
    uVar21 = 0x80000000;
    iVar7 = 1;
    puVar6 = puVar4;
    iVar5 = 1;
    do {
      uVar14 = *puVar6;
      uVar16 = puVar6[1];
      if (param_4 == 0) {
        bVar1 = (int)((uVar21 - uVar16) - (uint)(uVar19 < uVar14)) < 0 !=
                (SBORROW4(uVar21,uVar16) != SBORROW4(uVar21 - uVar16,(uint)(uVar19 < uVar14)));
      }
      else if ((int)((uVar16 - uVar21) - (uint)(uVar14 < uVar19)) < 0 ==
               (SBORROW4(uVar16,uVar21) != SBORROW4(uVar16 - uVar21,(uint)(uVar14 < uVar19)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        uVar19 = uVar14;
        uVar21 = uVar16;
        iVar7 = iVar5;
      }
      puVar6 = puVar6 + iVar11 * 2;
      bVar1 = iVar5 < (int)(uVar12 & ~((int)uVar12 >> 0x1f));
      iVar5 = iVar5 + 1;
    } while (bVar1);
    *piVar9 = iVar7;
LAB_0002e324:
    while( true ) {
      aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
      puVar4 = puVar4 + aiStack_a4[1] * 2;
      piVar9 = piVar9 + local_64[0];
      if (aiStack_2e4[0x73] != local_dc[0]) goto LAB_0002e318;
      puVar4 = puVar4 + aiStack_2e4[0x73] * aiStack_a4[1] * -2;
      piVar9 = piVar9 + -(aiStack_2e4[0x73] * local_64[0]);
      if (iVar15 < 2) {
        return;
      }
      piVar3 = local_64;
      piVar17 = local_dc;
      iVar5 = 1;
      piVar8 = aiStack_2e4 + 0x74;
      piVar18 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar17 = piVar17 + 1;
        iVar20 = *piVar17;
        iVar13 = *piVar8 + 1;
        iVar7 = *piVar18;
        iVar10 = *piVar3;
        *piVar8 = iVar13;
        puVar4 = puVar4 + iVar7 * 2;
        piVar9 = piVar9 + iVar10;
        if (iVar13 != iVar20) break;
        iVar5 = iVar5 + 1;
        *piVar8 = 0;
        puVar4 = puVar4 + iVar13 * iVar7 * -2;
        piVar9 = piVar9 + -(iVar13 * iVar10);
        piVar8 = piVar8 + 1;
        piVar18 = piVar18 + 1;
        if (iVar5 == iVar15) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
      if (0 < (int)uVar12) break;
      *piVar9 = 0;
    }
  } while( true );
}
