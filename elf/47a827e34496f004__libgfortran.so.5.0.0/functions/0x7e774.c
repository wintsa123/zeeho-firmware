// 功能：实现 _gfortran_mminval1_s1：中止执行流程或报告断言失败；调用 _gfortran_minval1_s1、__assert_fail、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "xlen == string_len"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminval1_s1
// 地址：0x7e774
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mminval1_s1
               (int *param_1,size_t param_2,undefined4 *param_3,int *param_4,undefined4 *param_5,
               size_t param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  void *__s;
  int iVar16;
  char *pcVar17;
  int iVar18;
  void *__s2;
  int iVar19;
  int iVar20;
  void *__s1;
  char *pcVar21;
  int iVar22;
  int *piVar23;
  void *pvVar24;
  bool bVar25;
  undefined4 uStack_158;
  int local_154 [14];
  int iStack_11c;
  int local_118 [14];
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int aiStack_68 [17];

  if (param_5 == (undefined4 *)0x0) {
    _gfortran_minval1_s1();
  }
  else {
    if (param_2 != param_6) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("xlen == string_len",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/minval1_s1.c"
                    ,0xf8,"mminval1_s1");
    }
    cVar6 = *(char *)(param_3 + 4);
    iVar9 = (int)cVar6;
    iVar3 = *param_4;
    iVar14 = iVar3 + -1;
    if (iVar9 < iVar3 || iVar14 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
                 iVar3,iVar9);
    }
    iVar10 = (param_3[iVar14 * 3 + 8] + 1) - param_3[iVar14 * 3 + 7];
    if (0 < iVar10) {
      iVar22 = param_5[2];
      pcVar21 = (char *)*param_5;
      bVar25 = (iVar22 - 4U & 0xfffffffb) == 0;
      if ((bVar25 || iVar22 != 1) && (!bVar25 && iVar22 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      iVar11 = param_3[iVar14 * 3 + 6];
      iVar12 = param_5[iVar14 * 3 + 6];
      if (iVar14 != 0) {
        piVar1 = aiStack_e0;
        piVar2 = aiStack_68;
        puVar8 = param_3;
        puVar15 = param_5;
        piVar5 = local_118;
        do {
          piVar23 = puVar15 + 6;
          puVar7 = puVar8 + 3;
          iVar14 = puVar8[6];
          puVar15 = puVar15 + 3;
          iVar13 = puVar8[8];
          piVar2 = piVar2 + 1;
          *piVar2 = iVar22 * *piVar23;
          iVar4 = puVar8[7];
          piVar1 = piVar1 + 1;
          *piVar1 = param_6 * iVar14;
          iVar4 = (iVar13 + 1) - iVar4;
          if (iVar4 < 0) {
            *piVar5 = 0;
          }
          else {
            *piVar5 = iVar4;
          }
          puVar8 = puVar7;
          piVar5 = piVar5 + 1;
        } while (puVar7 != param_3 + iVar3 * 3 + -3);
      }
      iVar14 = iVar9 + -1;
      if (iVar3 < iVar9) {
        iVar4 = iVar3 + 0x3fffffff;
        piVar1 = aiStack_e0 + iVar4;
        piVar2 = aiStack_68 + iVar4;
        puVar15 = param_5 + iVar3 * 3;
        puVar8 = param_3 + iVar3 * 3;
        piVar5 = local_118 + iVar4;
        do {
          piVar23 = puVar15 + 6;
          puVar7 = puVar8 + 3;
          iVar3 = puVar8[6];
          puVar15 = puVar15 + 3;
          iVar13 = puVar8[8];
          piVar2 = piVar2 + 1;
          *piVar2 = iVar22 * *piVar23;
          iVar4 = puVar8[7];
          piVar1 = piVar1 + 1;
          *piVar1 = param_6 * iVar3;
          iVar4 = (iVar13 + 1) - iVar4;
          if (iVar4 < 0) {
            *piVar5 = 0;
          }
          else {
            *piVar5 = iVar4;
          }
          puVar8 = puVar7;
          piVar5 = piVar5 + 1;
        } while (puVar7 != param_3 + (short)cVar6 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar14) {
          piVar2 = &iStack_11c;
          iVar3 = 1;
          piVar1 = param_1;
          while( true ) {
            piVar2 = piVar2 + 1;
            iVar4 = *piVar2;
            piVar1[6] = iVar3;
            piVar1[7] = 0;
            piVar1[8] = iVar4 + -1;
            if (piVar1 + 3 == param_1 + (short)cVar6 * 3 + -3) break;
            iVar3 = iVar3 * iVar4;
            piVar1 = piVar1 + 3;
          }
        }
        iVar3 = local_118[iVar9 + -2];
        iVar9 = param_1[(iVar9 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar14;
        param_1[1] = 0;
        iVar3 = param_6 * iVar3 * iVar9;
        if (iVar3 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar3 = FUN_000229a8(iVar3,1);
        *param_1 = iVar3;
      }
      else {
        if ((char)param_1[4] != iVar14) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in MINVAL intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_118,"return value","MINVAL");
          FUN_00022498(param_5,param_3,"MASK argument","MINVAL");
        }
      }
      if (0 < iVar14) {
        iVar3 = 0;
        puVar8 = &uStack_158;
        piVar2 = &iStack_a4;
        piVar1 = &iStack_11c;
        piVar5 = param_1;
        do {
          iVar9 = piVar5[6];
          piVar1 = piVar1 + 1;
          iVar4 = *piVar1;
          puVar8 = puVar8 + 1;
          *puVar8 = 0;
          piVar2 = piVar2 + 1;
          *piVar2 = param_6 * iVar9;
          if (iVar4 < 1) {
            return;
          }
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 3;
        } while (iVar14 != iVar3);
      }
      pvVar24 = (void *)*param_3;
      __s = (void *)*param_1;
      if (pvVar24 != (void *)0x0) {
        iVar22 = iVar22 * iVar12;
        do {
          memset(__s,0xff,param_6);
          iVar3 = 0;
          pcVar17 = pcVar21;
          __s2 = pvVar24;
          do {
            cVar6 = *pcVar17;
            if (cVar6 != '\0') {
              if (iVar3 < iVar10) {
                __s1 = __s2;
                while( true ) {
                  if (cVar6 != '\0') {
                    iVar9 = memcmp(__s1,__s2,param_6);
                    __s2 = (void *)((uint)__s2 & ~(iVar9 >> 0x20));
                    if (iVar9 < 0) {
                      __s2 = __s1;
                    }
                  }
                  iVar3 = iVar3 + 1;
                  __s1 = (void *)((int)__s1 + param_6 * iVar11);
                  if (iVar10 == iVar3) break;
                  cVar6 = pcVar17[iVar22];
                  pcVar17 = pcVar17 + iVar22;
                }
              }
              goto LAB_0007e974;
            }
            iVar3 = iVar3 + 1;
            __s2 = (void *)((int)__s2 + param_6 * iVar11);
            pcVar17 = pcVar17 + iVar22;
          } while (iVar10 != iVar3);
          __s2 = __s;
LAB_0007e974:
          memcpy(__s,__s2,param_6);
          pvVar24 = (void *)((int)pvVar24 + aiStack_e0[1]);
          pcVar21 = pcVar21 + aiStack_68[1];
          iVar3 = local_154[0] + 1;
          __s = (void *)((int)__s + local_a0[0]);
          local_154[0] = iVar3;
          if (iVar3 == local_118[0]) {
            local_154[0] = 0;
            iVar12 = (int)pcVar21 - aiStack_68[1] * iVar3;
            iVar9 = (int)__s - local_a0[0] * iVar3;
            iVar3 = aiStack_e0[1] * iVar3;
            if (iVar14 < 2) {
              return;
            }
            piVar2 = local_154;
            piVar1 = local_a0;
            piVar5 = local_118;
            iVar4 = 1;
            piVar23 = aiStack_68 + 2;
            while( true ) {
              piVar1 = piVar1 + 1;
              piVar5 = piVar5 + 1;
              piVar2 = piVar2 + 1;
              iVar18 = *piVar23;
              iVar19 = aiStack_e0[iVar4 + 1];
              iVar13 = *piVar2 + 1;
              iVar16 = *piVar5;
              pcVar21 = (char *)(iVar12 + iVar18);
              iVar20 = *piVar1;
              pvVar24 = (void *)((int)pvVar24 + (iVar19 - iVar3));
              __s = (void *)(iVar9 + iVar20);
              *piVar2 = iVar13;
              if (iVar13 != iVar16) break;
              *piVar2 = 0;
              iVar12 = (int)pcVar21 - iVar13 * iVar18;
              iVar4 = iVar4 + 1;
              iVar3 = iVar13 * iVar19;
              iVar9 = (int)__s - iVar13 * iVar20;
              piVar23 = piVar23 + 1;
              if (iVar14 == iVar4) {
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
