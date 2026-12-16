// 功能：实现 _gfortran_findloc0_s4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、_gfortran_compare_string_char4，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_findloc0_s4
// 地址：0x82ca8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_findloc0_s4
               (undefined4 *param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
               undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int aiStack_e0 [15];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar13 = (int)(char)param_2[4];
  if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piVar11 = (int *)*param_1;
  if (piVar11 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[6] = 1;
    param_1[8] = iVar13 + -1;
    *(undefined1 *)(param_1 + 4) = 1;
    piVar11 = (int *)FUN_000229a8(iVar13,4);
    *param_1 = piVar11;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"FINDLOC");
    piVar11 = (int *)*param_1;
  }
  iVar12 = param_1[6];
  piVar5 = piVar11;
  iVar1 = 0;
  do {
    iVar7 = iVar1;
    *piVar5 = 0;
    piVar5 = piVar5 + iVar12;
    iVar1 = iVar7 + 1;
  } while (iVar13 != iVar7 + 1);
  piVar3 = &iStack_68;
  piVar5 = &iStack_a4;
  iVar1 = 1;
  iVar2 = 0;
  piVar8 = param_2;
  do {
    iVar6 = (piVar8[8] + 1) - piVar8[7];
    iVar10 = piVar8[6];
    piVar5 = piVar5 + 1;
    *piVar5 = iVar6;
    iVar1 = iVar6 * iVar1;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar10;
    if (iVar6 < 1) {
      return;
    }
    bVar14 = iVar7 != iVar2;
    piVar8 = piVar8 + 3;
    iVar2 = iVar2 + 1;
  } while (bVar14);
  piVar5 = aiStack_e0;
  piVar3 = piVar5 + iVar13;
  do {
    piVar5 = piVar5 + 1;
    *piVar5 = 0;
  } while (piVar5 != piVar3);
  if (param_4 == 0) {
    iVar1 = *param_2;
    do {
      do {
        iVar2 = aiStack_e0[1];
        iVar6 = _gfortran_compare_string_char4(param_5,iVar1,param_6,param_3);
        if (iVar6 == 0) {
          piVar5 = aiStack_e0 + 2;
          while( true ) {
            *piVar11 = iVar2 + 1;
            piVar11 = piVar11 + iVar12;
            if (aiStack_e0 + iVar13 + 1 == piVar5) break;
            iVar2 = *piVar5;
            piVar5 = piVar5 + 1;
          }
          return;
        }
        aiStack_e0[1] = iVar2 + 1;
        iVar1 = iVar1 + param_5 * local_64[0] * 4;
      } while (aiStack_e0[1] != local_a0[0]);
      iVar10 = 0;
      iVar2 = local_a0[0];
      piVar5 = aiStack_e0 + 2;
      iVar6 = local_64[0];
      do {
        bVar14 = iVar10 == iVar7;
        piVar5[-1] = 0;
        iVar4 = iVar2 * iVar6;
        iVar10 = iVar10 + 1;
        if (bVar14) {
          return;
        }
        iVar6 = local_64[iVar10];
        iVar9 = *piVar5;
        iVar2 = local_a0[iVar10];
        *piVar5 = iVar9 + 1;
        iVar1 = iVar1 + param_5 * (iVar6 - iVar4) * 4;
        piVar5 = piVar5 + 1;
      } while (iVar9 + 1 == iVar2);
    } while( true );
  }
  iVar1 = param_5 * 4 * (iVar1 + -1) + *param_2;
  do {
    do {
      iVar2 = aiStack_e0[1];
      iVar6 = _gfortran_compare_string_char4(param_5,iVar1,param_6,param_3);
      if (iVar6 == 0) {
        piVar5 = local_a0;
        piVar3 = aiStack_e0 + 2;
        while( true ) {
          piVar5 = piVar5 + 1;
          *piVar11 = local_a0[0] - iVar2;
          piVar11 = piVar11 + iVar12;
          if (local_a0 + iVar13 == piVar5) break;
          local_a0[0] = *piVar5;
          iVar2 = *piVar3;
          piVar3 = piVar3 + 1;
        }
        return;
      }
      aiStack_e0[1] = iVar2 + 1;
      iVar1 = iVar1 + param_5 * local_64[0] * -4;
    } while (aiStack_e0[1] != local_a0[0]);
    iVar10 = 0;
    iVar2 = local_64[0];
    iVar6 = local_a0[0];
    piVar5 = aiStack_e0 + 2;
    do {
      bVar14 = iVar10 == iVar7;
      piVar5[-1] = 0;
      iVar4 = iVar6 * iVar2;
      iVar10 = iVar10 + 1;
      if (bVar14) {
        return;
      }
      iVar2 = local_64[iVar10];
      iVar9 = *piVar5;
      iVar6 = local_a0[iVar10];
      *piVar5 = iVar9 + 1;
      iVar1 = param_5 * 4 * (iVar4 - iVar2) + iVar1;
      piVar5 = piVar5 + 1;
    } while (iVar9 + 1 == iVar6);
  } while( true );
}
