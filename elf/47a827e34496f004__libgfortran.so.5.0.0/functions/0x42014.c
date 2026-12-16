// 功能：实现 _gfortran_mminval_i8：处理相关业务逻辑；调用 _gfortran_minval_i8、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MINVAL intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminval_i8
// 地址：0x42014
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminval_i8(int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  char *pcVar23;
  int iVar24;
  uint *puVar25;
  int iVar26;
  int *piVar27;
  char *pcVar28;
  int iVar29;
  uint *puVar30;
  bool bVar31;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minval_i8();
  }
  else {
    iVar4 = *param_3;
    cVar1 = *(char *)(param_2 + 4);
    iVar13 = (int)cVar1;
    iVar21 = iVar4 + -1;
    if (iVar13 < iVar4 || iVar21 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
                 iVar4,iVar13);
    }
    iVar14 = (param_2[iVar21 * 3 + 8] + 1) - param_2[iVar21 * 3 + 7];
    if (0 < iVar14) {
      iVar19 = param_4[2];
      pcVar28 = (char *)*param_4;
      bVar31 = (iVar19 - 4U & 0xfffffffb) == 0;
      if ((bVar31 || iVar19 != 1) && (!bVar31 && iVar19 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar15 = param_2[iVar21 * 3 + 6];
      iVar16 = param_4[iVar21 * 3 + 6];
      if (iVar21 != 0) {
        piVar3 = aiStack_e0;
        piVar6 = aiStack_68;
        puVar10 = param_2;
        puVar5 = param_4;
        piVar11 = local_118;
        do {
          iVar21 = puVar5[6];
          puVar9 = puVar10 + 3;
          puVar5 = puVar5 + 3;
          iVar17 = puVar10[8];
          piVar3 = piVar3 + 1;
          *piVar3 = puVar10[6];
          iVar17 = (iVar17 + 1) - puVar10[7];
          if (iVar17 < 0) {
            *piVar11 = 0;
          }
          else {
            *piVar11 = iVar17;
          }
          piVar6 = piVar6 + 1;
          *piVar6 = iVar19 * iVar21;
          puVar10 = puVar9;
          piVar11 = piVar11 + 1;
        } while (puVar9 != param_2 + iVar4 * 3 + -3);
      }
      iVar21 = iVar13 + -1;
      if (iVar4 < iVar13) {
        iVar17 = iVar4 + 0x3fffffff;
        piVar3 = aiStack_e0 + iVar17;
        piVar6 = aiStack_68 + iVar17;
        puVar5 = param_4 + iVar4 * 3;
        puVar10 = param_2 + iVar4 * 3;
        piVar11 = local_118 + iVar17;
        do {
          iVar4 = puVar5[6];
          puVar9 = puVar10 + 3;
          iVar17 = puVar10[8];
          puVar5 = puVar5 + 3;
          piVar3 = piVar3 + 1;
          *piVar3 = puVar10[6];
          piVar6 = piVar6 + 1;
          *piVar6 = iVar19 * iVar4;
          iVar4 = (iVar17 + 1) - puVar10[7];
          if (iVar4 < 0) {
            *piVar11 = 0;
          }
          else {
            *piVar11 = iVar4;
          }
          puVar10 = puVar9;
          piVar11 = piVar11 + 1;
        } while (puVar9 != param_2 + (short)cVar1 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar21) {
          piVar3 = &iStack_11c;
          iVar4 = 1;
          piVar6 = param_1;
          while( true ) {
            piVar3 = piVar3 + 1;
            iVar17 = *piVar3;
            piVar6[6] = iVar4;
            piVar6[7] = 0;
            piVar6[8] = iVar17 + -1;
            if (param_1 + (short)cVar1 * 3 + -3 == piVar6 + 3) break;
            iVar4 = iVar4 * iVar17;
            piVar6 = piVar6 + 3;
          }
        }
        iVar4 = local_118[iVar13 + -2];
        iVar13 = param_1[(iVar13 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar21;
        param_1[1] = 0;
        if (iVar4 * iVar13 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar4 = FUN_000229a8(iVar4 * iVar13,8);
        *param_1 = iVar4;
      }
      else {
        if ((char)param_1[4] != iVar21) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MINVAL intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINVAL");
          FUN_00022498(param_4,param_2,"MASK argument","MINVAL");
        }
      }
      if (0 < iVar21) {
        iVar4 = 0;
        puVar10 = &uStack_158;
        piVar3 = &iStack_a4;
        piVar6 = &iStack_11c;
        piVar11 = param_1;
        do {
          piVar6 = piVar6 + 1;
          iVar17 = *piVar6;
          iVar13 = piVar11[6];
          puVar10 = puVar10 + 1;
          *puVar10 = 0;
          piVar3 = piVar3 + 1;
          *piVar3 = iVar13;
          if (iVar17 < 1) {
            return;
          }
          iVar4 = iVar4 + 1;
          piVar11 = piVar11 + 3;
        } while (iVar21 != iVar4);
      }
      puVar30 = (uint *)*param_2;
      puVar12 = (uint *)*param_1;
      if (puVar30 != (uint *)0x0) {
        while( true ) {
          do {
            uVar20 = 0xffffffff;
            uVar22 = 0x7fffffff;
            iVar4 = 0;
            pcVar23 = pcVar28;
            puVar25 = puVar30;
            do {
              if (*pcVar23 != '\0') {
                uVar2 = *puVar25;
                uVar7 = puVar25[1];
                if ((int)((uVar7 - uVar22) - (uint)(uVar2 < uVar20)) < 0 !=
                    (SBORROW4(uVar7,uVar22) != SBORROW4(uVar7 - uVar22,(uint)(uVar2 < uVar20)))) {
                  uVar20 = uVar2;
                  uVar22 = uVar7;
                }
              }
              iVar4 = iVar4 + 1;
              puVar25 = puVar25 + iVar15 * 2;
              pcVar23 = pcVar23 + iVar19 * iVar16;
            } while (iVar14 != iVar4);
            local_154[0] = local_154[0] + 1;
            puVar30 = puVar30 + aiStack_e0[1] * 2;
            pcVar28 = pcVar28 + aiStack_68[1];
            *puVar12 = uVar20;
            puVar12[1] = uVar22;
            puVar12 = puVar12 + local_a0[0] * 2;
          } while (local_154[0] != local_118[0]);
          iVar4 = (int)pcVar28 - aiStack_68[1] * local_118[0];
          puVar12 = puVar12 + local_a0[0] * local_118[0] * -2;
          if (iVar21 < 2) break;
          piVar3 = local_154;
          piVar6 = local_a0;
          piVar11 = local_118;
          iVar17 = 1;
          iVar13 = aiStack_e0[1] * local_118[0];
          piVar27 = aiStack_68 + 2;
          while( true ) {
            piVar11 = piVar11 + 1;
            piVar6 = piVar6 + 1;
            piVar3 = piVar3 + 1;
            iVar29 = *piVar11;
            iVar8 = *piVar6;
            iVar26 = aiStack_e0[iVar17 + 1];
            iVar24 = *piVar27;
            iVar18 = *piVar3 + 1;
            puVar12 = puVar12 + iVar8 * 2;
            puVar30 = puVar30 + (iVar26 - iVar13) * 2;
            pcVar28 = (char *)(iVar4 + iVar24);
            *piVar3 = iVar18;
            if (iVar18 != iVar29) break;
            iVar4 = (int)pcVar28 - iVar18 * iVar24;
            *piVar3 = 0;
            iVar13 = iVar18 * iVar26;
            iVar17 = iVar17 + 1;
            puVar12 = puVar12 + iVar18 * iVar8 * -2;
            piVar27 = piVar27 + 1;
            if (iVar17 == iVar21) {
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
