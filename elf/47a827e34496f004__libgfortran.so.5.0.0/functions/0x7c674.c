// 功能：实现 _gfortran_mmaxval0_s1：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、__assert_fail、memset、memcmp、memcpy，使用字符串 "Rank of array needs to be > 0"，并访问全局量 LAB_0007c62e，根据条件分支处理。
// 名称：_gfortran_mmaxval0_s1
// 地址：0x7c674
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mmaxval0_s1
               (void *param_1,size_t param_2,int *param_3,undefined4 *param_4,size_t param_5)

{
  int iVar1;
  int iVar2;
  void **ppvVar3;
  void **ppvVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int *piVar11;
  void *pvVar12;
  char *pcVar13;
  void *pvVar14;
  void *pvVar15;
  int *piVar16;
  int iVar17;
  void *pvVar18;
  char *pcVar19;
  int *piVar20;
  bool bVar21;
  void *local_11c;
  void *local_118 [9];
  int *piStack_f4;
  int *piStack_f0;
  void **ppvStack_ec;
  int iStack_e8;
  void *pvStack_e4;
  int iStack_e0;
  void *local_dc;
  int aiStack_d8 [13];
  int iStack_a4;
  void *local_a0 [14];
  int iStack_68;
  int local_64 [16];

  local_11c = param_1;
  if (param_4 == (undefined4 *)0x0) {
    iVar2 = param_3[4];
    pvStack_e4 = param_1;
    if ((char)iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    if (param_2 != param_5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("xlen == len",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/maxval0_s1.c"
                    ,0x44,"maxval0_s1");
    }
    memset(param_1,0,param_5);
    piVar16 = &iStack_68;
    piVar20 = &iStack_a4;
    piVar11 = &iStack_e0;
    iVar17 = 0;
    piVar7 = param_3;
    while( true ) {
      iVar6 = piVar7[6];
      iVar1 = piVar7[7];
      iVar8 = piVar7[8];
      piVar11 = piVar11 + 1;
      *piVar11 = 0;
      iVar1 = (iVar8 + 1) - iVar1;
      piVar20 = piVar20 + 1;
      *piVar20 = iVar1;
      piVar16 = piVar16 + 1;
      *piVar16 = param_5 * iVar6;
      if (iVar1 < 1) {
        return;
      }
      piVar7 = piVar7 + 3;
      if ((int)(char)iVar2 == iVar17 + 1) break;
      iVar17 = iVar17 + 1;
    }
    pvVar14 = (void *)*param_3;
    pvVar5 = pvStack_e4;
    if (pvVar14 != (void *)0x0) {
      piStack_f4 = aiStack_d8;
      piStack_f0 = local_64;
      ppvStack_ec = local_a0;
      iStack_e8 = iVar17;
      do {
        pvVar12 = local_dc;
        pvVar15 = pvVar14;
        do {
          pvVar18 = (void *)((int)local_dc + 1);
          iVar2 = memcmp(pvVar15,pvVar5,param_5);
          if (0 < iVar2) {
            pvVar5 = pvVar15;
          }
          pvVar15 = (void *)((int)pvVar15 + local_64[0]);
          local_dc = pvVar18;
        } while (pvVar18 != local_a0[0]);
        pvVar14 = (void *)(local_64[0] * ((int)local_a0[0] - (int)pvVar12) + (int)pvVar14);
        iVar17 = 0;
        iVar2 = local_64[0];
        pvVar12 = local_a0[0];
        piVar11 = piStack_f4;
        do {
          bVar21 = iVar17 == iStack_e8;
          iVar1 = (int)pvVar12 * iVar2;
          iVar17 = iVar17 + 1;
          piVar11[-1] = 0;
          if (bVar21) {
            goto LAB_0007c62e;
          }
          iVar6 = *piVar11;
          pvVar12 = ppvStack_ec[iVar17];
          iVar2 = piStack_f0[iVar17];
          *piVar11 = iVar6 + 1;
          pvVar14 = (void *)((int)pvVar14 + (iVar2 - iVar1));
          piVar11 = piVar11 + 1;
        } while ((void *)(iVar6 + 1) == pvVar12);
      } while( true );
    }
LAB_0007c62e:
    pvVar14 = pvStack_e4;
  }
  else {
    iVar2 = param_3[4];
    if ((char)iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    if (param_2 != param_5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("xlen == len",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/maxval0_s1.c"
                    ,0xa3,"mmaxval0_s1");
    }
    memset(param_1,0,param_2);
    iVar17 = param_4[2];
    pcVar13 = (char *)*param_4;
    bVar21 = (iVar17 - 4U & 0xfffffffb) == 0;
    if ((bVar21 || iVar17 != 1) && (!bVar21 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Funny sized logical array");
    }
    piVar20 = &iStack_a4;
    piVar16 = &iStack_68;
    piVar11 = &iStack_e0;
    ppvVar3 = &local_11c;
    piVar7 = param_3;
    iVar1 = 0;
    while( true ) {
      iVar9 = piVar7[6];
      iVar6 = param_4[6];
      iVar8 = (piVar7[8] + 1) - piVar7[7];
      ppvVar3 = ppvVar3 + 1;
      *ppvVar3 = (void *)0x0;
      piVar11 = piVar11 + 1;
      *piVar11 = iVar8;
      pvVar14 = local_dc;
      piVar20 = piVar20 + 1;
      *piVar20 = param_5 * iVar9;
      piVar16 = piVar16 + 1;
      *piVar16 = iVar17 * iVar6;
      if (iVar8 < 1) {
        return;
      }
      piVar7 = piVar7 + 3;
      param_4 = param_4 + 3;
      if ((int)(char)iVar2 == iVar1 + 1) break;
      iVar1 = iVar1 + 1;
    }
    pvVar12 = (void *)*param_3;
    pvVar5 = local_11c;
    if (pvVar12 != (void *)0x0) {
      do {
        pvVar15 = local_118[0];
        pvVar18 = pvVar12;
        pcVar19 = pcVar13;
        do {
          pvVar10 = (void *)((int)local_118[0] + 1);
          if (*pcVar19 != '\0') {
            iVar2 = memcmp(pvVar18,pvVar5,param_5);
            if (0 < iVar2) {
              pvVar5 = pvVar18;
            }
          }
          pvVar18 = (void *)((int)pvVar18 + (int)local_a0[0]);
          pcVar19 = pcVar19 + local_64[0];
          local_118[0] = pvVar10;
        } while (pvVar14 != pvVar10);
        iVar17 = 0;
        pvVar12 = (void *)(((int)pvVar14 - (int)pvVar15) * (int)local_a0[0] + (int)pvVar12);
        pcVar13 = pcVar13 + ((int)pvVar14 - (int)pvVar15) * local_64[0];
        ppvVar3 = local_118;
        iVar2 = local_64[0];
        pvVar15 = local_a0[0];
        pvVar18 = pvVar14;
        do {
          bVar21 = iVar17 == iVar1;
          ppvVar4 = ppvVar3 + 1;
          *ppvVar3 = (void *)0x0;
          iVar8 = (int)pvVar18 * (int)pvVar15;
          iVar17 = iVar17 + 1;
          iVar6 = iVar2 * (int)pvVar18;
          if (bVar21) {
            goto LAB_0007c7ee;
          }
          pvVar10 = *ppvVar4;
          pvVar18 = (&local_dc)[iVar17];
          pvVar15 = local_a0[iVar17];
          iVar2 = local_64[iVar17];
          *ppvVar4 = (void *)((int)pvVar10 + 1);
          pvVar12 = (void *)((int)pvVar12 + ((int)pvVar15 - iVar8));
          pcVar13 = pcVar13 + (iVar2 - iVar6);
          ppvVar3 = ppvVar4;
        } while ((void *)((int)pvVar10 + 1) == pvVar18);
      } while( true );
    }
LAB_0007c7ee:
    pvVar14 = local_11c;
  }
  memcpy(pvVar14,pvVar5,param_5);
  return;
}
