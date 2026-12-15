// 功能：实现 _gfortran_sminloc0_8_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、SBORROW4、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sminloc0_8_i8
// 地址：0x37a84
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminloc0_8_i8(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  uint uStack_100;
  uint uStack_fc;
  undefined8 *puStack_f8;
  undefined4 uStack_e0;
  int aiStack_dc [14];
  int iStack_a4;
  int aiStack_a0 [14];
  undefined4 uStack_68;
  int aiStack_64 [19];

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    iVar14 = (int)*(char *)(param_2 + 4);
    if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("Rank of array needs to be > 0");
    }
    puVar11 = (undefined8 *)*param_1;
    if (puVar11 == (undefined8 *)0x0) {
      param_1[7] = 0;
      param_1[1] = 0;
      param_1[8] = iVar14 + -1;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      puVar11 = (undefined8 *)FUN_000229a8(iVar14,8);
      *param_1 = puVar11;
    }
    else if (DAT_000c49cc != 0) {
      FUN_000223d8(param_1,param_2,"MINLOC");
      puVar11 = (undefined8 *)*param_1;
    }
    iVar8 = param_1[6];
    iVar12 = 0;
    do {
      iVar12 = iVar12 + 1;
      *puVar11 = 0;
      puVar11 = puVar11 + iVar8;
    } while (iVar14 != iVar12);
    return;
  }
  iVar14 = (int)*(char *)(param_2 + 4);
  if (iVar14 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  puStack_f8 = (undefined8 *)*param_1;
  if (puStack_f8 == (undefined8 *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar14 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    puStack_f8 = (undefined8 *)FUN_000229a8(iVar14,8);
    *param_1 = puStack_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    puStack_f8 = (undefined8 *)*param_1;
  }
  iVar8 = param_1[6];
  puVar20 = &uStack_68;
  piVar19 = &iStack_a4;
  puVar3 = &uStack_e0;
  puVar6 = param_2;
  iVar12 = 0;
  while( true ) {
    uVar15 = puVar6[6];
    iVar9 = (puVar6[8] + 1) - puVar6[7];
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    piVar19 = piVar19 + 1;
    *piVar19 = iVar9;
    puVar20 = puVar20 + 1;
    *puVar20 = uVar15;
    if (iVar9 < 1) {
      iVar12 = 0;
      do {
        iVar12 = iVar12 + 1;
        *puStack_f8 = 0;
        puStack_f8 = puStack_f8 + iVar8;
      } while (iVar14 != iVar12);
      return;
    }
    puVar6 = puVar6 + 3;
    if (iVar14 == iVar12 + 1) break;
    iVar12 = iVar12 + 1;
  }
  puVar7 = (uint *)*param_2;
  iVar9 = 0;
  puVar11 = puStack_f8;
  do {
    bVar21 = iVar12 != iVar9;
    *(undefined4 *)puVar11 = 1;
    *(undefined4 *)((int)puVar11 + 4) = 0;
    iVar9 = iVar9 + 1;
    puVar11 = puVar11 + iVar8;
  } while (bVar21);
  if (puVar7 == (uint *)0x0) {
    return;
  }
  piVar19 = aiStack_dc + iVar14;
  uStack_100 = 0xffffffff;
  uStack_fc = 0x7fffffff;
  do {
    iVar14 = aiStack_dc[0];
    if (param_4 == 0) {
      puVar2 = puVar7;
      do {
        uVar1 = *puVar2;
        uVar4 = puVar2[1];
        if ((int)((uVar4 - uStack_fc) - (uint)(uVar1 < uStack_100)) < 0 !=
            (SBORROW4(uVar4,uStack_fc) != SBORROW4(uVar4 - uStack_fc,(uint)(uVar1 < uStack_100)))) {
          piVar18 = aiStack_dc;
          puVar11 = puStack_f8;
          iVar9 = aiStack_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar9 + 1,iVar9 + 1),0x20);
            *puVar11 = uVar22;
            puVar11 = puVar11 + iVar8;
            if (piVar19 == piVar18) break;
            iVar9 = *piVar18;
          }
          uStack_100 = uVar1;
          uStack_fc = uVar4;
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        puVar2 = puVar2 + aiStack_64[0] * 2;
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    else {
      puVar2 = puVar7;
      do {
        uVar1 = *puVar2;
        uVar4 = puVar2[1];
        if ((int)((uStack_fc - uVar4) - (uint)(uStack_100 < uVar1)) < 0 ==
            (SBORROW4(uStack_fc,uVar4) != SBORROW4(uStack_fc - uVar4,(uint)(uStack_100 < uVar1)))) {
          piVar18 = aiStack_dc;
          iVar9 = aiStack_dc[0];
          puVar11 = puStack_f8;
          while( true ) {
            piVar18 = piVar18 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar9 + 1,iVar9 + 1),0x20);
            *puVar11 = uVar22;
            puVar11 = puVar11 + iVar8;
            if (piVar18 == piVar19) break;
            iVar9 = *piVar18;
          }
          uStack_100 = uVar1;
          uStack_fc = uVar4;
        }
        aiStack_dc[0] = aiStack_dc[0] + 1;
        puVar2 = puVar2 + aiStack_64[0] * 2;
      } while (aiStack_dc[0] != aiStack_a0[0]);
    }
    puVar7 = (uint *)(aiStack_64[0] * 8 * (aiStack_a0[0] - iVar14) + (int)puVar7);
    iVar13 = 0;
    iVar14 = aiStack_a0[0];
    piVar16 = aiStack_dc;
    iVar9 = aiStack_64[0];
    piVar18 = aiStack_64;
    do {
      piVar18 = piVar18 + 1;
      bVar21 = iVar13 == iVar12;
      iVar5 = iVar14 * iVar9;
      iVar13 = iVar13 + 1;
      piVar17 = piVar16 + 1;
      *piVar16 = 0;
      if (bVar21) {
        return;
      }
      iVar9 = *piVar18;
      iVar10 = *piVar17;
      iVar14 = aiStack_a0[iVar13];
      *piVar17 = iVar10 + 1;
      puVar7 = puVar7 + (iVar9 - iVar5) * 2;
      piVar16 = piVar17;
    } while (iVar10 + 1 == iVar14);
  } while( true );
}
