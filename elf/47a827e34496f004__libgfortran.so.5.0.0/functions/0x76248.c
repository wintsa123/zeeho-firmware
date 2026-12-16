// 功能：实现 _gfortran_mminloc0_4_s4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_000a0344、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mminloc0_4_s4
// 地址：0x76248
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mminloc0_4_s4(int *param_1,int *param_2,undefined4 *param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int **ppiVar4;
  int iVar5;
  int iVar6;
  int **ppiVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  int local_148;
  int *local_11c;
  int *local_118 [4];
  int iStack_108;
  int *piStack_104;
  int iStack_100;
  int *piStack_fc;
  int iStack_f8;
  int **ppiStack_f4;
  int iStack_f0;
  int *piStack_ec;
  int **ppiStack_e8;
  int iStack_e4;
  int iStack_e0;
  int *local_dc [14];
  int iStack_a4;
  int *local_a0;
  int aiStack_9c [13];
  int iStack_68;
  int local_64 [16];

  if (param_3 == (undefined4 *)0x0) {
    iVar10 = (int)(char)param_2[4];
    iStack_108 = param_4;
    if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_104 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar10 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_104 = (int *)FUN_000229a8(iVar10,4);
      *param_1 = (int)piStack_104;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      piStack_104 = (int *)*param_1;
    }
    iVar15 = param_1[6];
    piVar1 = &iStack_68;
    piVar16 = &iStack_a4;
    piVar13 = &iStack_e0;
    piVar8 = param_2;
    iStack_e4 = 0;
    while( true ) {
      iVar6 = piVar8[6];
      iVar2 = (piVar8[8] + 1) - piVar8[7];
      piVar13 = piVar13 + 1;
      *piVar13 = 0;
      piVar16 = piVar16 + 1;
      *piVar16 = iVar2;
      piVar1 = piVar1 + 1;
      *piVar1 = param_5 * iVar6;
      if (iVar2 < 1) {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          *piStack_104 = 0;
          piStack_104 = piStack_104 + iVar15;
        } while (iVar10 != iVar6);
        return;
      }
      piVar8 = piVar8 + 3;
      if (iVar10 == iStack_e4 + 1) break;
      iStack_e4 = iStack_e4 + 1;
    }
    iVar2 = *param_2;
    iVar6 = 0;
    piVar13 = piStack_104;
    do {
      bVar17 = iStack_e4 != iVar6;
      *piVar13 = 1;
      iVar6 = iVar6 + 1;
      piVar13 = piVar13 + iVar15;
    } while (bVar17);
    if (iVar2 == 0) {
      return;
    }
    iVar6 = 0;
    ppiStack_f4 = local_dc;
    iStack_f0 = local_64[0];
    piStack_ec = local_64 + 1;
    iStack_100 = local_64[0] << 2;
    ppiStack_e8 = &local_a0;
    do {
      iVar3 = iStack_100;
      iStack_f8 = iVar2;
      piStack_fc = local_dc[0];
      do {
        piVar13 = local_dc[0];
        if (iVar6 == 0) {
LAB_000761cc:
          ppiVar4 = local_dc;
          piVar16 = piStack_104;
          piVar1 = piVar13;
          while( true ) {
            ppiVar4 = ppiVar4 + 1;
            *piVar16 = (int)piVar1 + 1;
            piVar16 = piVar16 + iVar15;
            if (local_dc + iVar10 == ppiVar4) break;
            piVar1 = *ppiVar4;
          }
          iVar6 = iVar2;
        }
        else if (iStack_108 == 0) {
          iVar5 = FUN_000a0344(iVar2,iVar6,param_5);
          if (iVar5 < 0) goto LAB_000761cc;
        }
        else {
          iVar5 = FUN_000a0344(iVar2,iVar6,param_5);
          if (iVar5 < 1) goto LAB_000761cc;
        }
        local_dc[0] = (int *)((int)piVar13 + 1);
        iVar2 = iVar2 + iVar3;
      } while (local_dc[0] != local_a0);
      iVar5 = 0;
      iVar2 = iStack_100 * ((int)local_a0 - (int)piStack_fc) + iStack_f8;
      iVar3 = iStack_f0;
      ppiVar4 = ppiStack_f4;
      piVar13 = local_a0;
      piVar16 = piStack_ec;
      do {
        bVar17 = iVar5 == iStack_e4;
        ppiVar7 = ppiVar4 + 1;
        *ppiVar4 = (int *)0x0;
        iVar9 = (int)piVar13 * iVar3;
        iVar5 = iVar5 + 1;
        if (bVar17) {
          return;
        }
        iVar3 = *piVar16;
        piVar1 = *ppiVar7;
        piVar13 = ppiStack_e8[iVar5];
        *ppiVar7 = (int *)((int)piVar1 + 1);
        iVar2 = iVar2 + (iVar3 - iVar9) * 4;
        ppiVar4 = ppiVar7;
        piVar16 = piVar16 + 1;
      } while ((int *)((int)piVar1 + 1) == piVar13);
    } while( true );
  }
  iVar10 = (int)(char)param_2[4];
  if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar10 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar15 = FUN_000229a8(iVar10,4);
    *param_1 = iVar15;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MINLOC");
  }
  iVar15 = param_3[2];
  pcVar14 = (char *)*param_3;
  bVar17 = (iVar15 - 4U & 0xfffffffb) == 0;
  if ((bVar17 || iVar15 != 1) && (!bVar17 && iVar15 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  iVar2 = param_1[6];
  param_1 = (int *)*param_1;
  piVar1 = &iStack_a4;
  piVar16 = &iStack_68;
  piVar13 = &iStack_e0;
  ppiVar4 = &local_11c;
  piVar8 = param_2;
  iVar6 = 0;
  while( true ) {
    iVar9 = piVar8[8];
    iVar3 = piVar8[6];
    iVar5 = param_3[6];
    ppiVar4 = ppiVar4 + 1;
    *ppiVar4 = (int *)0x0;
    iVar9 = (iVar9 + 1) - piVar8[7];
    piVar16 = piVar16 + 1;
    *piVar16 = iVar15 * iVar5;
    piVar13 = piVar13 + 1;
    *piVar13 = iVar9;
    piVar1 = piVar1 + 1;
    *piVar1 = param_5 * iVar3;
    if (iVar9 < 1) {
      iVar15 = 0;
      do {
        iVar15 = iVar15 + 1;
        *param_1 = 0;
        param_1 = param_1 + iVar2;
      } while (iVar10 != iVar15);
      return;
    }
    piVar8 = piVar8 + 3;
    param_3 = param_3 + 3;
    if (iVar10 == iVar6 + 1) break;
    iVar6 = iVar6 + 1;
  }
  iVar15 = 0;
  iVar3 = *param_2;
  piVar13 = param_1;
  do {
    bVar17 = iVar6 != iVar15;
    *piVar13 = 0;
    iVar15 = iVar15 + 1;
    piVar13 = piVar13 + iVar2;
  } while (bVar17);
  if (iVar3 == 0) {
    return;
  }
  local_11c = aiStack_9c;
  local_148 = 0;
  do {
    piVar13 = local_118[0];
    pcVar11 = pcVar14;
    iVar15 = iVar3;
    do {
      piVar16 = local_118[0];
      if (*pcVar11 == '\0') goto LAB_0007637c;
      if (local_148 == 0) {
LAB_000763ac:
        ppiVar4 = local_118;
        piVar1 = param_1;
        piVar8 = piVar16;
        while( true ) {
          ppiVar4 = ppiVar4 + 1;
          *piVar1 = (int)piVar8 + 1;
          piVar1 = piVar1 + iVar2;
          if (local_118 + iVar10 == ppiVar4) break;
          piVar8 = *ppiVar4;
        }
        local_148 = iVar15;
      }
      else if (param_4 == 0) {
        iVar5 = FUN_000a0344(iVar15,local_148,param_5);
        if (iVar5 < 0) goto LAB_000763ac;
      }
      else {
        iVar5 = FUN_000a0344(iVar15,local_148,param_5);
        if (iVar5 < 1) goto LAB_000763ac;
      }
LAB_0007637c:
      local_118[0] = (int *)((int)piVar16 + 1);
      pcVar11 = pcVar11 + local_64[0];
      iVar15 = iVar15 + (int)local_a0 * 4;
    } while (local_118[0] != local_dc[0]);
    iVar5 = 0;
    iVar3 = (int)local_a0 * 4 * ((int)local_dc[0] - (int)piVar13) + iVar3;
    pcVar14 = pcVar14 + local_64[0] * ((int)local_dc[0] - (int)piVar13);
    ppiVar4 = local_118;
    iVar15 = local_64[0];
    piVar13 = local_a0;
    piVar16 = local_dc[0];
    piVar1 = local_11c;
    do {
      bVar17 = iVar5 == iVar6;
      ppiVar7 = ppiVar4 + 1;
      *ppiVar4 = (int *)0x0;
      iVar12 = (int)piVar16 * (int)piVar13;
      iVar5 = iVar5 + 1;
      iVar9 = iVar15 * (int)piVar16;
      if (bVar17) {
        return;
      }
      piVar8 = *ppiVar7;
      piVar13 = (int *)*piVar1;
      piVar16 = local_dc[iVar5];
      iVar15 = local_64[iVar5];
      *ppiVar7 = (int *)((int)piVar8 + 1);
      iVar3 = iVar3 + ((int)piVar13 - iVar12) * 4;
      pcVar14 = pcVar14 + (iVar15 - iVar9);
      ppiVar4 = ppiVar7;
      piVar1 = piVar1 + 1;
    } while ((int *)((int)piVar8 + 1) == piVar16);
  } while( true );
}
