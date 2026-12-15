// 功能：实现 _gfortran_mminval0_s4：中止执行流程或报告断言失败；调用 _gfortran_minval0_s4、_gfortran_runtime_error、__assert_fail、memset、memcpy，使用字符串 "Rank of array needs to be > 0"，并访问全局量 LAB_0007d1e0，根据条件分支处理。
// 名称：_gfortran_mminval0_s4
// 地址：0x7d040
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminval0_s4
               (void *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  char cVar1;
  size_t *psVar2;
  size_t *psVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  char *pcVar9;
  int iVar10;
  void *pvVar11;
  int *piVar12;
  void *pvVar13;
  char *pcVar14;
  int iVar15;
  void *pvVar16;
  int iVar17;
  size_t sVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  size_t local_11c;
  size_t local_118 [14];
  int iStack_e0;
  size_t local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_4 == (undefined4 *)0x0) {
    _gfortran_minval0_s4();
  }
  else {
    cVar1 = *(char *)(param_3 + 4);
    if (cVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    if (param_2 != param_5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("xlen == len",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/minval0_s4.c"
                    ,0xa3,"mminval0_s4");
    }
    local_11c = param_2 << 2;
    memset(param_1,0xff,local_11c);
    iVar17 = param_4[2];
    pcVar14 = (char *)*param_4;
    bVar21 = (iVar17 - 4U & 0xfffffffb) == 0;
    if ((bVar21 || iVar17 != 1) && (!bVar21 && iVar17 != 2)) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Funny sized logical array");
    }
    piVar20 = &iStack_a4;
    piVar19 = &iStack_68;
    piVar12 = &iStack_e0;
    psVar2 = &local_11c;
    puVar5 = param_3;
    iVar15 = 0;
    while( true ) {
      iVar7 = puVar5[6];
      iVar4 = param_4[6];
      iVar6 = (puVar5[8] + 1) - puVar5[7];
      psVar2 = psVar2 + 1;
      *psVar2 = 0;
      piVar12 = piVar12 + 1;
      *piVar12 = iVar6;
      piVar20 = piVar20 + 1;
      *piVar20 = param_5 * iVar7;
      piVar19 = piVar19 + 1;
      *piVar19 = iVar17 * iVar4;
      if (iVar6 < 1) break;
      puVar5 = puVar5 + 3;
      param_4 = param_4 + 3;
      if ((int)cVar1 == iVar15 + 1) {
        pvVar13 = (void *)*param_3;
        pvVar16 = param_1;
        if (pvVar13 == (void *)0x0) {
LAB_0007d1e0:
          memcpy(param_1,pvVar16,local_11c);
          return;
        }
        do {
          sVar18 = local_118[0];
          pcVar9 = pcVar14;
          pvVar11 = pvVar13;
          while( true ) {
            sVar8 = local_118[0] + 1;
            if (*pcVar9 != '\0') {
              iVar17 = FUN_000a0344(pvVar11,pvVar16,param_5);
              pvVar16 = (void *)((uint)pvVar16 & ~(iVar17 >> 0x20));
              if (iVar17 < 0) {
                pvVar16 = pvVar11;
              }
            }
            local_118[0] = sVar8;
            if (local_dc[0] == sVar8) break;
            pvVar11 = (void *)((int)pvVar11 + local_a0[0] * 4);
            pcVar9 = pcVar9 + local_64[0];
          }
          iVar6 = 0;
          pvVar13 = (void *)(local_a0[0] * 4 * (local_dc[0] - sVar18) + (int)pvVar13);
          pcVar14 = pcVar14 + local_64[0] * (local_dc[0] - sVar18);
          psVar2 = local_118;
          iVar17 = local_64[0];
          iVar4 = local_a0[0];
          sVar18 = local_dc[0];
          do {
            bVar21 = iVar6 == iVar15;
            psVar3 = psVar2 + 1;
            *psVar2 = 0;
            iVar10 = sVar18 * iVar4;
            iVar6 = iVar6 + 1;
            iVar7 = iVar17 * sVar18;
            if (bVar21) {
              goto LAB_0007d1e0;
            }
            sVar18 = local_dc[iVar6];
            iVar17 = local_64[iVar6];
            iVar4 = local_a0[iVar6];
            sVar8 = *psVar3;
            pcVar14 = pcVar14 + (iVar17 - iVar7);
            *psVar3 = sVar8 + 1;
            pvVar13 = (void *)((int)pvVar13 + (iVar4 - iVar10) * 4);
            psVar2 = psVar3;
          } while (sVar8 + 1 == sVar18);
        } while( true );
      }
      iVar15 = iVar15 + 1;
    }
  }
  return;
}
