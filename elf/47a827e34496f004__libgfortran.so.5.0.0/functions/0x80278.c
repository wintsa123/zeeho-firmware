// 功能：实现 _gfortran_findloc0_i4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_findloc0_i4
// 地址：0x80278
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc0_i4(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar10 = (int)(char)param_2[4];
  if (iVar10 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar10 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar4 = (int *)FUN_000229a8(iVar10,4);
    *param_1 = piVar4;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar4 = (int *)*param_1;
  }
  iVar8 = param_1[6];
  piVar7 = piVar4;
  iVar12 = 0;
  do {
    iVar5 = iVar12;
    *piVar7 = 0;
    piVar7 = piVar7 + iVar8;
    iVar12 = iVar5 + 1;
  } while (iVar10 != iVar5 + 1);
  piVar2 = &iStack_68;
  piVar7 = &iStack_a4;
  iVar6 = 1;
  iVar12 = 0;
  piVar11 = param_2;
  do {
    iVar3 = (piVar11[8] + 1) - piVar11[7];
    iVar1 = piVar11[6];
    piVar7 = piVar7 + 1;
    *piVar7 = iVar3;
    iVar6 = iVar3 * iVar6;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar1;
    if (iVar3 < 1) {
      return;
    }
    bVar15 = iVar5 != iVar12;
    piVar11 = piVar11 + 3;
    iVar12 = iVar12 + 1;
  } while (bVar15);
  piVar7 = aiStack_e0;
  piVar11 = piVar7 + iVar10;
  piVar2 = aiStack_e0 + 1;
  do {
    piVar7 = piVar7 + 1;
    *piVar7 = 0;
  } while (piVar7 != piVar11);
  if (param_4 == 0) {
    param_2 = (int *)*param_2;
    do {
      bVar15 = false;
      iVar12 = aiStack_e0[1];
      do {
        if (*param_2 == param_3) {
          if (!bVar15) {
            iVar12 = aiStack_e0[1];
          }
          piVar7 = aiStack_e0 + 2;
          while( true ) {
            *piVar4 = iVar12 + 1;
            piVar4 = piVar4 + iVar8;
            if (piVar2 + iVar10 == piVar7) break;
            iVar12 = *piVar7;
            piVar7 = piVar7 + 1;
          }
          return;
        }
        iVar12 = iVar12 + 1;
        param_2 = param_2 + local_64[0];
        bVar15 = true;
      } while (iVar12 != local_a0[0]);
      piVar7 = local_64;
      iVar1 = 0;
      aiStack_e0[1] = local_a0[0];
      iVar12 = local_a0[0];
      iVar6 = local_64[0];
      piVar11 = piVar2;
      do {
        piVar7 = piVar7 + 1;
        bVar15 = iVar1 == iVar5;
        iVar3 = iVar12 * iVar6;
        iVar1 = iVar1 + 1;
        piVar13 = piVar11 + 1;
        *piVar11 = 0;
        if (bVar15) {
          return;
        }
        iVar6 = *piVar7;
        iVar9 = *piVar13;
        iVar12 = local_a0[iVar1];
        *piVar13 = iVar9 + 1;
        param_2 = param_2 + (iVar6 - iVar3);
        piVar11 = piVar13;
      } while (iVar9 + 1 == iVar12);
    } while( true );
  }
  piVar7 = (int *)(*param_2 + (iVar6 + -1) * 4);
  do {
    bVar15 = false;
    iVar12 = aiStack_e0[1];
    do {
      if (*piVar7 == param_3) {
        if (!bVar15) {
          iVar12 = aiStack_e0[1];
        }
        piVar7 = local_a0;
        piVar2 = aiStack_e0 + 2;
        while( true ) {
          piVar7 = piVar7 + 1;
          *piVar4 = local_a0[0] - iVar12;
          piVar4 = piVar4 + iVar8;
          if (local_a0 + iVar10 == piVar7) break;
          local_a0[0] = *piVar7;
          iVar12 = *piVar2;
          piVar2 = piVar2 + 1;
        }
        return;
      }
      iVar12 = iVar12 + 1;
      piVar7 = piVar7 + -local_64[0];
      bVar15 = true;
    } while (iVar12 != local_a0[0]);
    piVar11 = local_64;
    iVar1 = 0;
    aiStack_e0[1] = local_a0[0];
    iVar12 = local_a0[0];
    iVar6 = local_64[0];
    piVar13 = piVar2;
    do {
      piVar11 = piVar11 + 1;
      bVar15 = iVar1 == iVar5;
      iVar3 = iVar12 * iVar6;
      iVar1 = iVar1 + 1;
      piVar14 = piVar13 + 1;
      *piVar13 = 0;
      if (bVar15) {
        return;
      }
      iVar6 = *piVar11;
      iVar9 = *piVar14;
      iVar12 = local_a0[iVar1];
      *piVar14 = iVar9 + 1;
      piVar7 = piVar7 + (iVar3 - iVar6);
      piVar13 = piVar14;
    } while (iVar9 + 1 == iVar12);
  } while( true );
}
