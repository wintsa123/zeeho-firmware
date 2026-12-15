// 功能：实现 _gfortran_minloc1_8_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_0003afae，根据条件分支处理。
// 名称：_gfortran_minloc1_8_i2
// 地址：0x3ae8c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_8_i2(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  short sVar18;
  short sVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  short *psVar23;
  bool bVar24;
  int aiStack_2e4 [130];
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar12 = *param_3;
  cVar1 = *(char *)(param_2 + 4);
  iVar8 = (int)cVar1;
  iVar15 = iVar12 + -1;
  if (iVar8 < iVar12 || iVar15 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar12);
  }
  iVar14 = iVar8 + -1;
  iVar2 = param_2[iVar15 * 3 + 8];
  iVar5 = param_2[iVar15 * 3 + 6];
  iVar21 = param_2[iVar15 * 3 + 7];
  if (iVar15 != 0) {
    piVar10 = aiStack_a4;
    puVar6 = param_2;
    piVar3 = local_dc;
    do {
      puVar7 = puVar6 + 3;
      iVar15 = puVar6[6];
      iVar11 = (puVar6[8] + 1) - puVar6[7];
      if (iVar11 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar11;
      }
      piVar10 = piVar10 + 1;
      *piVar10 = iVar15;
      puVar6 = puVar7;
      piVar3 = piVar3 + 1;
    } while (puVar7 != param_2 + iVar12 * 3 + -3);
  }
  if (iVar12 < iVar8) {
    piVar10 = aiStack_a4 + iVar12 + 0x3fffffff;
    piVar3 = local_dc + iVar12 + 0x3fffffff;
    puVar6 = param_2 + iVar12 * 3;
    do {
      puVar7 = puVar6 + 3;
      iVar12 = puVar6[6];
      iVar15 = (puVar6[8] + 1) - puVar6[7];
      if (iVar15 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar15;
      }
      piVar10 = piVar10 + 1;
      *piVar10 = iVar12;
      piVar3 = piVar3 + 1;
      puVar6 = puVar7;
    } while (param_2 + (short)cVar1 * 3 != puVar7);
  }
  if (*param_1 == 0) {
    if (iVar14 < 1) {
      *(char *)(param_1 + 4) = (char)iVar14;
      param_1[1] = 0;
      iVar12 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      piVar10 = (int *)FUN_000229a8(iVar8 * iVar12,8);
      *param_1 = (int)piVar10;
      if (iVar8 * iVar12 != 0) goto LAB_0003afae;
    }
    else {
      piVar10 = aiStack_2e4 + 0x81;
      iVar12 = 1;
      piVar3 = param_1;
      while( true ) {
        piVar10 = piVar10 + 1;
        iVar15 = *piVar10;
        piVar3[6] = iVar12;
        piVar3[7] = 0;
        piVar3[8] = iVar15 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == piVar3 + 3) break;
        iVar12 = iVar12 * iVar15;
        piVar3 = piVar3 + 3;
      }
      *(char *)(param_1 + 4) = (char)iVar14;
      param_1[1] = 0;
      iVar12 = local_dc[iVar8 + -2];
      iVar15 = param_1[(iVar8 + -2) * 3 + 6];
      iVar8 = FUN_000229a8(iVar15 * iVar12,8);
      *param_1 = iVar8;
      if (iVar15 * iVar12 != 0) goto LAB_0003af76;
    }
    param_1[7] = 0;
    param_1[8] = -1;
    param_1[6] = 1;
  }
  else {
    if ((char)param_1[4] != iVar14) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar14);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar14 < 1) {
      piVar10 = (int *)*param_1;
    }
    else {
LAB_0003af76:
      piVar13 = aiStack_2e4 + 0x81;
      iVar8 = 0;
      piVar10 = aiStack_2e4 + 0x72;
      piVar3 = &iStack_68;
      piVar9 = param_1;
      do {
        piVar13 = piVar13 + 1;
        iVar12 = *piVar13;
        iVar15 = piVar9[6];
        piVar10 = piVar10 + 1;
        *piVar10 = 0;
        piVar3 = piVar3 + 1;
        *piVar3 = iVar15;
        if (iVar12 < 1) {
          return;
        }
        iVar8 = iVar8 + 1;
        piVar9 = piVar9 + 3;
      } while (iVar8 < iVar14);
      piVar10 = (int *)*param_1;
    }
