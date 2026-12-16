// 功能：实现 _gfortran_minloc1_4_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_0003a6ea，根据条件分支处理。
// 名称：_gfortran_minloc1_4_i2
// 地址：0x3a5c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_4_i2(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  short *psVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  short sVar21;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar7 = *param_3;
  cVar2 = *(char *)(param_2 + 4);
  iVar10 = (int)cVar2;
  iVar16 = iVar7 + -1;
  if (iVar10 < iVar7 || iVar16 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar17 = iVar10 + -1;
  iVar13 = param_2[iVar16 * 3 + 8];
  iVar14 = param_2[iVar16 * 3 + 6];
  iVar20 = param_2[iVar16 * 3 + 7];
  if (iVar16 != 0) {
    piVar12 = aiStack_a4;
    puVar4 = param_2;
    piVar8 = local_dc;
    do {
      puVar5 = puVar4 + 3;
      iVar16 = puVar4[8];
      piVar12 = piVar12 + 1;
      *piVar12 = puVar4[6];
      iVar16 = (iVar16 + 1) - puVar4[7];
      if (iVar16 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar16;
      }
      puVar4 = puVar5;
      piVar8 = piVar8 + 1;
    } while (param_2 + iVar7 * 3 + -3 != puVar5);
  }
  if (iVar7 < iVar10) {
    piVar12 = aiStack_a4 + iVar7 + 0x3fffffff;
    puVar4 = param_2 + iVar7 * 3;
    piVar8 = local_dc + iVar7 + 0x3fffffff;
    do {
      puVar5 = puVar4 + 3;
      iVar7 = puVar4[6];
      iVar16 = (puVar4[8] + 1) - puVar4[7];
      if (iVar16 < 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar16;
      }
      piVar12 = piVar12 + 1;
      *piVar12 = iVar7;
      puVar4 = puVar5;
      piVar8 = piVar8 + 1;
    } while (param_2 + (short)cVar2 * 3 != puVar5);
  }
  if (*param_1 == 0) {
    if (iVar17 < 1) {
      *(char *)(param_1 + 4) = (char)iVar17;
      param_1[1] = 0;
      iVar7 = local_dc[iVar10 + -2];
      iVar10 = param_1[(iVar10 + -2) * 3 + 6];
      piVar12 = (int *)FUN_000229a8(iVar10 * iVar7,4);
      *param_1 = (int)piVar12;
      if (iVar10 * iVar7 != 0) goto LAB_0003a6ea;
    }
    else {
      piVar12 = aiStack_2e4 + 0x81;
      iVar7 = 1;
      piVar8 = param_1;
      while( true ) {
        piVar12 = piVar12 + 1;
        iVar16 = *piVar12;
        piVar8[6] = iVar7;
        piVar8[7] = 0;
        piVar8[8] = iVar16 + -1;
        if (param_1 + (short)cVar2 * 3 + -3 == piVar8 + 3) break;
        iVar7 = iVar7 * iVar16;
        piVar8 = piVar8 + 3;
      }
      *(char *)(param_1 + 4) = (char)iVar17;
      param_1[1] = 0;
      iVar16 = local_dc[iVar10 + -2];
      iVar10 = param_1[(iVar10 + -2) * 3 + 6];
      iVar7 = FUN_000229a8(iVar10 * iVar16,4);
      *param_1 = iVar7;
      if (iVar10 * iVar16 != 0) goto LAB_0003a6b4;
    }
    param_1[7] = 0;
    param_1[8] = -1;
    param_1[6] = 1;
  }
  else {
    if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar17);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar17 < 1) {
      piVar12 = (int *)*param_1;
    }
    else {
LAB_0003a6b4:
      piVar18 = aiStack_2e4 + 0x81;
      iVar7 = 0;
      piVar12 = aiStack_2e4 + 0x72;
      piVar8 = &iStack_68;
      piVar11 = param_1;
      do {
        piVar18 = piVar18 + 1;
        iVar10 = *piVar18;
        iVar16 = piVar11[6];
        piVar12 = piVar12 + 1;
        *piVar12 = 0;
        piVar8 = piVar8 + 1;
        *piVar8 = iVar16;
        if (iVar10 < 1) {
          return;
        }
        iVar7 = iVar7 + 1;
        piVar11 = piVar11 + 3;
      } while (iVar7 < iVar17);
      piVar12 = (int *)*param_1;
    }
LAB_0003a6ea:
    uVar15 = (iVar13 + 1) - iVar20;
    psVar6 = (short *)*param_2;
    aiStack_2e4[0x72] = uVar15 & ~((int)uVar15 >> 0x1f);
    while( true ) {
      do {
        if ((int)uVar15 < 1) {
          *piVar12 = 0;
        }
        else {
          if (param_4 == 0) {
            iVar10 = 1;
            sVar21 = 0x7fff;
            psVar9 = psVar6;
            iVar7 = 1;
            do {
              sVar3 = *psVar9;
              psVar9 = psVar9 + iVar14;
              if (sVar3 < sVar21) {
                iVar10 = iVar7;
                sVar21 = sVar3;
              }
              bVar1 = iVar7 < aiStack_2e4[0x72];
              iVar7 = iVar7 + 1;
            } while (bVar1);
          }
          else {
            iVar10 = 1;
            sVar21 = 0x7fff;
            psVar9 = psVar6;
            iVar7 = 1;
            do {
              sVar3 = *psVar9;
              psVar9 = psVar9 + iVar14;
              if (sVar3 <= sVar21) {
                iVar10 = iVar7;
                sVar21 = sVar3;
              }
              bVar1 = iVar7 < aiStack_2e4[0x72];
              iVar7 = iVar7 + 1;
            } while (bVar1);
          }
          *piVar12 = iVar10;
        }
        aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
        psVar6 = psVar6 + aiStack_a4[1];
        piVar12 = piVar12 + local_64[0];
      } while (local_dc[0] != aiStack_2e4[0x73]);
      psVar6 = psVar6 + -(aiStack_a4[1] * aiStack_2e4[0x73]);
      piVar12 = piVar12 + -(local_64[0] * aiStack_2e4[0x73]);
      if (iVar17 < 2) break;
      piVar8 = local_64;
      piVar18 = local_dc;
      iVar7 = 1;
      piVar11 = aiStack_2e4 + 0x74;
      piVar19 = aiStack_a4 + 2;
      while( true ) {
        piVar8 = piVar8 + 1;
        piVar18 = piVar18 + 1;
        iVar20 = *piVar18;
        iVar16 = *piVar11 + 1;
        iVar10 = *piVar19;
        iVar13 = *piVar8;
        *piVar11 = iVar16;
        psVar6 = psVar6 + iVar10;
        piVar12 = piVar12 + iVar13;
        if (iVar16 != iVar20) break;
        iVar7 = iVar7 + 1;
        *piVar11 = 0;
        psVar6 = psVar6 + -(iVar16 * iVar10);
        piVar12 = piVar12 + -(iVar16 * iVar13);
        piVar11 = piVar11 + 1;
        piVar19 = piVar19 + 1;
        if (iVar7 == iVar17) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
    }
  }
  return;
}
