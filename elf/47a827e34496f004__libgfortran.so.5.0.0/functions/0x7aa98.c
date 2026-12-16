// 功能：实现 _gfortran_mminloc1_8_s1：处理相关业务逻辑；调用 _gfortran_minloc1_8_s1、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc1_8_s1
// 地址：0x7aa98
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc1_8_s1
               (int *param_1,int *param_2,int *param_3,undefined4 *param_4,int param_5,
               size_t param_6)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  char *pcVar24;
  int iVar25;
  char *pcVar26;
  uint *puVar27;
  void *__s2;
  void *__s1;
  int iVar28;
  bool bVar29;
  uint local_198;
  uint uStack_194;
  void *local_190;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minloc1_8_s1();
  }
  else {
    iVar6 = *param_3;
    cVar11 = (char)param_2[4];
    iVar12 = (int)cVar11;
    iVar18 = iVar6 + -1;
    if (iVar12 < iVar6 || iVar18 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
                 iVar6,iVar12);
    }
    uVar13 = (param_2[iVar18 * 3 + 8] + 1) - param_2[iVar18 * 3 + 7];
    if (0 < (int)uVar13) {
      iVar14 = param_4[2];
      pcVar26 = (char *)*param_4;
      bVar29 = (iVar14 - 4U & 0xfffffffb) == 0;
      if ((bVar29 || iVar14 != 1) && (!bVar29 && iVar14 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar15 = param_2[iVar18 * 3 + 6];
      iVar16 = param_4[iVar18 * 3 + 6];
      if (iVar18 != 0) {
        piVar8 = aiStack_e0;
        piVar5 = aiStack_68;
        piVar10 = param_2;
        puVar19 = param_4;
        piVar21 = local_118;
        do {
          piVar1 = puVar19 + 6;
          piVar9 = piVar10 + 3;
          iVar18 = piVar10[6];
          puVar19 = puVar19 + 3;
          iVar17 = piVar10[8];
          piVar5 = piVar5 + 1;
          *piVar5 = iVar14 * *piVar1;
          iVar7 = piVar10[7];
          piVar8 = piVar8 + 1;
          *piVar8 = param_6 * iVar18;
          iVar7 = (iVar17 + 1) - iVar7;
          if (iVar7 < 0) {
            *piVar21 = 0;
          }
          else {
            *piVar21 = iVar7;
          }
          piVar10 = piVar9;
          piVar21 = piVar21 + 1;
        } while (piVar9 != param_2 + iVar6 * 3 + -3);
      }
      iVar18 = iVar12 + -1;
      if (iVar6 < iVar12) {
        iVar7 = iVar6 + 0x3fffffff;
        piVar8 = aiStack_e0 + iVar7;
        piVar5 = aiStack_68 + iVar7;
        puVar19 = param_4 + iVar6 * 3;
        piVar10 = param_2 + iVar6 * 3;
        piVar21 = local_118 + iVar7;
        do {
          piVar1 = puVar19 + 6;
          piVar9 = piVar10 + 3;
          iVar6 = piVar10[6];
          puVar19 = puVar19 + 3;
          iVar17 = piVar10[8];
          piVar5 = piVar5 + 1;
          *piVar5 = iVar14 * *piVar1;
          iVar7 = piVar10[7];
          piVar8 = piVar8 + 1;
          *piVar8 = param_6 * iVar6;
          iVar7 = (iVar17 + 1) - iVar7;
          if (iVar7 < 0) {
            *piVar21 = 0;
          }
          else {
            *piVar21 = iVar7;
          }
          piVar10 = piVar9;
          piVar21 = piVar21 + 1;
        } while (piVar9 != param_2 + (short)cVar11 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar18) {
          piVar5 = &iStack_11c;
          iVar6 = 1;
          piVar8 = param_1;
          while( true ) {
            piVar5 = piVar5 + 1;
            iVar7 = *piVar5;
            piVar8[6] = iVar6;
            piVar8[7] = 0;
            piVar8[8] = iVar7 + -1;
            if (piVar8 + 3 == param_1 + (short)cVar11 * 3 + -3) break;
            iVar6 = iVar6 * iVar7;
            piVar8 = piVar8 + 3;
          }
        }
        iVar6 = local_118[iVar12 + -2];
        iVar12 = param_1[(iVar12 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar18;
        param_1[1] = 0;
        if (iVar6 * iVar12 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar6 = FUN_000229a8(iVar6 * iVar12,8);
        *param_1 = iVar6;
      }
      else {
        if ((char)param_1[4] != iVar18) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MINLOC intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINLOC");
          FUN_00022498(param_4,param_2,"MASK argument","MINLOC");
        }
      }
      if (0 < iVar18) {
        iVar6 = 0;
        puVar19 = &uStack_158;
        piVar5 = &iStack_a4;
        piVar8 = &iStack_11c;
        piVar10 = param_1;
        do {
          piVar8 = piVar8 + 1;
          iVar12 = *piVar8;
          iVar7 = piVar10[6];
          puVar19 = puVar19 + 1;
          *puVar19 = 0;
          piVar5 = piVar5 + 1;
          *piVar5 = iVar7;
          if (iVar12 < 1) {
            return;
          }
          iVar6 = iVar6 + 1;
          piVar10 = piVar10 + 3;
        } while (iVar18 != iVar6);
      }
      local_190 = (void *)*param_2;
      puVar27 = (uint *)*param_1;
      if (local_190 != (void *)0x0) {
        iVar14 = iVar14 * iVar16;
        do {
          uVar2 = 0;
          pcVar24 = pcVar26;
          __s1 = local_190;
          do {
            cVar11 = *pcVar24;
            if (cVar11 != '\0') {
              uVar20 = uVar2 + 1;
              uVar23 = ((int)uVar2 >> 0x1f) + (uint)(0xfffffffe < uVar2);
              local_198 = uVar20;
              uStack_194 = uVar23;
              if ((int)uVar2 < (int)uVar13) {
                uVar3 = (uVar13 - 1) - uVar2;
                __s2 = __s1;
                while( true ) {
                  if (cVar11 != '\0') {
                    if (param_5 == 0) {
                      uVar4 = memcmp(__s1,__s2,param_6);
                      uVar4 = uVar4 >> 0x1f;
                    }
                    else {
                      iVar6 = memcmp(__s1,__s2,param_6);
                      if (iVar6 < 1) {
                        uVar4 = 1;
                      }
                      else {
                        uVar4 = 0;
                      }
                    }
                    if (uVar4 != 0) {
                      __s2 = __s1;
                      local_198 = uVar20;
                      uStack_194 = uVar23;
                    }
                  }
                  bVar29 = 0xfffffffe < uVar20;
                  uVar20 = uVar20 + 1;
                  uVar23 = uVar23 + bVar29;
                  __s1 = (void *)((int)__s1 + param_6 * iVar15);
                  if (((int)uVar2 >> 0x1f) + (uint)(0xfffffffd < uVar2) +
                      (uint)CARRY4(uVar2 + 2,uVar3) == uVar23 && uVar2 + 2 + uVar3 == uVar20) break;
                  cVar11 = pcVar24[iVar14];
                  pcVar24 = pcVar24 + iVar14;
                }
              }
              goto LAB_0007acc0;
            }
            uVar2 = uVar2 + 1;
            __s1 = (void *)((int)__s1 + param_6 * iVar15);
            pcVar24 = pcVar24 + iVar14;
          } while (uVar13 != uVar2);
          local_198 = 0;
          uStack_194 = 0;
LAB_0007acc0:
          local_190 = (void *)((int)local_190 + aiStack_e0[1]);
          *puVar27 = local_198;
          puVar27[1] = uStack_194;
          local_154[0] = local_154[0] + 1;
          pcVar26 = pcVar26 + aiStack_68[1];
          puVar27 = puVar27 + local_a0[0] * 2;
          if (local_118[0] == local_154[0]) {
            local_154[0] = 0;
            iVar6 = (int)pcVar26 - local_118[0] * aiStack_68[1];
            puVar27 = puVar27 + local_118[0] * local_a0[0] * -2;
            if (iVar18 < 2) {
              return;
            }
            piVar5 = local_154;
            piVar8 = local_a0;
            piVar10 = local_118;
            iVar16 = 1;
            iVar12 = local_118[0] * aiStack_e0[1];
            piVar21 = aiStack_68 + 2;
            while( true ) {
              piVar8 = piVar8 + 1;
              piVar10 = piVar10 + 1;
              piVar5 = piVar5 + 1;
              iVar28 = *piVar10;
              iVar22 = aiStack_e0[iVar16 + 1];
              iVar17 = *piVar5 + 1;
              iVar7 = *piVar8;
              iVar25 = *piVar21;
              local_190 = (void *)((int)local_190 + (iVar22 - iVar12));
              *piVar5 = iVar17;
              puVar27 = puVar27 + iVar7 * 2;
              pcVar26 = (char *)(iVar6 + iVar25);
              if (iVar17 != iVar28) break;
              iVar6 = (int)pcVar26 - iVar17 * iVar25;
              *piVar5 = 0;
              iVar12 = iVar17 * iVar22;
              iVar16 = iVar16 + 1;
              puVar27 = puVar27 + iVar17 * iVar7 * -2;
              piVar21 = piVar21 + 1;
              if (iVar16 == iVar18) {
                return;
              }
            }
          }
        } while( true );
      }
    }
  }
  return;
}