LAB_0003afae:
    uVar16 = (iVar2 + 1) - iVar21;
    aiStack_2e4[0x72] = iVar5 * 2;
    uVar22 = uVar16 & ~((int)uVar16 >> 0x1f);
    psVar4 = (short *)*param_2;
    while( true ) {
      do {
        if ((int)uVar16 < 1) {
          piVar10[0] = 0;
          piVar10[1] = 0;
        }
        else {
          uVar17 = 0;
          iVar8 = 0;
          if (param_4 == 0) {
            sVar18 = *psVar4;
            iVar12 = 1;
            iVar15 = 0;
            psVar23 = psVar4;
            sVar19 = 0x7fff;
            if (sVar18 < 0x7fff) goto LAB_0003b0ce;
            while( true ) {
              bVar24 = 0xfffffffe < uVar17;
              uVar17 = uVar17 + 1;
              psVar23 = psVar23 + iVar5;
              iVar8 = iVar8 + (uint)bVar24;
              if ((int)uVar22 <= (int)uVar17) break;
              sVar18 = *psVar23;
              if (sVar18 < sVar19) {
LAB_0003b0ce:
                iVar12 = uVar17 + 1;
                iVar15 = iVar8 + (uint)(0xfffffffe < uVar17);
                sVar19 = sVar18;
              }
            }
          }
          else {
            iVar12 = 1;
            iVar15 = 0;
            sVar18 = 0x7fff;
            psVar23 = psVar4;
            do {
              if (*psVar23 <= sVar18) {
                iVar12 = uVar17 + 1;
                iVar15 = iVar8 + (uint)(0xfffffffe < uVar17);
                sVar18 = *psVar23;
              }
              bVar24 = 0xfffffffe < uVar17;
              uVar17 = uVar17 + 1;
              psVar23 = psVar23 + iVar5;
              iVar8 = iVar8 + (uint)bVar24;
            } while ((int)uVar17 < (int)uVar22);
          }
          *piVar10 = iVar12;
          piVar10[1] = iVar15;
        }
        aiStack_2e4[0x73] = aiStack_2e4[0x73] + 1;
        psVar4 = psVar4 + aiStack_a4[1];
        piVar10 = piVar10 + local_64[0] * 2;
      } while (local_dc[0] != aiStack_2e4[0x73]);
      psVar4 = psVar4 + -(local_dc[0] * aiStack_a4[1]);
      piVar10 = piVar10 + local_dc[0] * local_64[0] * -2;
      if (iVar14 < 2) break;
      piVar3 = local_64;
      piVar13 = local_dc;
      iVar8 = 1;
      piVar9 = aiStack_2e4 + 0x74;
      piVar20 = aiStack_a4 + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar13 = piVar13 + 1;
        iVar21 = *piVar13;
        iVar15 = *piVar9 + 1;
        iVar12 = *piVar20;
        iVar2 = *piVar3;
        *piVar9 = iVar15;
        psVar4 = psVar4 + iVar12;
        piVar10 = piVar10 + iVar2 * 2;
        if (iVar15 != iVar21) break;
        iVar8 = iVar8 + 1;
        *piVar9 = 0;
        psVar4 = psVar4 + -(iVar15 * iVar12);
        piVar10 = piVar10 + iVar15 * iVar2 * -2;
        piVar9 = piVar9 + 1;
        piVar20 = piVar20 + 1;
        if (iVar8 == iVar14) {
          return;
        }
      }
      aiStack_2e4[0x73] = 0;
    }
  }
  return;
}
