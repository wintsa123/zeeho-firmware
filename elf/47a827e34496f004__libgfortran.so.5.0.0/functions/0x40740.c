// 功能：实现 _gfortran_mminval_i1：处理相关业务逻辑；调用 _gfortran_minval_i1、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MINVAL intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminval_i1
// 地址：0x40740
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminval_i1(int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  char cVar21;
  int iVar22;
  char *pcVar23;
  int iVar24;
  int iVar25;
  char *pcVar26;
  int *piVar27;
  bool bVar28;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minval_i1();
  }
  else {
    iVar3 = *param_3;
    cVar21 = *(char *)(param_2 + 4);
    iVar10 = (int)cVar21;
    iVar19 = iVar3 + -1;
    if (iVar10 < iVar3 || iVar19 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
                 iVar3,iVar10);
    }
    iVar11 = (param_2[iVar19 * 3 + 8] + 1) - param_2[iVar19 * 3 + 7];
    if (0 < iVar11) {
      iVar16 = param_4[2];
      pcVar26 = (char *)*param_4;
      bVar28 = (iVar16 - 4U & 0xfffffffb) == 0;
      if ((bVar28 || iVar16 != 1) && (!bVar28 && iVar16 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar12 = param_2[iVar19 * 3 + 6];
      iVar13 = param_4[iVar19 * 3 + 6];
      if (iVar19 != 0) {
        piVar2 = aiStack_e0;
        piVar5 = aiStack_68;
        puVar8 = param_2;
        puVar4 = param_4;
        piVar9 = local_118;
        do {
          iVar19 = puVar4[6];
          puVar7 = puVar8 + 3;
          puVar4 = puVar4 + 3;
          iVar14 = puVar8[8];
          piVar2 = piVar2 + 1;
          *piVar2 = puVar8[6];
          iVar14 = (iVar14 + 1) - puVar8[7];
          if (iVar14 < 0) {
            *piVar9 = 0;
          }
          else {
            *piVar9 = iVar14;
          }
          piVar5 = piVar5 + 1;
          *piVar5 = iVar16 * iVar19;
          puVar8 = puVar7;
          piVar9 = piVar9 + 1;
        } while (puVar7 != param_2 + iVar3 * 3 + -3);
      }
      iVar19 = iVar10 + -1;
      if (iVar3 < iVar10) {
        iVar14 = iVar3 + 0x3fffffff;
        piVar2 = aiStack_e0 + iVar14;
        piVar5 = aiStack_68 + iVar14;
        puVar4 = param_4 + iVar3 * 3;
        puVar8 = param_2 + iVar3 * 3;
        piVar9 = local_118 + iVar14;
        do {
          iVar3 = puVar4[6];
          puVar7 = puVar8 + 3;
          iVar14 = puVar8[8];
          puVar4 = puVar4 + 3;
          piVar2 = piVar2 + 1;
          *piVar2 = puVar8[6];
          piVar5 = piVar5 + 1;
          *piVar5 = iVar16 * iVar3;
          iVar3 = (iVar14 + 1) - puVar8[7];
          if (iVar3 < 0) {
            *piVar9 = 0;
          }
          else {
            *piVar9 = iVar3;
          }
          puVar8 = puVar7;
          piVar9 = piVar9 + 1;
        } while (puVar7 != param_2 + (short)cVar21 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar19) {
          piVar2 = &iStack_11c;
          iVar3 = 1;
          piVar5 = param_1;
          while( true ) {
            piVar2 = piVar2 + 1;
            iVar14 = *piVar2;
            piVar5[6] = iVar3;
            piVar5[7] = 0;
            piVar5[8] = iVar14 + -1;
            if (piVar5 + 3 == param_1 + (short)cVar21 * 3 + -3) break;
            iVar3 = iVar3 * iVar14;
            piVar5 = piVar5 + 3;
          }
        }
        iVar3 = local_118[iVar10 + -2];
        iVar10 = param_1[(iVar10 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar19;
        param_1[1] = 0;
        if (iVar3 * iVar10 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar3 = FUN_000229a8(iVar3 * iVar10,1);
        *param_1 = iVar3;
      }
      else {
        if ((char)param_1[4] != iVar19) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MINVAL intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINVAL");
          FUN_00022498(param_4,param_2,"MASK argument","MINVAL");
        }
      }
      if (0 < iVar19) {
        iVar3 = 0;
        puVar8 = &uStack_158;
        piVar2 = &iStack_a4;
        piVar5 = &iStack_11c;
        piVar9 = param_1;
        do {
          piVar5 = piVar5 + 1;
          iVar14 = *piVar5;
          iVar10 = piVar9[6];
          puVar8 = puVar8 + 1;
          *puVar8 = 0;
          piVar2 = piVar2 + 1;
          *piVar2 = iVar10;
          if (iVar14 < 1) {
            return;
          }
          iVar3 = iVar3 + 1;
          piVar9 = piVar9 + 3;
        } while (iVar19 != iVar3);
      }
      pcVar23 = (char *)*param_2;
      pcVar6 = (char *)*param_1;
      if (pcVar23 != (char *)0x0) {
        while( true ) {
          do {
            cVar21 = '\x7f';
            iVar3 = 0;
            pcVar1 = pcVar26;
            pcVar17 = pcVar23;
            do {
              if ((*pcVar1 != '\0') && (*pcVar17 <= cVar21)) {
                cVar21 = *pcVar17;
              }
              iVar3 = iVar3 + 1;
              pcVar17 = pcVar17 + iVar12;
              pcVar1 = pcVar1 + iVar16 * iVar13;
            } while (iVar11 != iVar3);
            *pcVar6 = cVar21;
            local_154[0] = local_154[0] + 1;
            pcVar23 = pcVar23 + aiStack_e0[1];
            pcVar26 = pcVar26 + aiStack_68[1];
            pcVar6 = pcVar6 + local_a0[0];
          } while (local_154[0] != local_118[0]);
          iVar14 = (int)pcVar26 - local_154[0] * aiStack_68[1];
          iVar3 = (int)pcVar6 - local_154[0] * local_a0[0];
          iVar10 = local_154[0] * aiStack_e0[1];
          if (iVar19 < 2) break;
          piVar2 = local_118;
          piVar5 = local_154;
          piVar9 = local_a0;
          iVar18 = 1;
          piVar27 = aiStack_68 + 2;
          while( true ) {
            piVar2 = piVar2 + 1;
            piVar9 = piVar9 + 1;
            piVar5 = piVar5 + 1;
            iVar22 = *piVar27;
            iVar24 = aiStack_e0[iVar18 + 1];
            iVar15 = *piVar5 + 1;
            iVar20 = *piVar2;
            pcVar26 = (char *)(iVar14 + iVar22);
            iVar25 = *piVar9;
            pcVar23 = pcVar23 + (iVar24 - iVar10);
            pcVar6 = (char *)(iVar3 + iVar25);
            *piVar5 = iVar15;
            if (iVar15 != iVar20) break;
            *piVar5 = 0;
            iVar14 = (int)pcVar26 - iVar15 * iVar22;
            iVar18 = iVar18 + 1;
            iVar10 = iVar15 * iVar24;
            iVar3 = (int)pcVar6 - iVar15 * iVar25;
            piVar27 = piVar27 + 1;
            if (iVar19 == iVar18) {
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
