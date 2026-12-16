// 功能：实现 _gfortran_minval1_s1：中止执行流程或报告断言失败；调用 __assert_fail、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、memset，使用字符串 "xlen == string_len"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_minval1_s1
// 地址：0x7e48c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minval1_s1(int *param_1,size_t param_2,int *param_3,int *param_4,size_t param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  void *pvVar12;
  void *__s1;
  int iVar13;
  int iVar14;
  void *__s;
  void *__s2;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  uint local_11c;
  uint local_118 [14];
  int iStack_e0;
  uint local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  if (param_2 != param_5) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("xlen == string_len",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/minval1_s1.c"
                  ,0x42,"minval1_s1");
  }
  cVar2 = (char)param_3[4];
  iVar15 = (int)cVar2;
  iVar6 = *param_4;
  iVar8 = iVar15 + -1;
  iVar3 = iVar6 + -1;
  if (iVar15 < iVar6 || iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar6,iVar15);
  }
  iVar13 = param_3[iVar3 * 3 + 8];
  iVar16 = param_3[iVar3 * 3 + 6];
  iVar14 = param_3[iVar3 * 3 + 7];
  if (iVar3 != 0) {
    piVar5 = aiStack_a4;
    piVar4 = param_3;
    puVar11 = local_dc;
    do {
      iVar3 = piVar4[6];
      piVar7 = piVar4 + 7;
      piVar1 = piVar4 + 8;
      piVar4 = piVar4 + 3;
      uVar9 = (*piVar1 + 1) - *piVar7;
      if ((int)uVar9 < 0) {
        *puVar11 = 0;
      }
      else {
        *puVar11 = uVar9;
      }
      piVar5 = piVar5 + 1;
      *piVar5 = param_5 * iVar3;
      puVar11 = puVar11 + 1;
    } while (piVar4 != param_3 + iVar6 * 3 + -3);
  }
  if (iVar6 < iVar15) {
    piVar5 = aiStack_a4 + iVar6 + 0x3fffffff;
    piVar4 = param_3 + iVar6 * 3;
    puVar11 = local_dc + iVar6 + 0x3fffffff;
    do {
      piVar7 = piVar4 + 3;
      iVar3 = piVar4[8];
      piVar5 = piVar5 + 1;
      *piVar5 = param_5 * piVar4[6];
      uVar9 = (iVar3 + 1) - piVar4[7];
      if ((int)uVar9 < 0) {
        *puVar11 = 0;
      }
      else {
        *puVar11 = uVar9;
      }
      piVar4 = piVar7;
      puVar11 = puVar11 + 1;
    } while (piVar7 != param_3 + (short)cVar2 * 3);
  }
  if (*param_1 == 0) {
    if (0 < iVar8) {
      piVar5 = &iStack_e0;
      iVar3 = 1;
      piVar4 = param_1;
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
        piVar4[6] = iVar3;
        piVar4[7] = 0;
        piVar4[8] = iVar6 + -1;
        if (param_1 + (short)cVar2 * 3 + -3 == piVar4 + 3) break;
        iVar3 = iVar3 * iVar6;
        piVar4 = piVar4 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar8;
    uVar9 = local_dc[iVar15 + -2];
    param_1[1] = 0;
    iVar6 = param_5 * uVar9 * param_1[(iVar15 + -2) * 3 + 6];
    iVar3 = FUN_000229a8(iVar6,1);
    *param_1 = iVar3;
    if (iVar6 == 0) {
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
  }
  else {
    if ((char)param_1[4] != iVar8) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINVAL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar8);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINVAL");
    }
  }
  if (0 < iVar8) {
    iVar3 = 0;
    puVar11 = &local_11c;
    piVar5 = &iStack_68;
    piVar4 = &iStack_e0;
    piVar7 = param_1;
    do {
      iVar6 = piVar7[6];
      piVar4 = piVar4 + 1;
      iVar15 = *piVar4;
      puVar11 = puVar11 + 1;
      *puVar11 = 0;
      piVar5 = piVar5 + 1;
      *piVar5 = param_5 * iVar6;
      if (iVar15 < 1) {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar7 = piVar7 + 3;
    } while (iVar3 != iVar8);
  }
  __s = (void *)*param_1;
  uVar10 = (iVar13 + 1) - iVar14;
  local_11c = uVar10 & ~((int)uVar10 >> 0x1f);
  pvVar12 = (void *)*param_3;
  uVar9 = local_118[0];
LAB_0007e5dc:
  if (0 < (int)uVar10) goto LAB_0007e65a;
  do {
    memset(__s,0xff,param_5);
    while( true ) {
      uVar9 = uVar9 + 1;
      pvVar12 = (void *)((int)pvVar12 + aiStack_a4[1]);
      __s = (void *)((int)__s + local_64[0]);
      if (uVar9 != local_dc[0]) goto LAB_0007e5dc;
      iVar6 = (int)pvVar12 - aiStack_a4[1] * uVar9;
      iVar3 = (int)__s - local_64[0] * uVar9;
      if (iVar8 < 2) {
        return;
      }
      puVar11 = local_118;
      piVar5 = local_64;
      puVar18 = local_dc;
      iVar15 = 1;
      piVar4 = aiStack_a4 + 2;
      while( true ) {
        piVar5 = piVar5 + 1;
        puVar18 = puVar18 + 1;
        puVar11 = puVar11 + 1;
        uVar17 = *puVar18;
        uVar9 = *puVar11 + 1;
        iVar14 = *piVar4;
        iVar13 = *piVar5;
        pvVar12 = (void *)(iVar6 + iVar14);
        *puVar11 = uVar9;
        __s = (void *)(iVar3 + iVar13);
        if (uVar9 != uVar17) break;
        iVar15 = iVar15 + 1;
        *puVar11 = 0;
        iVar6 = (int)pvVar12 - uVar9 * iVar14;
        iVar3 = (int)__s - uVar9 * iVar13;
        piVar4 = piVar4 + 1;
        if (iVar15 == iVar8) {
          return;
        }
      }
      uVar9 = 0;
      if ((int)uVar10 < 1) break;
LAB_0007e65a:
      uVar17 = local_11c;
      iVar3 = 0;
      __s1 = pvVar12;
      __s2 = pvVar12;
      while( true ) {
        iVar3 = iVar3 + 1;
        __s1 = (void *)((int)__s1 + param_5 * iVar16);
        if ((int)uVar17 <= iVar3) break;
        iVar6 = memcmp(__s1,__s2,param_5);
        __s2 = (void *)((uint)__s2 & ~(iVar6 >> 0x20));
        if (iVar6 < 0) {
          __s2 = __s1;
        }
      }
      memcpy(__s,__s2,param_5);
    }
  } while( true );
}
