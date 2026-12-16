// 功能：实现 _gfortran_mmaxloc0_4_s4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_000a0344、FUN_00022498，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_mmaxloc0_4_s4
// 地址：0x74ee8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void _gfortran_mmaxloc0_4_s4(int *param_1,int *param_2,undefined4 *param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int **ppiVar5;
  int iVar6;
  int iVar7;
  int **ppiVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int *piVar14;
  char *pcVar15;
  int *piVar16;
  bool bVar17;
  int local_144;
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
    iVar12 = (int)(char)param_2[4];
    iStack_108 = param_4;
    if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    piStack_104 = (int *)*param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar12 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      piStack_104 = (int *)FUN_000229a8(iVar12,4);
      *param_1 = (int)piStack_104;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      piStack_104 = (int *)*param_1;
    }
    iVar2 = param_1[6];
    piVar1 = &iStack_68;
    piVar16 = &iStack_a4;
    piVar14 = &iStack_e0;
    piVar9 = param_2;
    iStack_e4 = 0;
    while( true ) {
      iVar7 = piVar9[6];
      iVar10 = (piVar9[8] + 1) - piVar9[7];
      piVar14 = piVar14 + 1;
      *piVar14 = 0;
      piVar16 = piVar16 + 1;
      *piVar16 = iVar10;
      piVar1 = piVar1 + 1;
      *piVar1 = param_5 * iVar7;
      if (iVar10 < 1) {
        iVar7 = 0;
        do {
          iVar7 = iVar7 + 1;
          *piStack_104 = 0;
          piStack_104 = piStack_104 + iVar2;
        } while (iVar12 != iVar7);
        return;
      }
      piVar9 = piVar9 + 3;
      if (iVar12 == iStack_e4 + 1) break;
      iStack_e4 = iStack_e4 + 1;
    }
    iVar10 = *param_2;
    iVar7 = 0;
    piVar14 = piStack_104;
    do {
      bVar17 = iStack_e4 != iVar7;
      *piVar14 = 1;
      iVar7 = iVar7 + 1;
      piVar14 = piVar14 + iVar2;
    } while (bVar17);
    if (iVar10 == 0) {
      return;
    }
    iVar7 = 0;
    ppiStack_f4 = local_dc;
    iStack_f0 = local_64[0];
    piStack_ec = local_64 + 1;
    iStack_100 = local_64[0] << 2;
    ppiStack_e8 = &local_a0;
    do {
      iVar3 = iStack_100;
      iStack_f8 = iVar10;
      piStack_fc = local_dc[0];
      do {
        piVar14 = local_dc[0];
        if (iVar7 == 0) {
LAB_00074e6e:
          ppiVar5 = local_dc;
          piVar16 = piStack_104;
          piVar1 = piVar14;
          while( true ) {
            ppiVar5 = ppiVar5 + 1;
            *piVar16 = (int)piVar1 + 1;
            piVar16 = piVar16 + iVar2;
            if (local_dc + iVar12 == ppiVar5) break;
            piVar1 = *ppiVar5;
          }
          iVar7 = iVar10;
        }
        else if (iStack_108 == 0) {
          iVar4 = FUN_000a0344(iVar10,iVar7,param_5);
          if (0 < iVar4) goto LAB_00074e6e;
        }
        else {
          iVar4 = FUN_000a0344(iVar10,iVar7,param_5);
          if (-1 < iVar4) goto LAB_00074e6e;
        }
        local_dc[0] = (int *)((int)piVar14 + 1);
        iVar10 = iVar10 + iVar3;
      } while (local_dc[0] != local_a0);
      iVar4 = 0;
      iVar10 = iStack_100 * ((int)local_a0 - (int)piStack_fc) + iStack_f8;
      iVar3 = iStack_f0;
      ppiVar5 = ppiStack_f4;
      piVar14 = local_a0;
      piVar16 = piStack_ec;
      do {
        bVar17 = iVar4 == iStack_e4;
        ppiVar8 = ppiVar5 + 1;
        *ppiVar5 = (int *)0x0;
        iVar6 = (int)piVar14 * iVar3;
        iVar4 = iVar4 + 1;
        if (bVar17) {
          return;
        }
        iVar3 = *piVar16;
        piVar1 = *ppiVar8;
        piVar14 = ppiStack_e8[iVar4];
        *ppiVar8 = (int *)((int)piVar1 + 1);
        iVar10 = iVar10 + (iVar3 - iVar6) * 4;
        ppiVar5 = ppiVar8;
        piVar16 = piVar16 + 1;
      } while ((int *)((int)piVar1 + 1) == piVar14);
    } while( true );
  }
  iVar12 = (int)(char)param_2[4];
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar12 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    iVar2 = FUN_000229a8(iVar12,4);
    *param_1 = iVar2;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    FUN_00022498(param_3,param_2,"MASK argument","MAXLOC");
  }
  iVar2 = param_3[2];
  pcVar15 = (char *)*param_3;
  bVar17 = (iVar2 - 4U & 0xfffffffb) == 0;
  if ((bVar17 || iVar2 != 1) && (!bVar17 && iVar2 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  iVar10 = param_1[6];
  piVar16 = &iStack_a4;
  piVar1 = &iStack_68;
  piVar14 = &iStack_e0;
  param_1 = (int *)*param_1;
  ppiVar5 = &local_11c;
  piVar9 = param_2;
  iVar7 = 0;
  while( true ) {
    iVar3 = piVar9[6];
    iVar6 = param_3[6];
    iVar11 = piVar9[8];
    ppiVar5 = ppiVar5 + 1;
    *ppiVar5 = (int *)0x0;
    iVar4 = piVar9[7];
    piVar16 = piVar16 + 1;
    *piVar16 = param_5 * iVar3;
    iVar4 = (iVar11 + 1) - iVar4;
    piVar14 = piVar14 + 1;
    *piVar14 = iVar4;
    piVar1 = piVar1 + 1;
    *piVar1 = iVar2 * iVar6;
    if (iVar4 < 1) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        *param_1 = 0;
        param_1 = param_1 + iVar10;
      } while (iVar12 != iVar2);
      return;
    }
    piVar9 = piVar9 + 3;
    param_3 = param_3 + 3;
    if (iVar12 == iVar7 + 1) break;
    iVar7 = iVar7 + 1;
  }
  iVar2 = 0;
  iVar3 = *param_2;
  piVar14 = param_1;
  do {
    bVar17 = iVar7 != iVar2;
    *piVar14 = 0;
    iVar2 = iVar2 + 1;
    piVar14 = piVar14 + iVar10;
  } while (bVar17);
  if (iVar3 == 0) {
    return;
  }
  local_11c = local_64;
  local_144 = 0;
  do {
    piVar14 = local_118[0];
    pcVar13 = pcVar15;
    iVar2 = iVar3;
    do {
      piVar16 = local_118[0];
      if (*pcVar13 == '\0') goto LAB_00075018;
      if (local_144 == 0) {
LAB_00075048:
        ppiVar5 = local_118;
        piVar1 = param_1;
        piVar9 = piVar16;
        while( true ) {
          ppiVar5 = ppiVar5 + 1;
          *piVar1 = (int)piVar9 + 1;
          piVar1 = piVar1 + iVar10;
          if (local_118 + iVar12 == ppiVar5) break;
          piVar9 = *ppiVar5;
        }
        local_144 = iVar2;
      }
      else if (param_4 == 0) {
        iVar4 = FUN_000a0344(iVar2,local_144,param_5);
        if (0 < iVar4) goto LAB_00075048;
      }
      else {
        iVar4 = FUN_000a0344(iVar2,local_144,param_5);
        if (-1 < iVar4) goto LAB_00075048;
      }
LAB_00075018:
      local_118[0] = (int *)((int)piVar16 + 1);
      pcVar13 = pcVar13 + local_64[0];
      iVar2 = iVar2 + (int)local_a0 * 4;
    } while (local_118[0] != local_dc[0]);
    iVar4 = 0;
    iVar3 = (int)local_a0 * 4 * ((int)local_dc[0] - (int)piVar14) + iVar3;
    pcVar15 = pcVar15 + local_64[0] * ((int)local_dc[0] - (int)piVar14);
    ppiVar5 = local_118;
    iVar2 = local_64[0];
    piVar14 = local_a0;
    piVar16 = local_dc[0];
    piVar1 = aiStack_9c;
    do {
      bVar17 = iVar4 == iVar7;
      iVar11 = (int)piVar16 * (int)piVar14;
      iVar4 = iVar4 + 1;
      iVar6 = iVar2 * (int)piVar16;
      ppiVar8 = ppiVar5 + 1;
      *ppiVar5 = (int *)0x0;
      if (bVar17) {
        return;
      }
      piVar9 = *ppiVar8;
      piVar14 = (int *)*piVar1;
      piVar16 = local_dc[iVar4];
      iVar2 = local_11c[iVar4];
      *ppiVar8 = (int *)((int)piVar9 + 1);
      iVar3 = iVar3 + ((int)piVar14 - iVar11) * 4;
      pcVar15 = pcVar15 + (iVar2 - iVar6);
      ppiVar5 = ppiVar8;
      piVar1 = piVar1 + 1;
    } while ((int *)((int)piVar9 + 1) == piVar16);
  } while( true );
}
