// 功能：实现 _gfortran_mproduct_c8：处理相关业务逻辑；调用 _gfortran_product_c8、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mproduct_c8
// 地址：0x4753c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mproduct_c8(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  double *pdVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  char *pcVar23;
  int iVar24;
  double *pdVar25;
  bool bVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_product_c8();
  }
  else {
    iVar4 = *param_3;
    cVar1 = (char)param_2[4];
    iVar12 = (int)cVar1;
    iVar19 = iVar4 + -1;
    if (iVar12 < iVar4 || iVar19 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
                 iVar4,iVar12);
    }
    iVar13 = (param_2[iVar19 * 3 + 8] + 1) - param_2[iVar19 * 3 + 7];
    if (0 < iVar13) {
      iVar18 = param_4[2];
      pcVar23 = (char *)*param_4;
      bVar26 = (iVar18 - 4U & 0xfffffffb) == 0;
      if ((bVar26 || iVar18 != 1) && (!bVar26 && iVar18 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar14 = param_2[iVar19 * 3 + 6];
      iVar15 = param_4[iVar19 * 3 + 6];
      if (iVar19 != 0) {
        piVar3 = aiStack_e0;
        piVar6 = aiStack_68;
        piVar10 = param_2;
        puVar5 = param_4;
        piVar20 = local_118;
        do {
          iVar19 = puVar5[6];
          piVar9 = piVar10 + 3;
          puVar5 = puVar5 + 3;
          iVar16 = piVar10[8];
          piVar3 = piVar3 + 1;
          *piVar3 = piVar10[6];
          iVar16 = (iVar16 + 1) - piVar10[7];
          if (iVar16 < 0) {
            *piVar20 = 0;
          }
          else {
            *piVar20 = iVar16;
          }
          piVar6 = piVar6 + 1;
          *piVar6 = iVar18 * iVar19;
          piVar10 = piVar9;
          piVar20 = piVar20 + 1;
        } while (piVar9 != param_2 + iVar4 * 3 + -3);
      }
      iVar19 = iVar12 + -1;
      if (iVar4 < iVar12) {
        iVar16 = iVar4 + 0x3fffffff;
        piVar3 = aiStack_e0 + iVar16;
        piVar6 = aiStack_68 + iVar16;
        puVar5 = param_4 + iVar4 * 3;
        piVar10 = param_2 + iVar4 * 3;
        piVar20 = local_118 + iVar16;
        do {
          iVar4 = puVar5[6];
          piVar9 = piVar10 + 3;
          iVar16 = piVar10[8];
          puVar5 = puVar5 + 3;
          piVar3 = piVar3 + 1;
          *piVar3 = piVar10[6];
          piVar6 = piVar6 + 1;
          *piVar6 = iVar18 * iVar4;
          iVar4 = (iVar16 + 1) - piVar10[7];
          if (iVar4 < 0) {
            *piVar20 = 0;
          }
          else {
            *piVar20 = iVar4;
          }
          piVar10 = piVar9;
          piVar20 = piVar20 + 1;
        } while (piVar9 != param_2 + (short)cVar1 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar19) {
          piVar3 = &iStack_11c;
          iVar4 = 1;
          piVar6 = param_1;
          while( true ) {
            piVar3 = piVar3 + 1;
            iVar16 = *piVar3;
            piVar6[6] = iVar4;
            piVar6[7] = 0;
            piVar6[8] = iVar16 + -1;
            if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
            iVar4 = iVar4 * iVar16;
            piVar6 = piVar6 + 3;
          }
        }
        iVar4 = local_118[iVar12 + -2];
        iVar12 = param_1[(iVar12 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar19;
        param_1[1] = 0;
        if (iVar4 * iVar12 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar4 = FUN_000229a8(iVar4 * iVar12,0x10);
        *param_1 = iVar4;
      }
      else {
        if ((char)param_1[4] != iVar19) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in PRODUCT intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","PRODUCT");
          FUN_00022498(param_4,param_2,"MASK argument","PRODUCT");
        }
      }
      if (0 < iVar19) {
        iVar4 = 0;
        puVar5 = &uStack_158;
        piVar3 = &iStack_a4;
        piVar6 = &iStack_11c;
        piVar10 = param_1;
        do {
          piVar6 = piVar6 + 1;
          iVar16 = *piVar6;
          iVar12 = piVar10[6];
          puVar5 = puVar5 + 1;
          *puVar5 = 0;
          piVar3 = piVar3 + 1;
          *piVar3 = iVar12;
          if (iVar16 < 1) {
            return;
          }
          iVar4 = iVar4 + 1;
          piVar10 = piVar10 + 3;
        } while (iVar4 != iVar19);
      }
      pdVar25 = (double *)*param_2;
      pdVar11 = (double *)*param_1;
      if (pdVar25 != (double *)0x0) {
        while( true ) {
          do {
            dVar28 = 0.0;
            iVar4 = 0;
            dVar29 = 1.0;
            pdVar2 = pdVar25;
            pcVar7 = pcVar23;
            do {
              if (*pcVar7 != '\0') {
                dVar27 = dVar28 * pdVar2[1];
                dVar28 = dVar29 * pdVar2[1] + dVar28 * *pdVar2;
                dVar29 = dVar29 * *pdVar2 - dVar27;
              }
              iVar4 = iVar4 + 1;
              pdVar2 = pdVar2 + iVar14 * 2;
              pcVar7 = pcVar7 + iVar18 * iVar15;
            } while (iVar13 != iVar4);
            local_154[0] = local_154[0] + 1;
            *pdVar11 = dVar29;
            pdVar25 = pdVar25 + aiStack_e0[1] * 2;
            pcVar23 = pcVar23 + aiStack_68[1];
            pdVar11[1] = dVar28;
            pdVar11 = pdVar11 + local_a0[0] * 2;
          } while (local_154[0] != local_118[0]);
          iVar4 = (int)pcVar23 - aiStack_68[1] * local_118[0];
          pdVar11 = pdVar11 + local_a0[0] * local_118[0] * -2;
          if (iVar19 < 2) break;
          piVar3 = local_154;
          piVar6 = local_a0;
          piVar10 = local_118;
          iVar16 = 1;
          iVar12 = aiStack_e0[1] * local_118[0];
          piVar20 = aiStack_68 + 2;
          while( true ) {
            piVar10 = piVar10 + 1;
            piVar6 = piVar6 + 1;
            piVar3 = piVar3 + 1;
            iVar24 = *piVar10;
            iVar8 = *piVar6;
            iVar22 = aiStack_e0[iVar16 + 1];
            iVar21 = *piVar20;
            iVar17 = *piVar3 + 1;
            pdVar11 = pdVar11 + iVar8 * 2;
            pdVar25 = pdVar25 + (iVar22 - iVar12) * 2;
            pcVar23 = (char *)(iVar4 + iVar21);
            *piVar3 = iVar17;
            if (iVar17 != iVar24) break;
            iVar4 = (int)pcVar23 - iVar17 * iVar21;
            *piVar3 = 0;
            iVar12 = iVar17 * iVar22;
            iVar16 = iVar16 + 1;
            pdVar11 = pdVar11 + iVar17 * iVar8 * -2;
            piVar20 = piVar20 + 1;
            if (iVar16 == iVar19) {
              return;
            }
          }
          local_154[0] = 0;
        }
      }
    }
  }
  return;
}
