// 功能：实现 _gfortran_minval0_s4：中止执行流程或报告断言失败；调用 _gfortran_runtime_error、__assert_fail、memset、memcpy、FUN_000a0344，使用字符串 "Rank of array needs to be > 0"，并访问全局量 LAB_0007cffa，根据条件分支处理。
// 名称：_gfortran_minval0_s4
// 地址：0x7cf08
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minval0_s4(void *param_1,int param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int iVar11;
  void *pvVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  cVar1 = *(char *)(param_3 + 4);
  if (cVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (param_2 != param_4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("xlen == len",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/generated/minval0_s4.c"
                  ,0x44,"minval0_s4");
  }
  puVar9 = &uStack_e0;
  memset(param_1,0xff,param_4 << 2);
  piVar14 = &iStack_68;
  piVar13 = &iStack_a4;
  puVar5 = param_3;
  iVar11 = 0;
  while( true ) {
    iVar4 = puVar5[6];
    iVar2 = puVar5[7];
    iVar6 = puVar5[8];
    puVar9 = puVar9 + 1;
    *puVar9 = 0;
    iVar2 = (iVar6 + 1) - iVar2;
    piVar13 = piVar13 + 1;
    *piVar13 = iVar2;
    piVar14 = piVar14 + 1;
    *piVar14 = param_4 * iVar4;
    if (iVar2 < 1) {
      return;
    }
    puVar5 = puVar5 + 3;
    if ((int)cVar1 == iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  pvVar10 = (void *)*param_3;
  pvVar12 = param_1;
  if (pvVar10 == (void *)0x0) {
LAB_0007cffa:
    memcpy(param_1,pvVar12,param_4 << 2);
    return;
  }
  do {
    iVar2 = local_dc[0];
    pvVar7 = pvVar10;
    do {
      iVar6 = local_dc[0] + 1;
      iVar4 = FUN_000a0344(pvVar7,pvVar12,param_4);
      pvVar12 = (void *)((uint)pvVar12 & ~(iVar4 >> 0x20));
      if (iVar4 < 0) {
        pvVar12 = pvVar7;
      }
      pvVar7 = (void *)((int)pvVar7 + local_64[0] * 4);
      local_dc[0] = iVar6;
    } while (local_a0[0] != iVar6);
    iVar6 = 0;
    pvVar10 = (void *)(local_64[0] * 4 * (local_a0[0] - iVar2) + (int)pvVar10);
    iVar2 = local_a0[0];
    iVar4 = local_64[0];
    piVar13 = local_dc;
    do {
      piVar13 = piVar13 + 1;
      bVar15 = iVar6 == iVar11;
      piVar13[-1] = 0;
      iVar3 = iVar2 * iVar4;
      iVar6 = iVar6 + 1;
      if (bVar15) goto LAB_0007cffa;
      iVar4 = local_64[iVar6];
      iVar8 = *piVar13;
      iVar2 = local_a0[iVar6];
      *piVar13 = iVar8 + 1;
      pvVar10 = (void *)((int)pvVar10 + (iVar4 - iVar3) * 4);
    } while (iVar8 + 1 == iVar2);
  } while( true );
}
