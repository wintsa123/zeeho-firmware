// 功能：实现 _gfortran_mmaxval_r8：处理相关业务逻辑；调用 _gfortran_maxval_r8、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MAXVAL intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxval_r8
// 地址：0x34868
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxval_r8(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  double *pdVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  double *pdVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  char *pcVar22;
  int iVar23;
  double *pdVar24;
  bool bVar25;
  double dVar26;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_maxval_r8();
  }
  else {
    iVar3 = *param_3;
    cVar15 = (char)param_2[4];
    iVar10 = (int)cVar15;
    iVar17 = iVar3 + -1;
    if (iVar10 < iVar3 || iVar17 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MAXVAL intrinsic: is %ld, should be between 1 and %ld",
                 iVar3,iVar10);
    }
    iVar21 = (param_2[iVar17 * 3 + 8] + 1) - param_2[iVar17 * 3 + 7];
    if (0 < iVar21) {
      iVar16 = param_4[2];
      pcVar22 = (char *)*param_4;
      bVar25 = (iVar16 - 4U & 0xfffffffb) == 0;
      if ((bVar25 || iVar16 != 1) && (!bVar25 && iVar16 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar11 = param_2[iVar17 * 3 + 6];
      iVar12 = param_4[iVar17 * 3 + 6];
      if (iVar17 != 0) {
        piVar2 = aiStack_e0;
        piVar5 = aiStack_68;
        piVar8 = param_2;
        puVar4 = param_4;
        piVar18 = local_118;
        do {
          iVar17 = puVar4[6];
          piVar7 = piVar8 + 3;
          iVar13 = piVar8[8];
          puVar4 = puVar4 + 3;
          piVar2 = piVar2 + 1;
          *piVar2 = piVar8[6];
          piVar5 = piVar5 + 1;
          *piVar5 = iVar16 * iVar17;
          iVar17 = (iVar13 + 1) - piVar8[7];
          if (iVar17 < 0) {
            *piVar18 = 0;
          }
          else {
            *piVar18 = iVar17;
          }
          piVar8 = piVar7;
          piVar18 = piVar18 + 1;
        } while (piVar7 != param_2 + iVar3 * 3 + -3);
      }
      iVar17 = iVar10 + -1;
      if (iVar3 < iVar10) {
        iVar13 = iVar3 + 0x3fffffff;
        piVar2 = aiStack_e0 + iVar13;
        piVar5 = aiStack_68 + iVar13;
        puVar4 = param_4 + iVar3 * 3;
        piVar8 = param_2 + iVar3 * 3;
        piVar18 = local_118 + iVar13;
        do {
          iVar3 = puVar4[6];
          piVar7 = piVar8 + 3;
          iVar13 = piVar8[8];
          puVar4 = puVar4 + 3;
          piVar2 = piVar2 + 1;
          *piVar2 = piVar8[6];
          piVar5 = piVar5 + 1;
          *piVar5 = iVar16 * iVar3;
          iVar3 = (iVar13 + 1) - piVar8[7];
          if (iVar3 < 0) {
            *piVar18 = 0;
          }
          else {
            *piVar18 = iVar3;
          }
          piVar8 = piVar7;
          piVar18 = piVar18 + 1;
        } while (piVar7 != param_2 + (short)cVar15 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar17) {
          piVar2 = &iStack_11c;
          iVar3 = 1;
          piVar5 = param_1;
          while( true ) {
            piVar2 = piVar2 + 1;
            iVar13 = *piVar2;
            piVar5[6] = iVar3;
            piVar5[7] = 0;
            piVar5[8] = iVar13 + -1;
            if (param_1 + (short)cVar15 * 3 + -3 == piVar5 + 3) break;
            iVar3 = iVar3 * iVar13;
            piVar5 = piVar5 + 3;
          }
        }
        iVar3 = local_118[iVar10 + -2];
        iVar10 = param_1[(iVar10 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar17;
        param_1[1] = 0;
        if (iVar3 * iVar10 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar3 = FUN_000229a8(iVar3 * iVar10,8);
        *param_1 = iVar3;
      }
      else {
        if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MAXVAL intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MAXVAL");
          FUN_00022498(param_4,param_2,"MASK argument","MAXVAL");
        }
      }
      if (0 < iVar17) {
        iVar3 = 0;
        puVar4 = &uStack_158;
        piVar2 = &iStack_a4;
        piVar5 = &iStack_11c;
        piVar8 = param_1;
        do {
          piVar5 = piVar5 + 1;
          iVar13 = *piVar5;
          iVar10 = piVar8[6];
          puVar4 = puVar4 + 1;
          *puVar4 = 0;
          piVar2 = piVar2 + 1;
          *piVar2 = iVar10;
          if (iVar13 < 1) {
            return;
          }
          iVar3 = iVar3 + 1;
          piVar8 = piVar8 + 3;
        } while (iVar3 != iVar17);
      }
      pdVar24 = (double *)*param_2;
      pdVar9 = (double *)*param_1;
      if (pdVar24 != (double *)0x0) {
        iVar16 = iVar16 * iVar12;
        do {
          bVar25 = false;
          iVar3 = 0;
          pdVar1 = pdVar24;
          pcVar6 = pcVar22;
          do {
            cVar15 = *pcVar6;
            if (cVar15 != '\0') {
              if (-INFINITY <= *pdVar1) {
                if (iVar3 < iVar21) {
                  dVar26 = -INFINITY;
                  while( true ) {
                    if ((cVar15 != '\0') && (dVar26 < *pdVar1)) {
                      dVar26 = *pdVar1;
                    }
                    iVar3 = iVar3 + 1;
                    pdVar1 = pdVar1 + iVar11;
                    if (iVar21 == iVar3) break;
                    cVar15 = pcVar6[iVar16];
                    pcVar6 = pcVar6 + iVar16;
                  }
                }
                else {
                  dVar26 = NAN;
                }
                goto LAB_00034a84;
              }
              bVar25 = true;
            }
            iVar3 = iVar3 + 1;
            pdVar1 = pdVar1 + iVar11;
            pcVar6 = pcVar6 + iVar16;
          } while (iVar21 != iVar3);
          if (bVar25) {
            dVar26 = NAN;
          }
          else {
            dVar26 = -1.79769313486232e+308;
          }
LAB_00034a84:
          local_154[0] = local_154[0] + 1;
          *pdVar9 = dVar26;
          pdVar24 = pdVar24 + aiStack_e0[1];
          pcVar22 = pcVar22 + aiStack_68[1];
          pdVar9 = pdVar9 + local_a0[0];
          if (local_154[0] == local_118[0]) {
            iVar3 = (int)pcVar22 - aiStack_68[1] * local_118[0];
            pdVar9 = pdVar9 + -(local_a0[0] * local_118[0]);
            if (iVar17 < 2) {
              return;
            }
            piVar2 = local_a0;
            piVar5 = local_118;
            piVar8 = local_154;
            iVar12 = 1;
            iVar10 = aiStack_e0[1] * local_118[0];
            piVar18 = aiStack_68 + 2;
            while( true ) {
              piVar2 = piVar2 + 1;
              piVar5 = piVar5 + 1;
              piVar8 = piVar8 + 1;
              iVar23 = *piVar5;
              iVar13 = *piVar2;
              iVar20 = aiStack_e0[iVar12 + 1];
              iVar19 = *piVar18;
              iVar14 = *piVar8 + 1;
              pdVar9 = pdVar9 + iVar13;
              pdVar24 = pdVar24 + (iVar20 - iVar10);
              pcVar22 = (char *)(iVar3 + iVar19);
              *piVar8 = iVar14;
              if (iVar14 != iVar23) break;
              iVar3 = (int)pcVar22 - iVar14 * iVar19;
              *piVar8 = 0;
              iVar10 = iVar14 * iVar20;
              iVar12 = iVar12 + 1;
              pdVar9 = pdVar9 + -(iVar14 * iVar13);
              piVar18 = piVar18 + 1;
              if (iVar12 == iVar17) {
                return;
              }
            }
            local_154[0] = 0;
          }
        } while( true );
      }
    }
  }
  return;
}
