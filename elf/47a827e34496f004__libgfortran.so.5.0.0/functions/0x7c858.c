// 功能：实现 _gfortran_smaxval0_s1：中止执行流程或报告断言失败；调用 memset、_gfortran_runtime_error、__assert_fail、memcpy、memcmp，使用字符串 "Rank of array needs to be > 0"，并访问全局量 LAB_00021700，根据条件分支处理。
// 名称：_gfortran_smaxval0_s1
// 地址：0x7c858
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_smaxval0_s1
               (void *param_1,size_t param_2,undefined4 *param_3,int *param_4,size_t param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__s1;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int *piVar10;
  void *pvVar11;
  undefined4 *puVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [18];

  if ((param_4 != (int *)0x0) && (*param_4 == 0)) {
    memset(param_1,0,param_5);
    return;
  }
  cVar1 = *(char *)(param_3 + 4);
  if (cVar1 < 1) {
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
  piVar10 = &iStack_68;
  piVar13 = &iStack_a4;
  puVar12 = &uStack_e0;
  iVar7 = 0;
  puVar8 = param_3;
  while( true ) {
    iVar3 = puVar8[6];
    iVar2 = puVar8[7];
    iVar5 = puVar8[8];
    puVar12 = puVar12 + 1;
    *puVar12 = 0;
    iVar2 = (iVar5 + 1) - iVar2;
    piVar13 = piVar13 + 1;
    *piVar13 = iVar2;
    piVar10 = piVar10 + 1;
    *piVar10 = param_5 * iVar3;
    if (iVar2 < 1) {
      return;
    }
    puVar8 = puVar8 + 3;
    if ((int)cVar1 == iVar7 + 1) break;
    iVar7 = iVar7 + 1;
  }
  pvVar9 = (void *)*param_3;
  pvVar11 = param_1;
  if (pvVar9 == (void *)0x0) {
LAB_00021700:
    memcpy(param_1,pvVar11,param_5);
    return;
  }
  do {
    iVar2 = aiStack_dc[0];
    __s1 = pvVar9;
    do {
      iVar5 = aiStack_dc[0] + 1;
      iVar3 = memcmp(__s1,pvVar11,param_5);
      if (0 < iVar3) {
        pvVar11 = __s1;
      }
      __s1 = (void *)((int)__s1 + aiStack_64[0]);
      aiStack_dc[0] = iVar5;
    } while (iVar5 != aiStack_a0[0]);
    pvVar9 = (void *)(aiStack_64[0] * (aiStack_a0[0] - iVar2) + (int)pvVar9);
    iVar5 = 0;
    iVar2 = aiStack_64[0];
    iVar3 = aiStack_a0[0];
    piVar13 = aiStack_dc;
    do {
      piVar13 = piVar13 + 1;
      bVar14 = iVar5 == iVar7;
      iVar6 = iVar3 * iVar2;
      iVar5 = iVar5 + 1;
      piVar13[-1] = 0;
      if (bVar14) {
        goto LAB_00021700;
      }
      iVar4 = *piVar13;
      iVar3 = aiStack_a0[iVar5];
      iVar2 = aiStack_64[iVar5];
      *piVar13 = iVar4 + 1;
      pvVar9 = (void *)((int)pvVar9 + (iVar2 - iVar6));
    } while (iVar4 + 1 == iVar3);
  } while( true );
}
