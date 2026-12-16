// 功能：实现 _gfortran_mmaxloc1_8_i8：处理相关业务逻辑；调用 _gfortran_maxloc1_8_i8、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc1_8_i8
// 地址：0x2ee0c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxloc1_8_i8
               (int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  char *pcVar28;
  uint *puVar29;
  int iVar30;
  uint *puVar31;
  bool bVar32;
  uint local_1a0;
  uint uStack_19c;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_maxloc1_8_i8();
  }
  else {
    iVar2 = *param_3;
    cVar5 = *(char *)(param_2 + 4);
    iVar9 = (int)cVar5;
    iVar20 = iVar2 + -1;
    if (iVar9 < iVar2 || iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar2,iVar9);
    }
    uVar10 = (param_2[iVar20 * 3 + 8] + 1) - param_2[iVar20 * 3 + 7];
    if (0 < (int)uVar10) {
      iVar18 = param_4[2];
      pcVar28 = (char *)*param_4;
      bVar32 = (iVar18 - 4U & 0xfffffffb) == 0;
      if ((bVar32 || iVar18 != 1) && (!bVar32 && iVar18 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar11 = param_2[iVar20 * 3 + 6];
      iVar12 = param_4[iVar20 * 3 + 6];
      if (iVar20 != 0) {
        piVar1 = aiStack_e0;
        piVar4 = aiStack_68;
        puVar7 = param_2;
        puVar3 = param_4;
        piVar8 = local_118;
        do {
          iVar20 = puVar3[6];
          puVar6 = puVar7 + 3;
          iVar13 = puVar7[8];
          puVar3 = puVar3 + 3;
          piVar1 = piVar1 + 1;
          *piVar1 = puVar7[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar18 * iVar20;
          iVar20 = (iVar13 + 1) - puVar7[7];
          if (iVar20 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar20;
          }
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + iVar2 * 3 + -3);
      }
      iVar20 = iVar9 + -1;
      if (iVar2 < iVar9) {
        iVar13 = iVar2 + 0x3fffffff;
        piVar1 = aiStack_e0 + iVar13;
        piVar4 = aiStack_68 + iVar13;
        puVar3 = param_4 + iVar2 * 3;
        puVar7 = param_2 + iVar2 * 3;
        piVar8 = local_118 + iVar13;
        do {
          iVar2 = puVar3[6];
          puVar6 = puVar7 + 3;
          iVar13 = puVar7[8];
          puVar3 = puVar3 + 3;
          piVar1 = piVar1 + 1;
          *piVar1 = puVar7[6];
          piVar4 = piVar4 + 1;
          *piVar4 = iVar18 * iVar2;
          iVar2 = (iVar13 + 1) - puVar7[7];
          if (iVar2 < 0) {
            *piVar8 = 0;
          }
          else {
            *piVar8 = iVar2;
          }
          puVar7 = puVar6;
          piVar8 = piVar8 + 1;
        } while (puVar6 != param_2 + (short)cVar5 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar20) {
          piVar1 = &iStack_11c;
          iVar2 = 1;
          piVar4 = param_1;
          while( true ) {
            piVar1 = piVar1 + 1;
            iVar13 = *piVar1;
            piVar4[6] = iVar2;
            piVar4[7] = 0;
            piVar4[8] = iVar13 + -1;
            if (piVar4 + 3 == param_1 + (short)cVar5 * 3 + -3) break;
            iVar2 = iVar2 * iVar13;
            piVar4 = piVar4 + 3;
          }
        }
        iVar2 = local_118[iVar9 + -2];
        iVar9 = param_1[(iVar9 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar20;
        param_1[1] = 0;
        if (iVar2 * iVar9 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar2 = FUN_000229a8(iVar2 * iVar9,8);
        *param_1 = iVar2;
      }
      else {
        if ((char)param_1[4] != iVar20) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MAXLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MAXLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MAXLOC");
        }
      }
      if (0 < iVar20) {
        iVar2 = 0;
        puVar7 = &uStack_158;
        piVar1 = &iStack_a4;
        piVar4 = &iStack_11c;
        piVar8 = param_1;
        do {
          piVar4 = piVar4 + 1;
          iVar13 = *piVar4;
          iVar9 = piVar8[6];
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
          piVar1 = piVar1 + 1;
          *piVar1 = iVar9;
          if (iVar13 < 1) {
            return;
          }
          iVar2 = iVar2 + 1;
          piVar8 = piVar8 + 3;
        } while (iVar20 != iVar2);
      }
      puVar29 = (uint *)*param_2;
      puVar31 = (uint *)*param_1;
      if (puVar29 != (uint *)0x0) {
        iVar18 = iVar18 * iVar12;
        do {
          uVar14 = 0;
          puVar19 = puVar29;
          pcVar21 = pcVar28;
          do {
            cVar5 = *pcVar21;
            if (cVar5 != '\0') {
              uVar24 = *puVar19;
              uVar26 = puVar19[1];
              iVar2 = (int)uVar14 >> 0x1f;
              local_1a0 = uVar14 + 1;
              uStack_19c = iVar2 + (uint)(0xfffffffe < uVar14);
              if (param_5 == 0) {
                if ((int)uVar14 < (int)uVar10) {
                  uVar16 = (uVar10 - 1) - uVar14;
                  uVar25 = local_1a0 + uVar16;
                  iVar9 = uStack_19c + CARRY4(local_1a0,uVar16);
                  do {
                    if (*pcVar21 != '\0') {
                      uVar16 = *puVar19;
                      uVar17 = puVar19[1];
                      if ((int)((uVar26 - uVar17) - (uint)(uVar24 < uVar16)) < 0 !=
                          (SBORROW4(uVar26,uVar17) !=
                          SBORROW4(uVar26 - uVar17,(uint)(uVar24 < uVar16)))) {
                        local_1a0 = uVar14 + 1;
                        uStack_19c = iVar2 + (uint)(0xfffffffe < uVar14);
                        uVar24 = uVar16;
                        uVar26 = uVar17;
                      }
                    }
                    bVar32 = 0xfffffffe < uVar14;
                    uVar14 = uVar14 + 1;
                    puVar19 = puVar19 + iVar11 * 2;
                    iVar2 = iVar2 + (uint)bVar32;
                    pcVar21 = pcVar21 + iVar18;
                  } while (iVar9 != iVar2 || uVar25 != uVar14);
                }
              }
              else if ((int)uVar14 < (int)uVar10) {
                uVar16 = (uVar10 - 1) - uVar14;
                uVar25 = uVar14 + uVar16;
                iVar9 = iVar2 + (uint)CARRY4(uVar14,uVar16);
                while( true ) {
                  if (cVar5 != '\0') {
                    uVar16 = *puVar19;
                    uVar17 = puVar19[1];
                    if ((int)((uVar17 - uVar26) - (uint)(uVar16 < uVar24)) < 0 ==
                        (SBORROW4(uVar17,uVar26) !=
                        SBORROW4(uVar17 - uVar26,(uint)(uVar16 < uVar24)))) {
                      local_1a0 = uVar14 + 1;
                      uStack_19c = iVar2 + (uint)(0xfffffffe < uVar14);
                      uVar24 = uVar16;
                      uVar26 = uVar17;
                    }
                  }
                  puVar19 = puVar19 + iVar11 * 2;
                  if (iVar9 == iVar2 && uVar25 == uVar14) break;
                  bVar32 = 0xfffffffe < uVar14;
                  uVar14 = uVar14 + 1;
                  cVar5 = pcVar21[iVar18];
                  iVar2 = iVar2 + (uint)bVar32;
                  pcVar21 = pcVar21 + iVar18;
                }
              }
              goto LAB_0002f00e;
            }
            uVar14 = uVar14 + 1;
            puVar19 = puVar19 + iVar11 * 2;
            pcVar21 = pcVar21 + iVar18;
          } while (uVar10 != uVar14);
          local_1a0 = 0;
          uStack_19c = 0;
LAB_0002f00e:
          local_154[0] = local_154[0] + 1;
          *puVar31 = local_1a0;
          puVar31[1] = uStack_19c;
          puVar29 = puVar29 + aiStack_e0[1] * 2;
          pcVar28 = pcVar28 + aiStack_68[1];
          puVar31 = puVar31 + local_a0[0] * 2;
          if (local_118[0] == local_154[0]) {
            iVar2 = (int)pcVar28 - local_118[0] * aiStack_68[1];
            puVar31 = puVar31 + local_118[0] * local_a0[0] * -2;
            if (iVar20 < 2) {
              return;
            }
            piVar1 = local_154;
            piVar4 = local_a0;
            piVar8 = local_118;
            iVar12 = 1;
            iVar9 = local_118[0] * aiStack_e0[1];
            piVar27 = aiStack_68 + 2;
            while( true ) {
              piVar4 = piVar4 + 1;
              piVar8 = piVar8 + 1;
              piVar1 = piVar1 + 1;
              iVar30 = *piVar8;
              iVar13 = *piVar4;
              iVar23 = aiStack_e0[iVar12 + 1];
              iVar22 = *piVar27;
              iVar15 = *piVar1 + 1;
              puVar31 = puVar31 + iVar13 * 2;
              puVar29 = puVar29 + (iVar23 - iVar9) * 2;
              pcVar28 = (char *)(iVar2 + iVar22);
              *piVar1 = iVar15;
              if (iVar15 != iVar30) break;
              iVar2 = (int)pcVar28 - iVar15 * iVar22;
              *piVar1 = 0;
              iVar9 = iVar15 * iVar23;
              iVar12 = iVar12 + 1;
              puVar31 = puVar31 + iVar15 * iVar13 * -2;
              piVar27 = piVar27 + 1;
              if (iVar12 == iVar20) {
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
