// 功能：实现 _gfortran_mproduct_i8：处理相关业务逻辑；调用 _gfortran_product_i8、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in PRODUCT intrinsic: …"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mproduct_i8
// 地址：0x45344
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mproduct_i8(int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  char *pcVar22;
  uint *puVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  char *pcVar27;
  int iVar28;
  uint *puVar29;
  bool bVar30;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_product_i8();
  }
  else {
    iVar5 = *param_3;
    cVar1 = *(char *)(param_2 + 4);
    iVar14 = (int)cVar1;
    iVar21 = iVar5 + -1;
    if (iVar14 < iVar5 || iVar21 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in PRODUCT intrinsic: is %ld, should be between 1 and %ld",
                 iVar5,iVar14);
    }
    iVar15 = (param_2[iVar21 * 3 + 8] + 1) - param_2[iVar21 * 3 + 7];
    if (0 < iVar15) {
      iVar20 = param_4[2];
      pcVar27 = (char *)*param_4;
      bVar30 = (iVar20 - 4U & 0xfffffffb) == 0;
      if ((bVar30 || iVar20 != 1) && (!bVar30 && iVar20 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar16 = param_2[iVar21 * 3 + 6];
      iVar17 = param_4[iVar21 * 3 + 6];
      if (iVar21 != 0) {
        piVar4 = aiStack_e0;
        piVar7 = aiStack_68;
        puVar11 = param_2;
        puVar6 = param_4;
        piVar12 = local_118;
        do {
          iVar21 = puVar6[6];
          puVar10 = puVar11 + 3;
          puVar6 = puVar6 + 3;
          iVar18 = puVar11[8];
          piVar4 = piVar4 + 1;
          *piVar4 = puVar11[6];
          iVar18 = (iVar18 + 1) - puVar11[7];
          if (iVar18 < 0) {
            *piVar12 = 0;
          }
          else {
            *piVar12 = iVar18;
          }
          piVar7 = piVar7 + 1;
          *piVar7 = iVar20 * iVar21;
          puVar11 = puVar10;
          piVar12 = piVar12 + 1;
        } while (puVar10 != param_2 + iVar5 * 3 + -3);
      }
      iVar21 = iVar14 + -1;
      if (iVar5 < iVar14) {
        iVar18 = iVar5 + 0x3fffffff;
        piVar4 = aiStack_e0 + iVar18;
        piVar7 = aiStack_68 + iVar18;
        puVar6 = param_4 + iVar5 * 3;
        puVar11 = param_2 + iVar5 * 3;
        piVar12 = local_118 + iVar18;
        do {
          iVar5 = puVar6[6];
          puVar10 = puVar11 + 3;
          iVar18 = puVar11[8];
          puVar6 = puVar6 + 3;
          piVar4 = piVar4 + 1;
          *piVar4 = puVar11[6];
          piVar7 = piVar7 + 1;
          *piVar7 = iVar20 * iVar5;
          iVar5 = (iVar18 + 1) - puVar11[7];
          if (iVar5 < 0) {
            *piVar12 = 0;
          }
          else {
            *piVar12 = iVar5;
          }
          puVar11 = puVar10;
          piVar12 = piVar12 + 1;
        } while (puVar10 != param_2 + (short)cVar1 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar21) {
          piVar4 = &iStack_11c;
          iVar5 = 1;
          piVar7 = param_1;
          while( true ) {
            piVar4 = piVar4 + 1;
            iVar18 = *piVar4;
            piVar7[6] = iVar5;
            piVar7[7] = 0;
            piVar7[8] = iVar18 + -1;
            if (param_1 + (short)cVar1 * 3 + -3 == piVar7 + 3) break;
            iVar5 = iVar5 * iVar18;
            piVar7 = piVar7 + 3;
          }
        }
        iVar5 = local_118[iVar14 + -2];
        iVar14 = param_1[(iVar14 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar21;
        param_1[1] = 0;
        if (iVar5 * iVar14 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar5 = FUN_000229a8(iVar5 * iVar14,8);
        *param_1 = iVar5;
      }
      else {
        if ((char)param_1[4] != iVar21) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in PRODUCT intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value");
          FUN_00022498(param_4,param_2,"MASK argument","PRODUCT");
        }
      }
      if (0 < iVar21) {
        iVar5 = 0;
        puVar11 = &uStack_158;
        piVar4 = &iStack_a4;
        piVar7 = &iStack_11c;
        piVar12 = param_1;
        do {
          piVar7 = piVar7 + 1;
          iVar18 = *piVar7;
          iVar14 = piVar12[6];
          puVar11 = puVar11 + 1;
          *puVar11 = 0;
          piVar4 = piVar4 + 1;
          *piVar4 = iVar14;
          if (iVar18 < 1) {
            return;
          }
          iVar5 = iVar5 + 1;
          piVar12 = piVar12 + 3;
        } while (iVar21 != iVar5);
      }
      puVar29 = (uint *)*param_2;
      puVar13 = (uint *)*param_1;
      if (puVar29 != (uint *)0x0) {
        while( true ) {
          do {
            uVar3 = 1;
            uVar8 = 0;
            iVar5 = 0;
            pcVar22 = pcVar27;
            puVar23 = puVar29;
            do {
              if (*pcVar22 != '\0') {
                iVar14 = uVar3 * puVar23[1];
                lVar2 = (ulonglong)*puVar23 * (ulonglong)uVar3;
                uVar3 = (uint)lVar2;
                uVar8 = (int)((ulonglong)lVar2 >> 0x20) + *puVar23 * uVar8 + iVar14;
              }
              iVar5 = iVar5 + 1;
              puVar23 = puVar23 + iVar16 * 2;
              pcVar22 = pcVar22 + iVar20 * iVar17;
            } while (iVar15 != iVar5);
            local_154[0] = local_154[0] + 1;
            *puVar13 = uVar3;
            puVar13[1] = uVar8;
            puVar29 = puVar29 + aiStack_e0[1] * 2;
            pcVar27 = pcVar27 + aiStack_68[1];
            puVar13 = puVar13 + local_a0[0] * 2;
          } while (local_154[0] != local_118[0]);
          iVar5 = (int)pcVar27 - aiStack_68[1] * local_118[0];
          puVar13 = puVar13 + local_a0[0] * local_118[0] * -2;
          if (iVar21 < 2) break;
          piVar4 = local_154;
          piVar7 = local_a0;
          piVar12 = local_118;
          iVar18 = 1;
          iVar14 = aiStack_e0[1] * local_118[0];
          piVar26 = aiStack_68 + 2;
          while( true ) {
            piVar12 = piVar12 + 1;
            piVar7 = piVar7 + 1;
            piVar4 = piVar4 + 1;
            iVar28 = *piVar12;
            iVar9 = *piVar7;
            iVar25 = aiStack_e0[iVar18 + 1];
            iVar24 = *piVar26;
            iVar19 = *piVar4 + 1;
            puVar13 = puVar13 + iVar9 * 2;
            puVar29 = puVar29 + (iVar25 - iVar14) * 2;
            pcVar27 = (char *)(iVar5 + iVar24);
            *piVar4 = iVar19;
            if (iVar19 != iVar28) break;
            iVar5 = (int)pcVar27 - iVar19 * iVar24;
            *piVar4 = 0;
            iVar14 = iVar19 * iVar25;
            iVar18 = iVar18 + 1;
            puVar13 = puVar13 + iVar19 * iVar9 * -2;
            piVar26 = piVar26 + 1;
            if (iVar18 == iVar21) {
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
