// 功能：实现 _gfortran_mmaxloc1_8_i4：处理相关业务逻辑；调用 _gfortran_maxloc1_8_i4、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc1_8_i4
// 地址：0x2db94
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxloc1_8_i4
               (int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  char cVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  bool bVar28;
  uint local_190;
  uint uStack_18c;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_maxloc1_8_i4();
  }
  else {
    iVar1 = *param_3;
    cVar18 = *(char *)(param_2 + 4);
    iVar8 = (int)cVar18;
    iVar17 = iVar1 + -1;
    if (iVar8 < iVar1 || iVar17 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar1,iVar8);
    }
    uVar9 = (param_2[iVar17 * 3 + 8] + 1) - param_2[iVar17 * 3 + 7];
    if (0 < (int)uVar9) {
      pcVar10 = (char *)*param_4;
      iVar16 = param_4[2];
      bVar28 = (iVar16 - 4U & 0xfffffffb) == 0;
      if ((bVar28 || iVar16 != 1) && (!bVar28 && iVar16 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar11 = param_2[iVar17 * 3 + 6];
      iVar12 = param_4[iVar17 * 3 + 6];
      if (iVar17 != 0) {
        piVar24 = aiStack_e0;
        piVar3 = aiStack_68;
        puVar5 = param_2;
        puVar2 = param_4;
        piVar6 = local_118;
        do {
          iVar17 = puVar2[6];
          puVar4 = puVar5 + 3;
          puVar2 = puVar2 + 3;
          iVar13 = puVar5[8];
          piVar24 = piVar24 + 1;
          *piVar24 = puVar5[6];
          iVar13 = (iVar13 + 1) - puVar5[7];
          if (iVar13 < 0) {
            *piVar6 = 0;
          }
          else {
            *piVar6 = iVar13;
          }
          piVar3 = piVar3 + 1;
          *piVar3 = iVar16 * iVar17;
          puVar5 = puVar4;
          piVar6 = piVar6 + 1;
        } while (puVar4 != param_2 + iVar1 * 3 + -3);
      }
      iVar17 = iVar8 + -1;
      if (iVar1 < iVar8) {
        iVar13 = iVar1 + 0x3fffffff;
        piVar24 = aiStack_e0 + iVar13;
        piVar3 = aiStack_68 + iVar13;
        puVar2 = param_4 + iVar1 * 3;
        puVar5 = param_2 + iVar1 * 3;
        piVar6 = local_118 + iVar13;
        do {
          iVar1 = puVar2[6];
          puVar4 = puVar5 + 3;
          iVar13 = puVar5[8];
          puVar2 = puVar2 + 3;
          piVar24 = piVar24 + 1;
          *piVar24 = puVar5[6];
          piVar3 = piVar3 + 1;
          *piVar3 = iVar16 * iVar1;
          iVar1 = (iVar13 + 1) - puVar5[7];
          if (iVar1 < 0) {
            *piVar6 = 0;
          }
          else {
            *piVar6 = iVar1;
          }
          puVar5 = puVar4;
          piVar6 = piVar6 + 1;
        } while (puVar4 != param_2 + (short)cVar18 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar17) {
          piVar24 = &iStack_11c;
          iVar1 = 1;
          piVar3 = param_1;
          while( true ) {
            piVar24 = piVar24 + 1;
            iVar13 = *piVar24;
            piVar3[6] = iVar1;
            piVar3[7] = 0;
            piVar3[8] = iVar13 + -1;
            if (piVar3 + 3 == param_1 + (short)cVar18 * 3 + -3) break;
            iVar1 = iVar1 * iVar13;
            piVar3 = piVar3 + 3;
          }
        }
        iVar1 = local_118[iVar8 + -2];
        iVar8 = param_1[(iVar8 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar17;
        param_1[1] = 0;
        if (iVar1 * iVar8 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar1 = FUN_000229a8(iVar1 * iVar8,8);
        *param_1 = iVar1;
      }
      else {
        if ((char)param_1[4] != iVar17) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MAXLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MAXLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MAXLOC");
        }
      }
      if (0 < iVar17) {
        iVar1 = 0;
        puVar5 = &uStack_158;
        piVar24 = &iStack_a4;
        piVar3 = &iStack_11c;
        piVar6 = param_1;
        do {
          piVar3 = piVar3 + 1;
          iVar13 = *piVar3;
          iVar8 = piVar6[6];
          puVar5 = puVar5 + 1;
          *puVar5 = 0;
          piVar24 = piVar24 + 1;
          *piVar24 = iVar8;
          if (iVar13 < 1) {
            return;
          }
          iVar1 = iVar1 + 1;
          piVar6 = piVar6 + 3;
        } while (iVar17 != iVar1);
      }
      piVar24 = (int *)*param_2;
      puVar7 = (uint *)*param_1;
      if (piVar24 != (int *)0x0) {
        iVar16 = iVar16 * iVar12;
        do {
          uVar19 = 0;
          piVar3 = piVar24;
          pcVar14 = pcVar10;
          do {
            cVar18 = *pcVar14;
            if (cVar18 != '\0') {
              iVar8 = *piVar3;
              local_190 = uVar19 + 1;
              iVar1 = (int)uVar19 >> 0x1f;
              uStack_18c = iVar1 + (uint)(0xfffffffe < uVar19);
              if (param_5 == 0) {
                if ((int)uVar19 < (int)uVar9) {
                  uVar21 = (uVar9 - 1) - uVar19;
                  uVar22 = local_190 + uVar21;
                  iVar12 = uStack_18c + CARRY4(local_190,uVar21);
                  do {
                    if ((*pcVar14 != '\0') && (iVar8 < *piVar3)) {
                      local_190 = uVar19 + 1;
                      uStack_18c = iVar1 + (uint)(0xfffffffe < uVar19);
                      iVar8 = *piVar3;
                    }
                    bVar28 = 0xfffffffe < uVar19;
                    uVar19 = uVar19 + 1;
                    piVar3 = piVar3 + iVar11;
                    iVar1 = iVar1 + (uint)bVar28;
                    pcVar14 = pcVar14 + iVar16;
                  } while (iVar12 != iVar1 || uVar22 != uVar19);
                }
              }
              else if ((int)uVar19 < (int)uVar9) {
                uVar21 = (uVar9 - 1) - uVar19;
                uVar22 = uVar19 + uVar21;
                iVar12 = iVar1 + (uint)CARRY4(uVar19,uVar21);
                while( true ) {
                  if ((cVar18 != '\0') && (iVar8 <= *piVar3)) {
                    local_190 = uVar19 + 1;
                    uStack_18c = iVar1 + (uint)(0xfffffffe < uVar19);
                    iVar8 = *piVar3;
                  }
                  piVar3 = piVar3 + iVar11;
                  if (iVar12 == iVar1 && uVar22 == uVar19) break;
                  bVar28 = 0xfffffffe < uVar19;
                  uVar19 = uVar19 + 1;
                  cVar18 = pcVar14[iVar16];
                  iVar1 = iVar1 + (uint)bVar28;
                  pcVar14 = pcVar14 + iVar16;
                }
              }
              goto LAB_0002dd94;
            }
            uVar19 = uVar19 + 1;
            piVar3 = piVar3 + iVar11;
            pcVar14 = pcVar14 + iVar16;
          } while (uVar9 != uVar19);
          local_190 = 0;
          uStack_18c = 0;
LAB_0002dd94:
          local_154[0] = local_154[0] + 1;
          *puVar7 = local_190;
          puVar7[1] = uStack_18c;
          piVar24 = piVar24 + aiStack_e0[1];
          pcVar10 = pcVar10 + aiStack_68[1];
          puVar7 = puVar7 + local_a0[0] * 2;
          if (local_118[0] == local_154[0]) {
            iVar1 = (int)pcVar10 - local_118[0] * aiStack_68[1];
            puVar7 = puVar7 + local_118[0] * local_a0[0] * -2;
            if (iVar17 < 2) {
              return;
            }
            piVar3 = local_154;
            piVar6 = local_a0;
            piVar27 = local_118;
            iVar12 = 1;
            iVar8 = local_118[0] * aiStack_e0[1];
            piVar23 = aiStack_68 + 2;
            while( true ) {
              piVar27 = piVar27 + 1;
              piVar6 = piVar6 + 1;
              piVar3 = piVar3 + 1;
              iVar25 = *piVar27;
              iVar13 = *piVar6;
              iVar26 = aiStack_e0[iVar12 + 1];
              iVar20 = *piVar23;
              iVar15 = *piVar3 + 1;
              puVar7 = puVar7 + iVar13 * 2;
              piVar24 = piVar24 + (iVar26 - iVar8);
              pcVar10 = (char *)(iVar1 + iVar20);
              *piVar3 = iVar15;
              if (iVar15 != iVar25) break;
              iVar1 = (int)pcVar10 - iVar15 * iVar20;
              *piVar3 = 0;
              iVar8 = iVar15 * iVar26;
              iVar12 = iVar12 + 1;
              puVar7 = puVar7 + iVar15 * iVar13 * -2;
              piVar23 = piVar23 + 1;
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
