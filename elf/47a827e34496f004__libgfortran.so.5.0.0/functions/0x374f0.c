// 功能：实现 _gfortran_minloc0_8_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、SBORROW4、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_minloc0_8_i8
// 地址：0x374f0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc0_8_i8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  uint local_100;
  uint uStack_fc;
  undefined8 *local_f8;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  undefined4 uStack_68;
  int local_64 [16];

  iVar18 = (int)*(char *)(param_2 + 4);
  if (iVar18 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_f8 = (undefined8 *)*param_1;
  if (local_f8 == (undefined8 *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar18 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_f8 = (undefined8 *)FUN_000229a8(iVar18,8);
    *param_1 = local_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    local_f8 = (undefined8 *)*param_1;
  }
  iVar1 = param_1[6];
  puVar20 = &uStack_68;
  piVar19 = &iStack_a4;
  puVar5 = &uStack_e0;
  puVar8 = param_2;
  iVar12 = 0;
  while( true ) {
    uVar14 = puVar8[6];
    iVar10 = (puVar8[8] + 1) - puVar8[7];
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    piVar19 = piVar19 + 1;
    *piVar19 = iVar10;
    puVar20 = puVar20 + 1;
    *puVar20 = uVar14;
    if (iVar10 < 1) {
      iVar12 = 0;
      do {
        iVar12 = iVar12 + 1;
        *local_f8 = 0;
        local_f8 = local_f8 + iVar1;
      } while (iVar18 != iVar12);
      return;
    }
    puVar8 = puVar8 + 3;
    if (iVar18 == iVar12 + 1) break;
    iVar12 = iVar12 + 1;
  }
  puVar9 = (uint *)*param_2;
  iVar10 = 0;
  puVar2 = local_f8;
  do {
    bVar21 = iVar12 != iVar10;
    *(undefined4 *)puVar2 = 1;
    *(undefined4 *)((int)puVar2 + 4) = 0;
    iVar10 = iVar10 + 1;
    puVar2 = puVar2 + iVar1;
  } while (bVar21);
  if (puVar9 == (uint *)0x0) {
    return;
  }
  piVar19 = local_dc + iVar18;
  local_100 = 0xffffffff;
  uStack_fc = 0x7fffffff;
  do {
    iVar18 = local_dc[0];
    if (param_3 == 0) {
      puVar4 = puVar9;
      do {
        uVar3 = *puVar4;
        uVar6 = puVar4[1];
        if ((int)((uVar6 - uStack_fc) - (uint)(uVar3 < local_100)) < 0 !=
            (SBORROW4(uVar6,uStack_fc) != SBORROW4(uVar6 - uStack_fc,(uint)(uVar3 < local_100)))) {
          piVar17 = local_dc;
          puVar2 = local_f8;
          iVar10 = local_dc[0];
          while( true ) {
            piVar17 = piVar17 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar10 + 1,iVar10 + 1),0x20);
            *puVar2 = uVar22;
            puVar2 = puVar2 + iVar1;
            if (piVar19 == piVar17) break;
            iVar10 = *piVar17;
          }
          local_100 = uVar3;
          uStack_fc = uVar6;
        }
        local_dc[0] = local_dc[0] + 1;
        puVar4 = puVar4 + local_64[0] * 2;
      } while (local_dc[0] != local_a0[0]);
    }
    else {
      puVar4 = puVar9;
      do {
        uVar3 = *puVar4;
        uVar6 = puVar4[1];
        if ((int)((uStack_fc - uVar6) - (uint)(local_100 < uVar3)) < 0 ==
            (SBORROW4(uStack_fc,uVar6) != SBORROW4(uStack_fc - uVar6,(uint)(local_100 < uVar3)))) {
          piVar17 = local_dc;
          iVar10 = local_dc[0];
          puVar2 = local_f8;
          while( true ) {
            piVar17 = piVar17 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar10 + 1,iVar10 + 1),0x20);
            *puVar2 = uVar22;
            puVar2 = puVar2 + iVar1;
            if (piVar17 == piVar19) break;
            iVar10 = *piVar17;
          }
          local_100 = uVar3;
          uStack_fc = uVar6;
        }
        local_dc[0] = local_dc[0] + 1;
        puVar4 = puVar4 + local_64[0] * 2;
      } while (local_dc[0] != local_a0[0]);
    }
    puVar9 = (uint *)(local_64[0] * 8 * (local_a0[0] - iVar18) + (int)puVar9);
    iVar13 = 0;
    iVar18 = local_a0[0];
    piVar15 = local_dc;
    iVar10 = local_64[0];
    piVar17 = local_64;
    do {
      piVar17 = piVar17 + 1;
      bVar21 = iVar13 == iVar12;
      iVar7 = iVar18 * iVar10;
      iVar13 = iVar13 + 1;
      piVar16 = piVar15 + 1;
      *piVar15 = 0;
      if (bVar21) {
        return;
      }
      iVar10 = *piVar17;
      iVar11 = *piVar16;
      iVar18 = local_a0[iVar13];
      *piVar16 = iVar11 + 1;
      puVar9 = puVar9 + (iVar10 - iVar7) * 2;
      piVar15 = piVar16;
    } while (iVar11 + 1 == iVar18);
  } while( true );
}
