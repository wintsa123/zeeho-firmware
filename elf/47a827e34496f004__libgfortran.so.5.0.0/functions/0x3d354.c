// 功能：实现 _gfortran_minloc1_8_i8：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、SBORROW4，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_0003d476，根据条件分支处理。
// 名称：_gfortran_minloc1_8_i8
// 地址：0x3d354
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_minloc1_8_i8(int *param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int **ppiVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  int aiStack_2e4 [114];
  int *local_11c;
  int *local_118;
  int local_114 [13];
  int iStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  iVar12 = *param_3;
  cVar1 = (char)param_2[4];
  iVar8 = (int)cVar1;
  iVar15 = iVar12 + -1;
  if (iVar8 < iVar12 || iVar15 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar12);
  }
  iVar22 = iVar8 + -1;
  iVar2 = param_2[iVar15 * 3 + 8];
  iVar6 = param_2[iVar15 * 3 + 6];
  iVar23 = param_2[iVar15 * 3 + 7];
  if (iVar15 != 0) {
    piVar7 = aiStack_a4;
    piVar3 = param_2;
    piVar9 = local_dc;
    do {
      piVar21 = piVar3 + 3;
      iVar15 = piVar3[6];
      iVar11 = (piVar3[8] + 1) - piVar3[7];
      if (iVar11 < 0) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar11;
      }
      piVar7 = piVar7 + 1;
      *piVar7 = iVar15;
      piVar3 = piVar21;
      piVar9 = piVar9 + 1;
    } while (piVar21 != param_2 + iVar12 * 3 + -3);
  }
  if (iVar12 < iVar8) {
    piVar7 = aiStack_a4 + iVar12 + 0x3fffffff;
    piVar3 = local_dc + iVar12 + 0x3fffffff;
    piVar9 = param_2 + iVar12 * 3;
    do {
      piVar21 = piVar9 + 3;
      iVar12 = piVar9[6];
      iVar15 = (piVar9[8] + 1) - piVar9[7];
      if (iVar15 < 0) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar15;
      }
      piVar7 = piVar7 + 1;
      *piVar7 = iVar12;
      piVar3 = piVar3 + 1;
      piVar9 = piVar21;
    } while (param_2 + (short)cVar1 * 3 != piVar21);
  }
  if (*param_1 == 0) {
    if (iVar22 < 1) {
      *(char *)(param_1 + 4) = (char)iVar22;
      param_1[1] = 0;
      iVar12 = local_dc[iVar8 + -2];
      iVar8 = param_1[(iVar8 + -2) * 3 + 6];
      local_11c = (int *)FUN_000229a8(iVar8 * iVar12,8);
      *param_1 = (int)local_11c;
      if (iVar8 * iVar12 != 0) goto LAB_0003d476;
    }
    else {
      piVar7 = &iStack_e0;
      iVar12 = 1;
      piVar3 = param_1;
      while( true ) {
        piVar7 = piVar7 + 1;
        iVar15 = *piVar7;
        piVar3[6] = iVar12;
        piVar3[7] = 0;
        piVar3[8] = iVar15 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == piVar3 + 3) break;
        iVar12 = iVar12 * iVar15;
        piVar3 = piVar3 + 3;
      }
      *(char *)(param_1 + 4) = (char)iVar22;
      param_1[1] = 0;
      iVar12 = local_dc[iVar8 + -2];
      iVar15 = param_1[(iVar8 + -2) * 3 + 6];
      iVar8 = FUN_000229a8(iVar15 * iVar12,8);
      *param_1 = iVar8;
      if (iVar15 * iVar12 != 0) goto LAB_0003d440;
    }
    param_1[7] = 0;
    param_1[8] = -1;
    param_1[6] = 1;
  }
  else {
    if ((char)param_1[4] != iVar22) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar22);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_dc,"return value","MINLOC");
    }
    if (iVar22 < 1) {
      local_11c = (int *)*param_1;
    }
    else {
LAB_0003d440:
      piVar3 = &iStack_e0;
      iVar8 = 0;
      ppiVar4 = &local_11c;
      piVar7 = &iStack_68;
      piVar9 = param_1;
      do {
        piVar3 = piVar3 + 1;
        iVar12 = *piVar3;
        iVar15 = piVar9[6];
        ppiVar4 = ppiVar4 + 1;
        *ppiVar4 = (int *)0x0;
        piVar7 = piVar7 + 1;
        *piVar7 = iVar15;
        if (iVar12 < 1) {
          return;
        }
        iVar8 = iVar8 + 1;
        piVar9 = piVar9 + 3;
      } while (iVar8 < iVar22);
      local_11c = (int *)*param_1;
    }
