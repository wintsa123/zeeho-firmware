// 功能：实现 _gfortran_maxloc0_4_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、memcmp，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_maxloc0_4_s1
// 地址：0x7486c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc0_4_s1(undefined4 *param_1,int *param_2,int param_3,size_t param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  void *__s2;
  void *__s1;
  undefined4 *puVar13;
  bool bVar14;
  int *local_100;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar10 = (int)(char)param_2[4];
  if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_100 = (int *)*param_1;
  if (local_100 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[6] = 1;
    param_1[8] = iVar10 + -1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_100 = (int *)FUN_000229a8(iVar10,4);
    *param_1 = local_100;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    local_100 = (int *)*param_1;
  }
  iVar11 = param_1[6];
  piVar3 = &iStack_68;
  piVar2 = &iStack_a4;
  puVar13 = &uStack_e0;
  piVar4 = param_2;
  iVar8 = 0;
  while( true ) {
    iVar1 = piVar4[6];
    iVar9 = piVar4[7];
    iVar6 = piVar4[8];
    puVar13 = puVar13 + 1;
    *puVar13 = 0;
    iVar9 = (iVar6 + 1) - iVar9;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar9;
    piVar3 = piVar3 + 1;
    *piVar3 = param_4 * iVar1;
    if (iVar9 < 1) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        *local_100 = 0;
        local_100 = local_100 + iVar11;
      } while (iVar10 != iVar8);
      return;
    }
    piVar4 = piVar4 + 3;
    if (iVar10 == iVar8 + 1) break;
    iVar8 = iVar8 + 1;
  }
  pvVar12 = (void *)*param_2;
  iVar1 = 0;
  piVar2 = local_100;
  do {
    bVar14 = iVar8 != iVar1;
    *piVar2 = 1;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + iVar11;
  } while (bVar14);
  if (pvVar12 == (void *)0x0) {
    return;
  }
  __s2 = (void *)0x0;
  do {
    iVar1 = local_dc[0];
    __s1 = pvVar12;
    do {
      iVar6 = local_dc[0];
      if (__s2 == (void *)0x0) {
LAB_000749ac:
        piVar2 = local_dc;
        piVar3 = local_100;
        iVar9 = iVar6;
        while( true ) {
          piVar2 = piVar2 + 1;
          *piVar3 = iVar9 + 1;
          piVar3 = piVar3 + iVar11;
          if (local_dc + iVar10 == piVar2) break;
          iVar9 = *piVar2;
        }
        __s2 = __s1;
      }
      else if (param_3 == 0) {
        iVar9 = memcmp(__s1,__s2,param_4);
        if (0 < iVar9) goto LAB_000749ac;
      }
      else {
        iVar9 = memcmp(__s1,__s2,param_4);
        if (-1 < iVar9) goto LAB_000749ac;
      }
      local_dc[0] = iVar6 + 1;
      __s1 = (void *)((int)__s1 + local_64[0]);
    } while (local_dc[0] != local_a0[0]);
    iVar9 = 0;
    pvVar12 = (void *)(local_64[0] * (local_a0[0] - iVar1) + (int)pvVar12);
    piVar3 = local_dc;
    iVar1 = local_64[0];
    iVar6 = local_a0[0];
    piVar2 = local_64;
    do {
      piVar2 = piVar2 + 1;
      bVar14 = iVar9 == iVar8;
      iVar5 = iVar6 * iVar1;
      iVar9 = iVar9 + 1;
      piVar4 = piVar3 + 1;
      *piVar3 = 0;
      if (bVar14) {
        return;
      }
      iVar7 = *piVar4;
      iVar6 = local_a0[iVar9];
      iVar1 = *piVar2;
      *piVar4 = iVar7 + 1;
      pvVar12 = (void *)((int)pvVar12 + (iVar1 - iVar5));
      piVar3 = piVar4;
    } while (iVar7 + 1 == iVar6);
  } while( true );
}
