// 功能：实现 _gfortran_minval1_s4：中止执行流程或报告断言失败；调用 __assert_fail、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、memset，使用字符串 "xlen == string_len"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_minval1_s4
// 地址：0x7ed88
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minval1_s4(int *param_1,int param_2,uint *param_3,int *param_4,int param_5)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  size_t __n;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  void *pvVar15;
  void *pvVar16;
  uint *puVar17;
  void *pvVar18;
  void *__src;
  int iVar19;
  int iVar20;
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
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/minval1_s4.c"
                  ,0x42,"minval1_s4");
  }
  cVar2 = (char)param_3[4];
  iVar19 = (int)cVar2;
  iVar7 = *param_4;
  iVar20 = iVar19 + -1;
  iVar3 = iVar7 + -1;
  if (iVar19 < iVar7 || iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINVAL intrinsic: is %ld, should be between 1 and %ld",
               iVar7,iVar19);
  }
  uVar11 = param_3[iVar3 * 3 + 8];
  uVar12 = param_3[iVar3 * 3 + 7];
  uVar13 = param_3[iVar3 * 3 + 6];
  if (iVar3 != 0) {
    piVar6 = aiStack_a4;
    puVar8 = param_3;
    puVar17 = local_dc;
    do {
      uVar4 = puVar8[6];
      puVar9 = puVar8 + 7;
      puVar1 = puVar8 + 8;
      puVar8 = puVar8 + 3;
      uVar14 = (*puVar1 + 1) - *puVar9;
      if ((int)uVar14 < 0) {
        *puVar17 = 0;
      }
      else {
        *puVar17 = uVar14;
      }
      piVar6 = piVar6 + 1;
      *piVar6 = param_5 * uVar4;
      puVar17 = puVar17 + 1;
    } while (param_3 + iVar7 * 3 + -3 != puVar8);
  }
  if (iVar7 < iVar19) {
    piVar6 = aiStack_a4 + iVar7 + 0x3fffffff;
    puVar8 = param_3 + iVar7 * 3;
    puVar17 = local_dc + iVar7 + 0x3fffffff;
    do {
      puVar9 = puVar8 + 3;
      uVar4 = puVar8[8];
      piVar6 = piVar6 + 1;
      *piVar6 = param_5 * puVar8[6];
      uVar4 = (uVar4 + 1) - puVar8[7];
      if ((int)uVar4 < 0) {
        *puVar17 = 0;
      }
      else {
        *puVar17 = uVar4;
      }
      puVar8 = puVar9;
      puVar17 = puVar17 + 1;
    } while (param_3 + (short)cVar2 * 3 != puVar9);
  }
  if (*param_1 == 0) {
    if (0 < iVar20) {
      piVar6 = &iStack_e0;
      iVar3 = 1;
      piVar5 = param_1;
      while( true ) {
        piVar6 = piVar6 + 1;
        iVar7 = *piVar6;
        piVar5[6] = iVar3;
        piVar5[7] = 0;
        piVar5[8] = iVar7 + -1;
        if (param_1 + (short)cVar2 * 3 + -3 == piVar5 + 3) break;
        iVar3 = iVar3 * iVar7;
        piVar5 = piVar5 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar20;
    uVar4 = local_dc[iVar19 + -2];
    param_1[1] = 0;
    iVar7 = param_5 * uVar4 * param_1[(iVar19 + -2) * 3 + 6];
    iVar3 = FUN_000229a8(iVar7,4);
    *param_1 = iVar3;
    if (iVar7 == 0) {
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
  }
  else {
    if ((char)param_1[4] != iVar20) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINVAL intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar20);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINVAL");
    }
  }
  if (0 < iVar20) {
    iVar3 = 0;
    puVar8 = &local_11c;
    piVar6 = &iStack_68;
    piVar5 = &iStack_e0;
    piVar10 = param_1;
    do {
      iVar7 = piVar10[6];
      piVar5 = piVar5 + 1;
      iVar19 = *piVar5;
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      piVar6 = piVar6 + 1;
      *piVar6 = param_5 * iVar7;
      if (iVar19 < 1) {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar10 = piVar10 + 3;
    } while (iVar3 != iVar20);
  }
  uVar12 = (uVar11 + 1) - uVar12;
  __n = param_5 * 4;
  local_11c = uVar12 & ~((int)uVar12 >> 0x1f);
  pvVar15 = (void *)*param_3;
  pvVar18 = (void *)*param_1;
  uVar11 = local_118[0];
LAB_0007eee8:
  if (0 < (int)uVar12) goto LAB_0007ef7a;
  do {
    memset(pvVar18,0xff,__n);
    while( true ) {
      uVar11 = uVar11 + 1;
      pvVar15 = (void *)((int)pvVar15 + aiStack_a4[1] * 4);
      pvVar18 = (void *)((int)pvVar18 + local_64[0] * 4);
      if (uVar11 != local_dc[0]) goto LAB_0007eee8;
      pvVar15 = (void *)((int)pvVar15 + aiStack_a4[1] * uVar11 * -4);
      pvVar18 = (void *)((int)pvVar18 + local_64[0] * uVar11 * -4);
      if (iVar20 < 2) {
        return;
      }
      puVar8 = local_118;
      piVar6 = local_64;
      puVar17 = local_dc;
      iVar3 = 1;
      piVar5 = aiStack_a4 + 2;
      while( true ) {
        piVar6 = piVar6 + 1;
        puVar17 = puVar17 + 1;
        puVar8 = puVar8 + 1;
        uVar4 = *puVar17;
        uVar11 = *puVar8 + 1;
        iVar7 = *piVar5;
        iVar19 = *piVar6;
        *puVar8 = uVar11;
        pvVar15 = (void *)((int)pvVar15 + iVar7 * 4);
        pvVar18 = (void *)((int)pvVar18 + iVar19 * 4);
        if (uVar11 != uVar4) break;
        iVar3 = iVar3 + 1;
        *puVar8 = 0;
        pvVar15 = (void *)((int)pvVar15 + uVar11 * iVar7 * -4);
        pvVar18 = (void *)((int)pvVar18 + uVar11 * iVar19 * -4);
        piVar5 = piVar5 + 1;
        if (iVar3 == iVar20) {
          return;
        }
      }
      uVar11 = 0;
      if ((int)uVar12 < 1) break;
LAB_0007ef7a:
      uVar4 = local_11c;
      iVar3 = 0;
      pvVar16 = pvVar15;
      __src = pvVar15;
      do {
        iVar3 = iVar3 + 1;
        iVar7 = FUN_000a0344(pvVar16,__src,param_5);
        __src = (void *)((uint)__src & ~(iVar7 >> 0x20));
        if (iVar7 < 0) {
          __src = pvVar16;
        }
        pvVar16 = (void *)((int)pvVar16 + __n * uVar13);
      } while (iVar3 < (int)uVar4);
      memcpy(pvVar18,__src,__n);
    }
  } while( true );
}
