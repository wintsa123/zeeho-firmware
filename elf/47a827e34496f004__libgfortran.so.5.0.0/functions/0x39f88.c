// 功能：实现 _gfortran_mminloc1_8_i1：处理相关业务逻辑；调用 _gfortran_minloc1_8_i1、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc1_8_i1
// 地址：0x39f88
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mminloc1_8_i1
               (int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  char *pcVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  char cVar23;
  char *pcVar24;
  int iVar25;
  uint uVar26;
  int *piVar27;
  char *pcVar28;
  int iVar29;
  bool bVar30;
  uint local_198;
  uint uStack_194;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minloc1_8_i1();
  }
  else {
    iVar2 = *param_3;
    cVar23 = *(char *)(param_2 + 4);
    iVar10 = (int)cVar23;
    iVar19 = iVar2 + -1;
    if (iVar10 < iVar2 || iVar19 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar2,iVar10);
    }
    uVar11 = (param_2[iVar19 * 3 + 8] + 1) - param_2[iVar19 * 3 + 7];
    if (0 < (int)uVar11) {
      iVar16 = param_4[2];
      pcVar28 = (char *)*param_4;
      bVar30 = (iVar16 - 4U & 0xfffffffb) == 0;
      if ((bVar30 || iVar16 != 1) && (!bVar30 && iVar16 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar12 = param_2[iVar19 * 3 + 6];
      iVar13 = param_4[iVar19 * 3 + 6];
      if (iVar19 != 0) {
        piVar1 = aiStack_e0;
        piVar4 = aiStack_68;
        puVar6 = param_2;
        puVar3 = param_4;
        piVar7 = local_118;
        do {
          iVar19 = puVar3[6];
          puVar5 = puVar6 + 3;
          puVar3 = puVar3 + 3;
          iVar14 = puVar6[8];
          piVar1 = piVar1 + 1;
          *piVar1 = puVar6[6];
          iVar14 = (iVar14 + 1) - puVar6[7];
          if (iVar14 < 0) {
            *piVar7 = 0;
          }
          else {
            *piVar7 = iVar14;
          }
          piVar4 = piVar4 + 1;
          *piVar4 = iVar16 * iVar19;
          puVar6 = puVar5;
          piVar7 = piVar7 + 1;
        } while (puVar5 != param_2 + iVar2 * 3 + -3);
      }
      iVar19 = iVar10 + -1;
      if (iVar2 < iVar10) {
        iVar14 = iVar2 + 0x3fffffff;
        piVar1 = aiStack_e0 + iVar14;
        piVar4 = aiStack_68 + iVar14;
        puVar3 = param_4 + iVar2 * 3;
        puVar6 = param_2 + iVar2 * 3;
        piVar7 = local_118 + iVar14;
        do {
          iVar2 = puVar3[6];
          puVar5 = puVar6 + 3;
          iVar14 = puVar6[8];
          puVar3 = puVar3 + 3;
          piVar1 = piVar1 + 1;
          *piVar1 = puVar6[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar16 * iVar2;
          iVar2 = (iVar14 + 1) - puVar6[7];
          if (iVar2 < 0) {
            *piVar7 = 0;
          }
          else {
            *piVar7 = iVar2;
          }
          puVar6 = puVar5;
          piVar7 = piVar7 + 1;
        } while (puVar5 != param_2 + (short)cVar23 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar19) {
          piVar1 = &iStack_11c;
          iVar2 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar1 = piVar1 + 1;
            iVar14 = *piVar1;
            piVar4[6] = iVar2;
            piVar4[7] = 0;
            piVar4[8] = iVar14 + -1;
            if (param_1 + (short)cVar23 * 3 + -3 == piVar4 + 3) break;
            iVar2 = iVar2 * iVar14;
            piVar4 = piVar4 + 3;
          }
        }
        iVar2 = local_118[iVar10 + -2];
        iVar10 = param_1[(iVar10 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar19;
        param_1[1] = 0;
        if (iVar2 * iVar10 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar2 = FUN_000229a8(iVar2 * iVar10,8);
        *param_1 = iVar2;
      }
      else {
        if ((char)param_1[4] != iVar19) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MINLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MINLOC");
        }
      }
      if (0 < iVar19) {
        iVar2 = 0;
        puVar6 = &uStack_158;
        piVar1 = &iStack_a4;
        piVar4 = &iStack_11c;
        piVar7 = param_1;
        do {
          piVar4 = piVar4 + 1;
          iVar14 = *piVar4;
          iVar10 = piVar7[6];
          puVar6 = puVar6 + 1;
          *puVar6 = 0;
          piVar1 = piVar1 + 1;
          *piVar1 = iVar10;
          if (iVar14 < 1) {
            return;
          }
          iVar2 = iVar2 + 1;
          piVar7 = piVar7 + 3;
        } while (iVar19 != iVar2);
      }
      pcVar24 = (char *)*param_2;
      puVar15 = (uint *)*param_1;
      if (pcVar24 != (char *)0x0) {
        iVar16 = iVar16 * iVar13;
        do {
          uVar20 = 0;
          pcVar8 = pcVar28;
          pcVar17 = pcVar24;
          do {
            cVar23 = *pcVar8;
            if (cVar23 != '\0') {
              local_198 = uVar20 + 1;
              iVar2 = (int)uVar20 >> 0x1f;
              uStack_194 = iVar2 + (uint)(0xfffffffe < uVar20);
              cVar18 = *pcVar17;
              if (param_5 == 0) {
                if ((int)uVar20 < (int)uVar11) {
                  uVar22 = (uVar11 - 1) - uVar20;
                  uVar26 = local_198 + uVar22;
                  iVar10 = uStack_194 + CARRY4(local_198,uVar22);
                  do {
                    if ((*pcVar8 != '\0') && (*pcVar17 < cVar18)) {
                      local_198 = uVar20 + 1;
                      uStack_194 = iVar2 + (uint)(0xfffffffe < uVar20);
                      cVar18 = *pcVar17;
                    }
                    bVar30 = 0xfffffffe < uVar20;
                    uVar20 = uVar20 + 1;
                    pcVar17 = pcVar17 + iVar12;
                    iVar2 = iVar2 + (uint)bVar30;
                    pcVar8 = pcVar8 + iVar16;
                  } while (iVar10 != iVar2 || uVar26 != uVar20);
                }
              }
              else if ((int)uVar20 < (int)uVar11) {
                uVar22 = (uVar11 - 1) - uVar20;
                uVar26 = uVar20 + uVar22;
                iVar10 = iVar2 + (uint)CARRY4(uVar20,uVar22);
                while( true ) {
                  if ((cVar23 != '\0') && (*pcVar17 <= cVar18)) {
                    local_198 = uVar20 + 1;
                    uStack_194 = iVar2 + (uint)(0xfffffffe < uVar20);
                    cVar18 = *pcVar17;
                  }
                  pcVar17 = pcVar17 + iVar12;
                  if (iVar10 == iVar2 && uVar26 == uVar20) break;
                  bVar30 = 0xfffffffe < uVar20;
                  uVar20 = uVar20 + 1;
                  cVar23 = pcVar8[iVar16];
                  iVar2 = iVar2 + (uint)bVar30;
                  pcVar8 = pcVar8 + iVar16;
                }
              }
              goto LAB_0003a184;
            }
            uVar20 = uVar20 + 1;
            pcVar17 = pcVar17 + iVar12;
            pcVar8 = pcVar8 + iVar16;
          } while (uVar11 != uVar20);
          local_198 = 0;
          uStack_194 = 0;
LAB_0003a184:
          local_154[0] = local_154[0] + 1;
          *puVar15 = local_198;
          puVar15[1] = uStack_194;
          pcVar24 = pcVar24 + aiStack_e0[1];
          pcVar28 = pcVar28 + aiStack_68[1];
          puVar15 = puVar15 + local_a0[0] * 2;
          if (local_118[0] == local_154[0]) {
            iVar2 = (int)pcVar28 - local_118[0] * aiStack_68[1];
            puVar15 = puVar15 + local_118[0] * local_a0[0] * -2;
            if (iVar19 < 2) {
              return;
            }
            piVar1 = local_154;
            piVar4 = local_a0;
            piVar7 = local_118;
            iVar13 = 1;
            iVar10 = local_118[0] * aiStack_e0[1];
            piVar27 = aiStack_68 + 2;
            while( true ) {
              piVar4 = piVar4 + 1;
              piVar7 = piVar7 + 1;
              piVar1 = piVar1 + 1;
              iVar25 = *piVar7;
              iVar21 = aiStack_e0[iVar13 + 1];
              iVar9 = *piVar1 + 1;
              iVar14 = *piVar4;
              iVar29 = *piVar27;
              pcVar24 = pcVar24 + (iVar21 - iVar10);
              *piVar1 = iVar9;
              puVar15 = puVar15 + iVar14 * 2;
              pcVar28 = (char *)(iVar2 + iVar29);
              if (iVar9 != iVar25) break;
              iVar2 = (int)pcVar28 - iVar9 * iVar29;
              *piVar1 = 0;
              iVar10 = iVar9 * iVar21;
              iVar13 = iVar13 + 1;
              puVar15 = puVar15 + iVar9 * iVar14 * -2;
              piVar27 = piVar27 + 1;
              if (iVar13 == iVar19) {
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
