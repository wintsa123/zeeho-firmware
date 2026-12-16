// 功能：实现 _gfortran_maxloc0_8_i2：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223d8、VectorShiftRight，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_maxloc0_8_i2
// 地址：0x27608
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc0_8_i2(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  short *psVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  short *psVar16;
  int *piVar17;
  int *piVar18;
  short sVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 *local_f8;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  undefined4 uStack_68;
  int local_64 [16];

  iVar12 = (int)*(char *)(param_2 + 4);
  if (iVar12 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  local_f8 = (undefined8 *)*param_1;
  if (local_f8 == (undefined8 *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar12 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    local_f8 = (undefined8 *)FUN_000229a8(iVar12,8);
    *param_1 = local_f8;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MAXLOC");
    local_f8 = (undefined8 *)*param_1;
  }
  iVar2 = param_1[6];
  puVar20 = &uStack_68;
  piVar17 = &iStack_a4;
  puVar4 = &uStack_e0;
  puVar7 = param_2;
  iVar11 = 0;
  while( true ) {
    uVar15 = puVar7[6];
    iVar9 = (puVar7[8] + 1) - puVar7[7];
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    piVar17 = piVar17 + 1;
    *piVar17 = iVar9;
    puVar20 = puVar20 + 1;
    *puVar20 = uVar15;
    if (iVar9 < 1) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        *local_f8 = 0;
        local_f8 = local_f8 + iVar2;
      } while (iVar12 != iVar11);
      return;
    }
    puVar7 = puVar7 + 3;
    if (iVar12 == iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  psVar16 = (short *)*param_2;
  iVar9 = 0;
  puVar5 = local_f8;
  do {
    bVar21 = iVar11 != iVar9;
    *(undefined4 *)puVar5 = 1;
    *(undefined4 *)((int)puVar5 + 4) = 0;
    iVar9 = iVar9 + 1;
    puVar5 = puVar5 + iVar2;
  } while (bVar21);
  if (psVar16 == (short *)0x0) {
    return;
  }
  sVar19 = -0x8000;
  piVar17 = local_dc + iVar12;
  do {
    iVar12 = local_dc[0];
    psVar6 = psVar16;
    if (param_3 == 0) {
      sVar1 = *psVar16;
      if (sVar19 < *psVar16) goto LAB_0002773a;
      while( true ) {
        local_dc[0] = local_dc[0] + 1;
        psVar6 = psVar6 + local_64[0];
        if (local_dc[0] == local_a0[0]) break;
        sVar1 = *psVar6;
        if (sVar19 < *psVar6) {
LAB_0002773a:
          sVar19 = sVar1;
          piVar18 = local_dc;
          puVar5 = local_f8;
          iVar9 = local_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar9 + 1,iVar9 + 1),0x20);
            *puVar5 = uVar22;
            puVar5 = puVar5 + iVar2;
            if (piVar17 == piVar18) break;
            iVar9 = *piVar18;
          }
        }
      }
    }
    else {
      do {
        sVar1 = *psVar6;
        if (sVar19 <= sVar1) {
          piVar18 = local_dc;
          puVar5 = local_f8;
          iVar9 = local_dc[0];
          while( true ) {
            piVar18 = piVar18 + 1;
            uVar22 = VectorShiftRight(CONCAT44(iVar9 + 1,iVar9 + 1),0x20);
            *puVar5 = uVar22;
            puVar5 = puVar5 + iVar2;
            sVar19 = sVar1;
            if (piVar18 == piVar17) break;
            iVar9 = *piVar18;
          }
        }
        local_dc[0] = local_dc[0] + 1;
        psVar6 = psVar6 + local_64[0];
      } while (local_dc[0] != local_a0[0]);
    }
    iVar3 = 0;
    psVar16 = (short *)(local_64[0] * 2 * (local_a0[0] - iVar12) + (int)psVar16);
    iVar12 = local_a0[0];
    piVar13 = local_dc;
    iVar9 = local_64[0];
    piVar18 = local_64;
    do {
      piVar18 = piVar18 + 1;
      bVar21 = iVar3 == iVar11;
      iVar10 = iVar12 * iVar9;
      iVar3 = iVar3 + 1;
      piVar14 = piVar13 + 1;
      *piVar13 = 0;
      if (bVar21) {
        return;
      }
      iVar9 = *piVar18;
      iVar8 = *piVar14;
      iVar12 = local_a0[iVar3];
      *piVar14 = iVar8 + 1;
      psVar16 = psVar16 + (iVar9 - iVar10);
      piVar13 = piVar14;
    } while (iVar8 + 1 == iVar12);
  } while( true );
}
