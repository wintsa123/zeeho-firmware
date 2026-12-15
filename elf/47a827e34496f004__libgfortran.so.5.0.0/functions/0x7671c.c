// 功能：实现 _gfortran_mminloc0_8_s1：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、memcmp、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_8_s1
// 地址：0x7671c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mminloc0_8_s1
               (int *param_1,int *param_2,undefined4 *param_3,int param_4,size_t param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  char *pcVar14;
  int iVar15;
  int *piVar16;
  void *pvVar17;
  char *pcVar18;
  void *__s1;
  bool bVar19;
  int iStack_11c;
  int local_118 [5];
  int iStack_104;
  int *piStack_100;
  int iStack_fc;
  int iStack_f8;
  void *pvStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int iStack_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar15 = (int)(char)param_2[4];
    iStack_104 = param_4;
    if (iVar15 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_100 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[6] = 1;
      param_1[8] = iVar15 + -1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_100 = (int *)FUN_000229a8(iVar15,8);
      *param_1 = (int)piStack_100;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      piStack_100 = (int *)*param_1;
    }
    iVar2 = param_1[6];
    piVar16 = &iStack_68;
    piVar5 = &iStack_a4;
    piVar1 = &iStack_e0;
    piVar6 = param_2;
    iStack_e4 = 0;
    while( true ) {
      iVar10 = piVar6[6];
      iVar4 = piVar6[7];
      iVar3 = piVar6[8];
      piVar1 = piVar1 + 1;
      *piVar1 = 0;
      iVar4 = (iVar3 + 1) - iVar4;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar4;
      piVar16 = piVar16 + 1;
      *piVar16 = param_5 * iVar10;
      if (iVar4 < 1) {
        iVar10 = 0;
        do {
          iVar10 = iVar10 + 1;
          piStack_100[0] = 0;
          piStack_100[1] = 0;
          piStack_100 = piStack_100 + iVar2 * 2;
        } while (iVar15 != iVar10);
        return;
      }
      piVar6 = piVar6 + 3;
      if (iVar15 == iStack_e4 + 1) break;
      iStack_e4 = iStack_e4 + 1;
    }
    pvVar13 = (void *)*param_2;
    iVar10 = 0;
    piVar1 = piStack_100;
    do {
      bVar19 = iStack_e4 != iVar10;
      *piVar1 = 1;
      piVar1[1] = 0;
      iVar10 = iVar10 + 1;
      piVar1 = piVar1 + iVar2 * 2;
    } while (bVar19);
    if (pvVar13 == (void *)0x0) {
      return;
    }
    pvVar17 = (void *)0x0;
    iStack_fc = local_64[0];
    piStack_f0 = local_dc;
    piStack_ec = local_64 + 1;
    piStack_e8 = local_a0;
    do {
      iVar10 = iStack_fc;
      pvStack_f4 = pvVar13;
      iStack_f8 = local_dc[0];
      do {
        iVar3 = local_dc[0];
        if (pvVar17 == (void *)0x0) {
LAB_00076696:
          piVar1 = local_dc;
          iVar4 = iVar3;
          piVar5 = piStack_100;
          while( true ) {
            piVar1 = piVar1 + 1;
            *piVar5 = iVar4 + 1;
            piVar5[1] = iVar4 + 1 >> 0x1f;
            piVar5 = piVar5 + iVar2 * 2;
            if (local_dc + iVar15 == piVar1) break;
            iVar4 = *piVar1;
          }
          pvVar17 = pvVar13;
        }
        else if (iStack_104 == 0) {
          iVar4 = memcmp(pvVar13,pvVar17,param_5);
          if (iVar4 < 0) goto LAB_00076696;
        }
        else {
          iVar4 = memcmp(pvVar13,pvVar17,param_5);
          if (iVar4 < 1) goto LAB_00076696;
        }
        local_dc[0] = iVar3 + 1;
        pvVar13 = (void *)((int)pvVar13 + iVar10);
      } while (local_dc[0] != local_a0[0]);
      iVar4 = 0;
      pvVar13 = (void *)(iStack_fc * (local_a0[0] - iStack_f8) + (int)pvStack_f4);
      piVar1 = piStack_f0;
      iVar10 = iStack_fc;
      iVar3 = local_a0[0];
      piVar5 = piStack_ec;
      do {
        bVar19 = iVar4 == iStack_e4;
        iVar7 = iVar3 * iVar10;
        iVar4 = iVar4 + 1;
        piVar16 = piVar1 + 1;
        *piVar1 = 0;
        if (bVar19) {
          return;
        }
        iVar11 = *piVar16;
        iVar3 = piStack_e8[iVar4];
        iVar10 = *piVar5;
        *piVar16 = iVar11 + 1;
        pvVar13 = (void *)((int)pvVar13 + (iVar10 - iVar7));
        piVar1 = piVar16;
        piVar5 = piVar5 + 1;
      } while (iVar11 + 1 == iVar3);
    } while( true );
  }
  iVar15 = (int)(char)param_2[4];
  if (iVar15 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar15 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar2 = FUN_000229a8(iVar15,8);
    *param_1 = iVar2;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
  }
  iVar2 = param_3[2];
  pcVar14 = (char *)*param_3;
  bVar19 = (iVar2 - 4U & 0xfffffffb) == 0;
  if ((bVar19 || iVar2 != 1) && (!bVar19 && iVar2 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  iVar10 = param_1[6];
  piVar5 = &iStack_a4;
  piVar6 = &iStack_68;
  piVar16 = &iStack_e0;
  param_1 = (int *)*param_1;
  piVar1 = &iStack_11c;
  piVar8 = param_2;
  iStack_11c = 0;
  while( true ) {
    iVar3 = piVar8[6];
    iVar7 = param_3[6];
    iVar11 = piVar8[8];
    piVar1 = piVar1 + 1;
    *piVar1 = 0;
    iVar4 = piVar8[7];
    piVar5 = piVar5 + 1;
    *piVar5 = param_5 * iVar3;
    iVar4 = (iVar11 + 1) - iVar4;
    piVar16 = piVar16 + 1;
    *piVar16 = iVar4;
    piVar6 = piVar6 + 1;
    *piVar6 = iVar2 * iVar7;
    if (iVar4 < 1) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        param_1[0] = 0;
        param_1[1] = 0;
        param_1 = param_1 + iVar10 * 2;
      } while (iVar15 != iVar2);
      return;
    }
    piVar8 = piVar8 + 3;
    param_3 = param_3 + 3;
    if (iVar15 == iStack_11c + 1) break;
    iStack_11c = iStack_11c + 1;
  }
  iVar2 = 0;
  pvVar13 = (void *)*param_2;
  piVar1 = param_1;
  do {
    bVar19 = iStack_11c != iVar2;
    piVar1[0] = 0;
    piVar1[1] = 0;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + iVar10 * 2;
  } while (bVar19);
  if (pvVar13 == (void *)0x0) {
    return;
  }
  pvVar17 = (void *)0x0;
  do {
    iVar2 = local_118[0];
    pcVar18 = pcVar14;
    __s1 = pvVar13;
    do {
      iVar3 = local_118[0];
      if (*pcVar18 == '\0') goto LAB_00076838;
      if (pvVar17 == (void *)0x0) {
LAB_00076868:
        piVar1 = local_118;
        iVar4 = iVar3;
        piVar5 = param_1;
        while( true ) {
          piVar1 = piVar1 + 1;
          *piVar5 = iVar4 + 1;
          piVar5[1] = iVar4 + 1 >> 0x1f;
          piVar5 = piVar5 + iVar10 * 2;
          if (local_118 + iVar15 == piVar1) break;
          iVar4 = *piVar1;
        }
        pvVar17 = __s1;
      }
      else if (param_4 == 0) {
        iVar4 = memcmp(__s1,pvVar17,param_5);
        if (iVar4 < 0) goto LAB_00076868;
      }
      else {
        iVar4 = memcmp(__s1,pvVar17,param_5);
        if (iVar4 < 1) goto LAB_00076868;
      }
LAB_00076838:
      local_118[0] = iVar3 + 1;
      pcVar18 = pcVar18 + local_64[0];
      __s1 = (void *)((int)__s1 + local_a0[0]);
    } while (local_118[0] != local_dc[0]);
    pvVar13 = (void *)((local_dc[0] - iVar2) * local_a0[0] + (int)pvVar13);
    pcVar14 = pcVar14 + (local_dc[0] - iVar2) * local_64[0];
    iVar7 = 0;
    piVar5 = local_118;
    iVar2 = local_64[0];
    iVar3 = local_a0[0];
    iVar4 = local_dc[0];
    piVar1 = local_a0;
    do {
      piVar1 = piVar1 + 1;
      bVar19 = iVar7 == iStack_11c;
      iVar12 = iVar4 * iVar3;
      iVar7 = iVar7 + 1;
      iVar11 = iVar2 * iVar4;
      piVar16 = piVar5 + 1;
      *piVar5 = 0;
      if (bVar19) {
        return;
      }
      iVar9 = *piVar16;
      iVar4 = local_dc[iVar7];
      iVar3 = *piVar1;
      iVar2 = local_64[iVar7];
      *piVar16 = iVar9 + 1;
      pvVar13 = (void *)((int)pvVar13 + (iVar3 - iVar12));
      pcVar14 = pcVar14 + (iVar2 - iVar11);
      piVar5 = piVar16;
    } while (iVar9 + 1 == iVar4);
  } while( true );
}
