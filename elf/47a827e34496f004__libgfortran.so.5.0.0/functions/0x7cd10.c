// 功能：实现 _gfortran_mminval0_s1：中止执行流程或报告断言失败；调用 _gfortran_minval0_s1、_gfortran_runtime_error、__assert_fail、memset、memcpy，使用字符串 "Rank of array needs to be > 0"，并访问全局量 LAB_0007ce88，根据条件分支处理。
// 名称：_gfortran_mminval0_s1
// 地址：0x7cd10
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminval0_s1
               (void *param_1,size_t param_2,int *param_3,undefined4 *param_4,size_t param_5)

{
  int iVar1;
  void **ppvVar2;
  void **ppvVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  void *pvVar15;
  char *pcVar16;
  void *pvVar17;
  int *piVar18;
  int *piVar19;
  bool bVar20;
  void *local_11c;
  void *local_118 [14];
  int iStack_e0;
  void *local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  local_11c = param_1;
  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minval0_s1();
  }
  else {
    iVar1 = param_3[4];
    if ((char)iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    if (param_2 != param_5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("xlen == len",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/minval0_s1.c"
                    ,0xa3,"mminval0_s1");
    }
    memset(param_1,0xff,param_2);
    iVar12 = param_4[2];
    pcVar10 = (char *)*param_4;
    bVar20 = (iVar12 - 4U & 0xfffffffb) == 0;
    if ((bVar20 || iVar12 != 1) && (!bVar20 && iVar12 != 2)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Funny sized logical array");
    }
    piVar19 = &iStack_a4;
    piVar18 = &iStack_68;
    piVar11 = &iStack_e0;
    ppvVar2 = &local_11c;
    piVar5 = param_3;
    iVar13 = 0;
    while( true ) {
      iVar7 = piVar5[6];
      iVar4 = param_4[6];
      iVar6 = (piVar5[8] + 1) - piVar5[7];
      ppvVar2 = ppvVar2 + 1;
      *ppvVar2 = (void *)0x0;
      piVar11 = piVar11 + 1;
      *piVar11 = iVar6;
      piVar19 = piVar19 + 1;
      *piVar19 = param_5 * iVar7;
      piVar18 = piVar18 + 1;
      *piVar18 = iVar12 * iVar4;
      if (iVar6 < 1) break;
      piVar5 = piVar5 + 3;
      param_4 = param_4 + 3;
      if ((int)(char)iVar1 == iVar13 + 1) {
        pvVar9 = (void *)*param_3;
        pvVar14 = local_11c;
        if (pvVar9 == (void *)0x0) {
LAB_0007ce88:
          memcpy(local_11c,pvVar14,param_5);
          return;
        }
        do {
          pvVar17 = local_118[0];
          pvVar15 = pvVar9;
          pcVar16 = pcVar10;
          do {
            pvVar8 = (void *)((int)local_118[0] + 1);
            if (*pcVar16 != '\0') {
              iVar1 = memcmp(pvVar15,pvVar14,param_5);
              pvVar14 = (void *)((uint)pvVar14 & ~(iVar1 >> 0x20));
              if (iVar1 < 0) {
                pvVar14 = pvVar15;
              }
            }
            pvVar15 = (void *)((int)pvVar15 + local_a0[0]);
            pcVar16 = pcVar16 + local_64[0];
            local_118[0] = pvVar8;
          } while (local_dc[0] != pvVar8);
          iVar4 = 0;
          pvVar9 = (void *)(((int)local_dc[0] - (int)pvVar17) * local_a0[0] + (int)pvVar9);
          pcVar10 = pcVar10 + ((int)local_dc[0] - (int)pvVar17) * local_64[0];
          ppvVar2 = local_118;
          iVar1 = local_64[0];
          iVar12 = local_a0[0];
          pvVar17 = local_dc[0];
          do {
            bVar20 = iVar4 == iVar13;
            ppvVar3 = ppvVar2 + 1;
            *ppvVar2 = (void *)0x0;
            iVar7 = (int)pvVar17 * iVar12;
            iVar4 = iVar4 + 1;
            iVar6 = iVar1 * (int)pvVar17;
            if (bVar20) {
              goto LAB_0007ce88;
            }
            pvVar15 = *ppvVar3;
            pvVar17 = local_dc[iVar4];
            iVar12 = local_a0[iVar4];
            iVar1 = local_64[iVar4];
            *ppvVar3 = (void *)((int)pvVar15 + 1);
            pvVar9 = (void *)((int)pvVar9 + (iVar12 - iVar7));
            pcVar10 = pcVar10 + (iVar1 - iVar6);
            ppvVar2 = ppvVar3;
          } while ((void *)((int)pvVar15 + 1) == pvVar17);
        } while( true );
      }
      iVar13 = iVar13 + 1;
    }
  }
  return;
}
