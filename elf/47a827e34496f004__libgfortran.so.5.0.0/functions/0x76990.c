// 功能：实现 _gfortran_sminloc0_8_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、memcmp，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sminloc0_8_s1
// 地址：0x76990
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminloc0_8_s1
               (undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4,size_t param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  void *__s1;
  int iVar13;
  void *pvVar14;
  void *__s2;
  undefined4 *puVar15;
  bool bVar16;
  int *piStack_100;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar13 = (int)*(char *)(param_2 + 4);
    if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar10 = (undefined8 *)*param_1;
    if (puVar10 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar13 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar10 = (undefined8 *)FUN_000229a8(iVar13,8);
      *param_1 = puVar10;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      puVar10 = (undefined8 *)*param_1;
    }
    iVar8 = param_1[6];
    iVar12 = 0;
    do {
      iVar12 = iVar12 + 1;
      *puVar10 = 0;
      puVar10 = puVar10 + iVar8;
    } while (iVar13 != iVar12);
    return;
  }
  iVar13 = (int)*(char *)(param_2 + 4);
  if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_100 = (int *)*param_1;
  if (piStack_100 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[6] = 1;
    param_1[8] = iVar13 + -1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_100 = (int *)FUN_000229a8(iVar13,8);
    *param_1 = piStack_100;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    piStack_100 = (int *)*param_1;
  }
  iVar8 = param_1[6];
  piVar6 = &iStack_68;
  piVar2 = &iStack_a4;
  puVar15 = &uStack_e0;
  puVar3 = param_2;
  iVar12 = 0;
  while( true ) {
    iVar1 = puVar3[6];
    iVar11 = puVar3[7];
    iVar5 = puVar3[8];
    puVar15 = puVar15 + 1;
    *puVar15 = 0;
    iVar11 = (iVar5 + 1) - iVar11;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar11;
    piVar6 = piVar6 + 1;
    *piVar6 = param_5 * iVar1;
    if (iVar11 < 1) {
      iVar12 = 0;
      do {
        iVar12 = iVar12 + 1;
        piStack_100[0] = 0;
        piStack_100[1] = 0;
        piStack_100 = piStack_100 + iVar8 * 2;
      } while (iVar13 != iVar12);
      return;
    }
    puVar3 = puVar3 + 3;
    if (iVar13 == iVar12 + 1) break;
    iVar12 = iVar12 + 1;
  }
  pvVar14 = (void *)*param_2;
  iVar1 = 0;
  piVar2 = piStack_100;
  do {
    bVar16 = iVar12 != iVar1;
    *piVar2 = 1;
    piVar2[1] = 0;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + iVar8 * 2;
  } while (bVar16);
  if (pvVar14 == (void *)0x0) {
    return;
  }
  __s2 = (void *)0x0;
  do {
    iVar1 = aiStack_dc[0];
    __s1 = pvVar14;
    do {
      iVar5 = aiStack_dc[0];
      if (__s2 == (void *)0x0) {
LAB_00076696:
        piVar2 = aiStack_dc;
        iVar11 = iVar5;
        piVar6 = piStack_100;
        while( true ) {
          piVar2 = piVar2 + 1;
          *piVar6 = iVar11 + 1;
          piVar6[1] = iVar11 + 1 >> 0x1f;
          piVar6 = piVar6 + iVar8 * 2;
          if (aiStack_dc + iVar13 == piVar2) break;
          iVar11 = *piVar2;
        }
        __s2 = __s1;
      }
      else if (param_4 == 0) {
        iVar11 = memcmp(__s1,__s2,param_5);
        if (iVar11 < 0) goto LAB_00076696;
      }
      else {
        iVar11 = memcmp(__s1,__s2,param_5);
        if (iVar11 < 1) goto LAB_00076696;
      }
      aiStack_dc[0] = iVar5 + 1;
      __s1 = (void *)((int)__s1 + aiStack_64[0]);
    } while (aiStack_dc[0] != aiStack_a0[0]);
    iVar11 = 0;
    pvVar14 = (void *)(aiStack_64[0] * (aiStack_a0[0] - iVar1) + (int)pvVar14);
    piVar6 = aiStack_dc;
    iVar1 = aiStack_64[0];
    iVar5 = aiStack_a0[0];
    piVar2 = aiStack_64;
    do {
      piVar2 = piVar2 + 1;
      bVar16 = iVar11 == iVar12;
      iVar4 = iVar5 * iVar1;
      iVar11 = iVar11 + 1;
      piVar7 = piVar6 + 1;
      *piVar6 = 0;
      if (bVar16) {
        return;
      }
      iVar9 = *piVar7;
      iVar5 = aiStack_a0[iVar11];
      iVar1 = *piVar2;
      *piVar7 = iVar9 + 1;
      pvVar14 = (void *)((int)pvVar14 + (iVar1 - iVar4));
      piVar6 = piVar7;
    } while (iVar9 + 1 == iVar5);
  } while( true );
}
