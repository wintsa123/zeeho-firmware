// 功能：实现 _gfortran_minloc0_8_s4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_000a0344，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_minloc0_8_s4
// 地址：0x76a1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc0_8_s4(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int *local_104;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  iVar13 = (int)(char)param_2[4];
  if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_104 = (int *)*param_1;
  if (local_104 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar13 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_104 = (int *)FUN_000229a8(iVar13,8);
    *param_1 = local_104;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    local_104 = (int *)*param_1;
  }
  iVar14 = param_1[6];
  piVar7 = &iStack_68;
  piVar4 = &iStack_a4;
  puVar10 = &uStack_e0;
  piVar3 = param_2;
  iVar9 = 0;
  while( true ) {
    iVar6 = piVar3[6];
    iVar8 = (piVar3[8] + 1) - piVar3[7];
    puVar10 = puVar10 + 1;
    *puVar10 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar8;
    piVar7 = piVar7 + 1;
    *piVar7 = param_4 * iVar6;
    if (iVar8 < 1) {
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        local_104[0] = 0;
        local_104[1] = 0;
        local_104 = local_104 + iVar14 * 2;
      } while (iVar13 != iVar9);
      return;
    }
    piVar3 = piVar3 + 3;
    if (iVar13 == iVar9 + 1) break;
    iVar9 = iVar9 + 1;
  }
  iVar8 = *param_2;
  iVar6 = 0;
  piVar4 = local_104;
  do {
    bVar15 = iVar9 != iVar6;
    *piVar4 = 1;
    piVar4[1] = 0;
    iVar6 = iVar6 + 1;
    piVar4 = piVar4 + iVar14 * 2;
  } while (bVar15);
  if (iVar8 == 0) {
    return;
  }
  iVar6 = 0;
  do {
    iVar5 = local_dc[0];
    iVar11 = iVar8;
    do {
      iVar12 = local_dc[0];
      if (iVar6 == 0) {
LAB_00076b6c:
        piVar4 = local_dc;
        iVar6 = iVar12;
        piVar7 = local_104;
        while( true ) {
          piVar4 = piVar4 + 1;
          *piVar7 = iVar6 + 1;
          piVar7[1] = iVar6 + 1 >> 0x1f;
          piVar7 = piVar7 + iVar14 * 2;
          if (local_dc + iVar13 == piVar4) break;
          iVar6 = *piVar4;
        }
        iVar6 = iVar11;
      }
      else if (param_3 == 0) {
        iVar1 = FUN_000a0344(iVar11,iVar6,param_4);
        if (iVar1 < 0) goto LAB_00076b6c;
      }
      else {
        iVar1 = FUN_000a0344(iVar11,iVar6,param_4);
        if (iVar1 < 1) goto LAB_00076b6c;
      }
      local_dc[0] = iVar12 + 1;
      iVar11 = iVar11 + local_64[0] * 4;
    } while (local_dc[0] != local_a0[0]);
    iVar12 = 0;
    iVar8 = local_64[0] * 4 * (local_a0[0] - iVar5) + iVar8;
    iVar5 = local_64[0];
    piVar7 = local_dc;
    iVar11 = local_a0[0];
    piVar4 = local_64;
    do {
      piVar4 = piVar4 + 1;
      bVar15 = iVar12 == iVar9;
      piVar3 = piVar7 + 1;
      *piVar7 = 0;
      iVar1 = iVar11 * iVar5;
      iVar12 = iVar12 + 1;
      if (bVar15) {
        return;
      }
      iVar5 = *piVar4;
      iVar2 = *piVar3;
      iVar11 = local_a0[iVar12];
      *piVar3 = iVar2 + 1;
      iVar8 = iVar8 + (iVar5 - iVar1) * 4;
      piVar7 = piVar3;
    } while (iVar2 + 1 == iVar11);
  } while( true );
}
