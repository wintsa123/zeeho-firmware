// 功能：实现 _gfortran_mmaxloc1_4_i4：处理相关业务逻辑；调用 _gfortran_maxloc1_4_i4、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc1_4_i4
// 地址：0x2d2a0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxloc1_4_i4
               (int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  bool bVar24;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_maxloc1_4_i4();
  }
  else {
    iVar1 = *param_3;
    cVar14 = *(char *)(param_2 + 4);
    iVar7 = (int)cVar14;
    iVar15 = iVar1 + -1;
    if (iVar7 < iVar1 || iVar15 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar1,iVar7);
    }
    iVar21 = (param_2[iVar15 * 3 + 8] + 1) - param_2[iVar15 * 3 + 7];
    if (0 < iVar21) {
      iVar13 = param_4[2];
      pcVar20 = (char *)*param_4;
      bVar24 = (iVar13 - 4U & 0xfffffffb) == 0;
      if ((bVar24 || iVar13 != 1) && (!bVar24 && iVar13 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar8 = param_2[iVar15 * 3 + 6];
      iVar9 = param_4[iVar15 * 3 + 6];
      if (iVar15 != 0) {
        piVar23 = aiStack_e0;
        piVar3 = aiStack_68;
        puVar5 = param_2;
        puVar2 = param_4;
        piVar6 = local_118;
        do {
          iVar15 = puVar2[6];
          puVar4 = puVar5 + 3;
          puVar2 = puVar2 + 3;
          iVar10 = puVar5[8];
          piVar23 = piVar23 + 1;
          *piVar23 = puVar5[6];
          iVar10 = (iVar10 + 1) - puVar5[7];
          if (iVar10 < 0) {
            *piVar6 = 0;
          }
          else {
            *piVar6 = iVar10;
          }
          piVar3 = piVar3 + 1;
          *piVar3 = iVar13 * iVar15;
          puVar5 = puVar4;
          piVar6 = piVar6 + 1;
        } while (puVar4 != param_2 + iVar1 * 3 + -3);
      }
      iVar15 = iVar7 + -1;
      if (iVar1 < iVar7) {
        iVar10 = iVar1 + 0x3fffffff;
        piVar23 = aiStack_e0 + iVar10;
        piVar3 = aiStack_68 + iVar10;
        puVar2 = param_4 + iVar1 * 3;
        puVar5 = param_2 + iVar1 * 3;
        piVar6 = local_118 + iVar10;
        do {
          iVar1 = puVar2[6];
          puVar4 = puVar5 + 3;
          iVar10 = puVar5[8];
          puVar2 = puVar2 + 3;
          piVar23 = piVar23 + 1;
          *piVar23 = puVar5[6];
          piVar3 = piVar3 + 1;
          *piVar3 = iVar13 * iVar1;
          iVar1 = (iVar10 + 1) - puVar5[7];
          if (iVar1 < 0) {
            *piVar6 = 0;
          }
          else {
            *piVar6 = iVar1;
          }
          puVar5 = puVar4;
          piVar6 = piVar6 + 1;
        } while (puVar4 != param_2 + (short)cVar14 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar15) {
          piVar23 = &iStack_11c;
          iVar1 = 1;
          piVar3 = param_1;
          while( true ) {
            piVar23 = piVar23 + 1;
            iVar10 = *piVar23;
            piVar3[6] = iVar1;
            piVar3[7] = 0;
            piVar3[8] = iVar10 + -1;
            if (piVar3 + 3 == param_1 + (short)cVar14 * 3 + -3) break;
            iVar1 = iVar1 * iVar10;
            piVar3 = piVar3 + 3;
          }
        }
        iVar1 = local_118[iVar7 + -2];
        iVar7 = param_1[(iVar7 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar15;
        param_1[1] = 0;
        if (iVar1 * iVar7 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar1 = FUN_000229a8(iVar1 * iVar7,4);
        *param_1 = iVar1;
      }
      else {
        if ((char)param_1[4] != iVar15) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MAXLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MAXLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MAXLOC");
        }
      }
      if (0 < iVar15) {
        iVar1 = 0;
        puVar5 = &uStack_158;
        piVar23 = &iStack_a4;
        piVar3 = &iStack_11c;
        piVar6 = param_1;
        do {
          piVar3 = piVar3 + 1;
          iVar10 = *piVar3;
          iVar7 = piVar6[6];
          puVar5 = puVar5 + 1;
          *puVar5 = 0;
          piVar23 = piVar23 + 1;
          *piVar23 = iVar7;
          if (iVar10 < 1) {
            return;
          }
          iVar1 = iVar1 + 1;
          piVar6 = piVar6 + 3;
        } while (iVar15 != iVar1);
      }
      piVar23 = (int *)*param_2;
      param_1 = (int *)*param_1;
      if (piVar23 != (int *)0x0) {
        iVar13 = iVar13 * iVar9;
        do {
          iVar1 = 0;
          piVar3 = piVar23;
          pcVar11 = pcVar20;
          do {
            cVar14 = *pcVar11;
            if (cVar14 != '\0') {
              iVar7 = iVar1 + 1;
              iVar9 = *piVar3;
              iVar10 = iVar7;
              if (param_5 == 0) {
                while (iVar12 = iVar10, iVar1 < iVar21) {
                  if ((*pcVar11 != '\0') && (iVar9 < *piVar3)) {
                    iVar9 = *piVar3;
                    iVar7 = iVar12;
                  }
                  piVar3 = piVar3 + iVar8;
                  pcVar11 = pcVar11 + iVar13;
                  iVar10 = iVar12 + 1;
                  iVar1 = iVar12;
                }
              }
              else if (iVar1 < iVar21) {
                iVar1 = iVar7;
                while( true ) {
                  if ((cVar14 != '\0') && (iVar9 <= *piVar3)) {
                    iVar9 = *piVar3;
                    iVar7 = iVar1;
                  }
                  piVar3 = piVar3 + iVar8;
                  if (iVar21 <= iVar1) break;
                  cVar14 = pcVar11[iVar13];
                  pcVar11 = pcVar11 + iVar13;
                  iVar1 = iVar1 + 1;
                }
              }
              goto LAB_0002d47c;
            }
            iVar1 = iVar1 + 1;
            piVar3 = piVar3 + iVar8;
            pcVar11 = pcVar11 + iVar13;
          } while (iVar21 != iVar1);
          iVar7 = 0;
LAB_0002d47c:
          *param_1 = iVar7;
          local_154[0] = local_154[0] + 1;
          piVar23 = piVar23 + aiStack_e0[1];
          param_1 = param_1 + local_a0[0];
          pcVar20 = pcVar20 + aiStack_68[1];
          if (local_118[0] == local_154[0]) {
            iVar7 = (int)pcVar20 - aiStack_68[1] * local_154[0];
            iVar1 = aiStack_e0[1] * local_154[0];
            param_1 = param_1 + -(local_a0[0] * local_154[0]);
            if (iVar15 < 2) {
              return;
            }
            piVar3 = local_118;
            piVar6 = local_154;
            piVar18 = local_a0;
            iVar9 = 1;
            piVar19 = aiStack_68 + 2;
            while( true ) {
              piVar3 = piVar3 + 1;
              piVar18 = piVar18 + 1;
              piVar6 = piVar6 + 1;
              iVar22 = *piVar3;
              iVar10 = *piVar18;
              iVar17 = aiStack_e0[iVar9 + 1];
              iVar16 = *piVar19;
              iVar12 = *piVar6 + 1;
              param_1 = param_1 + iVar10;
              piVar23 = piVar23 + (iVar17 - iVar1);
              pcVar20 = (char *)(iVar7 + iVar16);
              *piVar6 = iVar12;
              if (iVar12 != iVar22) break;
              iVar7 = (int)pcVar20 - iVar12 * iVar16;
              *piVar6 = 0;
              iVar1 = iVar12 * iVar17;
              iVar9 = iVar9 + 1;
              param_1 = param_1 + -(iVar12 * iVar10);
              piVar19 = piVar19 + 1;
              if (iVar9 == iVar15) {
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