LAB_0003d476:
    uVar16 = (iVar2 + 1) - iVar23;
    uVar13 = uVar16 & ~((int)uVar16 >> 0x1f);
    puVar10 = (uint *)*param_2;
    while( true ) {
      do {
        if ((int)uVar16 < 1) {
          local_11c[0] = 0;
          local_11c[1] = 0;
        }
        else {
          uVar5 = 0;
          if (param_4 == 0) {
            aiStack_2e4[0x67] = 1;
            aiStack_2e4[0x68] = 0;
            uVar14 = *puVar10;
            uVar17 = puVar10[1];
            iVar8 = 0;
            uVar18 = 0xffffffff;
            uVar19 = 0x7fffffff;
            puVar20 = puVar10;
            if ((int)((uVar17 + 0x80000001) - (uint)(uVar14 != 0xffffffff)) < 0 !=
                (SBORROW4(uVar17,0x7fffffff) !=
                SBORROW4(uVar17 + 0x80000001,(uint)(uVar14 != 0xffffffff)))) goto LAB_0003d5c0;
            while( true ) {
              bVar24 = 0xfffffffe < uVar5;
              uVar5 = uVar5 + 1;
              puVar20 = puVar20 + iVar6 * 2;
              iVar8 = iVar8 + (uint)bVar24;
              if ((int)uVar13 <= (int)uVar5) break;
              uVar14 = *puVar20;
              uVar17 = puVar20[1];
              if ((int)((uVar17 - uVar19) - (uint)(uVar14 < uVar18)) < 0 !=
                  (SBORROW4(uVar17,uVar19) != SBORROW4(uVar17 - uVar19,(uint)(uVar14 < uVar18)))) {
LAB_0003d5c0:
                aiStack_2e4[0x67] = uVar5 + 1;
                aiStack_2e4[0x68] = iVar8 + (uint)(0xfffffffe < uVar5);
                uVar18 = uVar14;
                uVar19 = uVar17;
              }
            }
          }
          else {
            iVar8 = 0;
            uVar18 = 0xffffffff;
            uVar19 = 0x7fffffff;
            aiStack_2e4[0x67] = 1;
            aiStack_2e4[0x68] = 0;
            puVar20 = puVar10;
            do {
              uVar14 = *puVar20;
              uVar17 = puVar20[1];
              if ((int)((uVar19 - uVar17) - (uint)(uVar18 < uVar14)) < 0 ==
                  (SBORROW4(uVar19,uVar17) != SBORROW4(uVar19 - uVar17,(uint)(uVar18 < uVar14)))) {
                aiStack_2e4[0x67] = uVar5 + 1;
                aiStack_2e4[0x68] = iVar8 + (uint)(0xfffffffe < uVar5);
                uVar18 = uVar14;
                uVar19 = uVar17;
              }
              bVar24 = 0xfffffffe < uVar5;
              uVar5 = uVar5 + 1;
              puVar20 = puVar20 + iVar6 * 2;
              iVar8 = iVar8 + (uint)bVar24;
            } while ((int)uVar5 < (int)uVar13);
          }
          *local_11c = aiStack_2e4[0x67];
          local_11c[1] = aiStack_2e4[0x68];
        }
        local_118 = (int *)((int)local_118 + 1);
        puVar10 = puVar10 + aiStack_a4[1] * 2;
        local_11c = local_11c + local_64[0] * 2;
      } while ((int *)local_dc[0] != local_118);
      puVar10 = puVar10 + local_dc[0] * aiStack_a4[1] * -2;
      local_11c = local_11c + local_dc[0] * local_64[0] * -2;
      if (iVar22 < 2) break;
      piVar7 = local_64;
      piVar3 = local_dc;
      iVar8 = 1;
      piVar9 = local_114;
      piVar21 = aiStack_a4 + 2;
      while( true ) {
        piVar7 = piVar7 + 1;
        piVar3 = piVar3 + 1;
        iVar23 = *piVar3;
        iVar15 = *piVar9 + 1;
        iVar12 = *piVar21;
        iVar2 = *piVar7;
        *piVar9 = iVar15;
        puVar10 = puVar10 + iVar12 * 2;
        local_11c = local_11c + iVar2 * 2;
        if (iVar15 != iVar23) break;
        iVar8 = iVar8 + 1;
        *piVar9 = 0;
        puVar10 = puVar10 + iVar15 * iVar12 * -2;
        local_11c = local_11c + iVar15 * iVar2 * -2;
        piVar9 = piVar9 + 1;
        piVar21 = piVar21 + 1;
        if (iVar8 == iVar22) {
          return;
        }
      }
      local_118 = (int *)0x0;
    }
  }
  return;
}
