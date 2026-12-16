// 功能：实现 _gfortran_mmaxloc1_4_r8：处理相关业务逻辑；调用 _gfortran_maxloc1_4_r8、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc1_4_r8
// 地址：0x30ae8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxloc1_4_r8(int *param_1,int *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  double *pdVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  char *pcVar21;
  int iVar22;
  double *pdVar23;
  bool bVar24;
  double dVar25;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_maxloc1_4_r8();
  }
  else {
    iVar2 = *param_3;
    cVar16 = (char)param_2[4];
    iVar8 = (int)cVar16;
    iVar14 = iVar2 + -1;
    if (iVar8 < iVar2 || iVar14 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar2,iVar8);
    }
    iVar20 = (param_2[iVar14 * 3 + 8] + 1) - param_2[iVar14 * 3 + 7];
    if (0 < iVar20) {
      iVar17 = param_4[2];
      pcVar21 = (char *)*param_4;
      bVar24 = (iVar17 - 4U & 0xfffffffb) == 0;
      if ((bVar24 || iVar17 != 1) && (!bVar24 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar9 = param_2[iVar14 * 3 + 6];
      iVar10 = param_4[iVar14 * 3 + 6];
      if (iVar14 != 0) {
        piVar1 = aiStack_e0;
        piVar4 = aiStack_68;
        piVar7 = param_2;
        puVar3 = param_4;
        piVar15 = local_118;
        do {
          iVar14 = puVar3[6];
          piVar6 = piVar7 + 3;
          iVar11 = piVar7[8];
          puVar3 = puVar3 + 3;
          piVar1 = piVar1 + 1;
          *piVar1 = piVar7[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar17 * iVar14;
          iVar14 = (iVar11 + 1) - piVar7[7];
          if (iVar14 < 0) {
            *piVar15 = 0;
          }
          else {
            *piVar15 = iVar14;
          }
          piVar7 = piVar6;
          piVar15 = piVar15 + 1;
        } while (piVar6 != param_2 + iVar2 * 3 + -3);
      }
      iVar14 = iVar8 + -1;
      if (iVar2 < iVar8) {
        iVar11 = iVar2 + 0x3fffffff;
        piVar1 = aiStack_e0 + iVar11;
        piVar4 = aiStack_68 + iVar11;
        puVar3 = param_4 + iVar2 * 3;
        piVar7 = param_2 + iVar2 * 3;
        piVar15 = local_118 + iVar11;
        do {
          iVar2 = puVar3[6];
          piVar6 = piVar7 + 3;
          iVar11 = piVar7[8];
          puVar3 = puVar3 + 3;
          piVar1 = piVar1 + 1;
          *piVar1 = piVar7[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar17 * iVar2;
          iVar2 = (iVar11 + 1) - piVar7[7];
          if (iVar2 < 0) {
            *piVar15 = 0;
          }
          else {
            *piVar15 = iVar2;
          }
          piVar7 = piVar6;
          piVar15 = piVar15 + 1;
        } while (piVar6 != param_2 + (short)cVar16 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar14) {
          piVar1 = &iStack_11c;
          iVar2 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar1 = piVar1 + 1;
            iVar11 = *piVar1;
            piVar4[6] = iVar2;
            piVar4[7] = 0;
            piVar4[8] = iVar11 + -1;
            if (param_1 + (short)cVar16 * 3 + -3 == piVar4 + 3) break;
            iVar2 = iVar2 * iVar11;
            piVar4 = piVar4 + 3;
          }
        }
        iVar2 = local_118[iVar8 + -2];
        iVar8 = param_1[(iVar8 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar14;
        param_1[1] = 0;
        if (iVar2 * iVar8 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar2 = FUN_000229a8(iVar2 * iVar8,4);
        *param_1 = iVar2;
      }
      else {
        if ((char)param_1[4] != iVar14) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MAXLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MAXLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MAXLOC");
        }
      }
      if (0 < iVar14) {
        iVar2 = 0;
        puVar3 = &uStack_158;
        piVar1 = &iStack_a4;
        piVar4 = &iStack_11c;
        piVar7 = param_1;
        do {
          piVar4 = piVar4 + 1;
          iVar8 = *piVar4;
          iVar11 = piVar7[6];
          puVar3 = puVar3 + 1;
          *puVar3 = 0;
          piVar1 = piVar1 + 1;
          *piVar1 = iVar11;
          if (iVar8 < 1) {
            return;
          }
          iVar2 = iVar2 + 1;
          piVar7 = piVar7 + 3;
        } while (iVar2 != iVar14);
      }
      pdVar23 = (double *)*param_2;
      param_1 = (int *)*param_1;
      if (pdVar23 != (double *)0x0) {
        iVar17 = iVar17 * iVar10;
        do {
          iVar8 = 0;
          pdVar5 = pdVar23;
          pcVar12 = pcVar21;
          iVar2 = 0;
          do {
            while (cVar16 = *pcVar12, cVar16 != '\0') {
              if (iVar8 == 0) {
                iVar8 = iVar2 + 1;
              }
              iVar10 = iVar2 + 1;
              dVar25 = *pdVar5;
              if (-INFINITY <= dVar25) {
                if (iVar2 < iVar20) {
                  iVar8 = iVar10;
                  if (param_5 == 0) {
                    while( true ) {
                      if ((cVar16 != '\0') && (dVar25 < *pdVar5)) {
                        iVar8 = iVar10;
                        dVar25 = *pdVar5;
                      }
                      pdVar5 = pdVar5 + iVar9;
                      if (iVar20 <= iVar10) break;
                      cVar16 = pcVar12[iVar17];
                      pcVar12 = pcVar12 + iVar17;
                      iVar10 = iVar10 + 1;
                    }
                  }
                  else {
                    while( true ) {
                      if ((cVar16 != '\0') && (dVar25 <= *pdVar5)) {
                        iVar8 = iVar10;
                        dVar25 = *pdVar5;
                      }
                      pdVar5 = pdVar5 + iVar9;
                      if (iVar20 <= iVar10) break;
                      cVar16 = pcVar12[iVar17];
                      pcVar12 = pcVar12 + iVar17;
                      iVar10 = iVar10 + 1;
                    }
                  }
                }
                goto LAB_00030cf0;
              }
              pdVar5 = pdVar5 + iVar9;
              pcVar12 = pcVar12 + iVar17;
              iVar2 = iVar10;
              if (iVar20 <= iVar10) goto LAB_00030cf0;
            }
            iVar2 = iVar2 + 1;
            pdVar5 = pdVar5 + iVar9;
            pcVar12 = pcVar12 + iVar17;
          } while (iVar2 < iVar20);
LAB_00030cf0:
          *param_1 = iVar8;
          local_154[0] = local_154[0] + 1;
          pdVar23 = pdVar23 + aiStack_e0[1];
          param_1 = param_1 + local_a0[0];
          pcVar21 = pcVar21 + aiStack_68[1];
          if (local_154[0] == local_118[0]) {
            iVar8 = (int)pcVar21 - local_154[0] * aiStack_68[1];
            iVar2 = local_154[0] * aiStack_e0[1];
            param_1 = param_1 + -(local_154[0] * local_a0[0]);
            if (iVar14 < 2) {
              return;
            }
            piVar1 = local_a0;
            piVar4 = local_154;
            piVar7 = local_118;
            iVar10 = 1;
            piVar15 = aiStack_68 + 2;
            while( true ) {
              piVar1 = piVar1 + 1;
              piVar7 = piVar7 + 1;
              piVar4 = piVar4 + 1;
              iVar22 = *piVar7;
              iVar11 = *piVar1;
              iVar19 = aiStack_e0[iVar10 + 1];
              iVar18 = *piVar15;
              iVar13 = *piVar4 + 1;
              param_1 = param_1 + iVar11;
              pdVar23 = pdVar23 + (iVar19 - iVar2);
              pcVar21 = (char *)(iVar8 + iVar18);
              *piVar4 = iVar13;
              if (iVar13 != iVar22) break;
              iVar8 = (int)pcVar21 - iVar13 * iVar18;
              *piVar4 = 0;
              iVar2 = iVar13 * iVar19;
              iVar10 = iVar10 + 1;
              param_1 = param_1 + -(iVar13 * iVar11);
              piVar15 = piVar15 + 1;
              if (iVar14 == iVar10) {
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
