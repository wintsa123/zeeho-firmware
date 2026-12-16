// 功能：实现 _gfortran_smaxloc0_8_s4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、FUN_000a0344，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_smaxloc0_8_s4
// 地址：0x75b44
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_smaxloc0_8_s4(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5)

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
  undefined8 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  int *piStack_104;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  int iStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar14 = (int)(char)param_2[4];
    if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar10 = (undefined8 *)*param_1;
    if (puVar10 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar14 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar10 = (undefined8 *)FUN_000229a8(iVar14,8);
      *param_1 = puVar10;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MAXLOC");
      puVar10 = (undefined8 *)*param_1;
    }
    iVar8 = param_1[6];
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      *puVar10 = 0;
      puVar10 = puVar10 + iVar8;
    } while (iVar14 != iVar11);
    return;
  }
  iVar14 = (int)(char)param_2[4];
  if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  piStack_104 = (int *)*param_1;
  if (piStack_104 == (int *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar14 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    piStack_104 = (int *)FUN_000229a8(iVar14,8);
    *param_1 = piStack_104;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    piStack_104 = (int *)*param_1;
  }
  iVar8 = param_1[6];
  piVar7 = &iStack_68;
  piVar4 = &iStack_a4;
  puVar12 = &uStack_e0;
  piVar3 = param_2;
  iVar11 = 0;
  while( true ) {
    iVar6 = piVar3[6];
    iVar9 = (piVar3[8] + 1) - piVar3[7];
    puVar12 = puVar12 + 1;
    *puVar12 = 0;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar9;
    piVar7 = piVar7 + 1;
    *piVar7 = param_5 * iVar6;
    if (iVar9 < 1) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        piStack_104[0] = 0;
        piStack_104[1] = 0;
        piStack_104 = piStack_104 + iVar8 * 2;
      } while (iVar14 != iVar11);
      return;
    }
    piVar3 = piVar3 + 3;
    if (iVar14 == iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  iVar9 = *param_2;
  iVar6 = 0;
  piVar4 = piStack_104;
  do {
    bVar16 = iVar11 != iVar6;
    *piVar4 = 1;
    piVar4[1] = 0;
    iVar6 = iVar6 + 1;
    piVar4 = piVar4 + iVar8 * 2;
  } while (bVar16);
  if (iVar9 == 0) {
    return;
  }
  iVar6 = 0;
  do {
    iVar5 = aiStack_dc[0];
    iVar15 = iVar9;
    do {
      iVar13 = aiStack_dc[0];
      if (iVar6 == 0) {
LAB_0007582e:
        piVar4 = aiStack_dc;
        iVar6 = iVar13;
        piVar7 = piStack_104;
        while( true ) {
          piVar4 = piVar4 + 1;
          *piVar7 = iVar6 + 1;
          piVar7[1] = iVar6 + 1 >> 0x1f;
          piVar7 = piVar7 + iVar8 * 2;
          if (aiStack_dc + iVar14 == piVar4) break;
          iVar6 = *piVar4;
        }
        iVar6 = iVar15;
      }
      else if (param_4 == 0) {
        iVar1 = FUN_000a0344(iVar15,iVar6,param_5);
        if (0 < iVar1) goto LAB_0007582e;
      }
      else {
        iVar1 = FUN_000a0344(iVar15,iVar6,param_5);
        if (-1 < iVar1) goto LAB_0007582e;
      }
      aiStack_dc[0] = iVar13 + 1;
      iVar15 = iVar15 + aiStack_64[0] * 4;
    } while (aiStack_dc[0] != aiStack_a0[0]);
    iVar13 = 0;
    iVar9 = aiStack_64[0] * 4 * (aiStack_a0[0] - iVar5) + iVar9;
    iVar5 = aiStack_64[0];
    piVar7 = aiStack_dc;
    iVar15 = aiStack_a0[0];
    piVar4 = aiStack_64;
    do {
      piVar4 = piVar4 + 1;
      bVar16 = iVar13 == iVar11;
      piVar3 = piVar7 + 1;
      *piVar7 = 0;
      iVar1 = iVar15 * iVar5;
      iVar13 = iVar13 + 1;
      if (bVar16) {
        return;
      }
      iVar5 = *piVar4;
      iVar2 = *piVar3;
      iVar15 = aiStack_a0[iVar13];
      *piVar3 = iVar2 + 1;
      iVar9 = iVar9 + (iVar5 - iVar1) * 4;
      piVar7 = piVar3;
    } while (iVar2 + 1 == iVar15);
  } while( true );
}
