// 功能：实现 _gfortran_sminloc1_4_s4：处理相关业务逻辑；调用 _gfortran_minloc1_4_s4、_gfortran_runtime_error、FUN_000229a8，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_0007a5de，根据条件分支处理。
// 名称：_gfortran_sminloc1_4_s4
// 地址：0x7a51c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminloc1_4_s4
               (undefined4 *param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,
               int param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined4 uStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  undefined4 uStack_68;
  int local_64 [16];

  puVar6 = &uStack_e0;
  if ((param_4 == (int *)0x0) || (*param_4 != 0)) {
    _gfortran_minloc1_4_s4(param_1,param_2,param_3,param_5);
    return;
  }
  iVar2 = *param_3;
  cVar1 = *(char *)(param_2 + 0x10);
  iVar13 = (int)cVar1;
  iVar12 = iVar13 + -1;
  if (iVar13 < iVar2 || iVar2 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar2,iVar13);
  }
  if (iVar2 != 1) {
    piVar9 = aiStack_a4;
    iVar8 = param_2;
    do {
      piVar9 = piVar9 + 1;
      piVar14 = (int *)(iVar8 + 0x1c);
      piVar4 = (int *)(iVar8 + 0x20);
      iVar8 = iVar8 + 0xc;
      iVar7 = (*piVar4 - *piVar14) * param_6 + param_6;
      if (iVar7 < 1) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar7;
      }
    } while (iVar8 != iVar2 * 0xc + param_2 + -0xc);
  }
  if (iVar2 < iVar13) {
    iVar8 = iVar2 * 0xc + param_2;
    piVar9 = aiStack_a4 + iVar2;
    do {
      piVar14 = (int *)(iVar8 + 0x1c);
      piVar4 = (int *)(iVar8 + 0x20);
      iVar8 = iVar8 + 0xc;
      iVar2 = (*piVar4 - *piVar14) * param_6 + param_6;
      if (iVar2 < 1) {
        *piVar9 = 0;
      }
      else {
        *piVar9 = iVar2;
      }
      piVar9 = piVar9 + 1;
    } while ((short)cVar1 * 0xc + param_2 != iVar8);
  }
  puVar11 = (undefined4 *)*param_1;
  if (puVar11 == (undefined4 *)0x0) {
    if (0 < iVar12) {
      piVar9 = aiStack_a4;
      iVar2 = 1;
      puVar11 = param_1;
      while( true ) {
        piVar9 = piVar9 + 1;
        iVar8 = *piVar9;
        puVar11[6] = iVar2;
        puVar11[7] = 0;
        puVar11[8] = iVar8 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == puVar11 + 3) break;
        iVar2 = iVar2 * iVar8;
        puVar11 = puVar11 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar12;
    param_1[1] = 0;
    if (aiStack_a4[iVar13 + -1] * param_1[(iVar13 + -2) * 3 + 6] == 0) {
      param_1[7] = 0;
      param_1[8] = 0xffffffff;
      param_1[6] = 1;
      return;
    }
    puVar11 = (undefined4 *)FUN_000229a8(aiStack_a4[iVar13 + -1] * param_1[(iVar13 + -2) * 3 + 6],4)
    ;
    *param_1 = puVar11;
LAB_0007a5de:
    if (iVar12 < 1) goto LAB_0007a600;
  }
  else {
    if (*(char *)(param_1 + 4) != iVar12) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)*(char *)(param_1 + 4),iVar12);
    }
    if (DAT_000c49cc == 0) goto LAB_0007a5de;
    if (iVar12 < 1) goto LAB_0007a600;
    piVar9 = aiStack_a4;
    iVar2 = 0;
    puVar5 = param_1;
    do {
      iVar2 = iVar2 + 1;
      piVar9 = piVar9 + 1;
      if (*piVar9 != (puVar5[8] + 1) - puVar5[7]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  (
                  "Incorrect extent in return value of MINLOC intrinsic in dimension %ld: is %ld, should be %ld"
                  );
      }
      puVar5 = puVar5 + 3;
    } while (iVar12 != iVar2);
  }
  iVar2 = 0;
  puVar5 = &uStack_68;
  do {
    uVar3 = param_1[6];
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 3;
    puVar6 = puVar6 + 1;
    *puVar6 = 0;
    puVar5 = puVar5 + 1;
    *puVar5 = uVar3;
  } while (iVar2 < iVar12);
LAB_0007a600:
  while( true ) {
    do {
      local_dc[0] = local_dc[0] + 1;
      *puVar11 = 0;
      puVar11 = puVar11 + local_64[0];
    } while (aiStack_a4[1] != local_dc[0]);
    if (iVar12 < 2) break;
    piVar9 = local_dc;
    piVar14 = local_64;
    iVar13 = 1;
    piVar4 = aiStack_a4 + 2;
    iVar2 = local_64[0] * aiStack_a4[1];
    while( true ) {
      piVar14 = piVar14 + 1;
      piVar9 = piVar9 + 1;
      iVar10 = *piVar14;
      iVar8 = *piVar4;
      iVar7 = *piVar9 + 1;
      *piVar9 = iVar7;
      puVar11 = puVar11 + (iVar10 - iVar2);
      if (iVar7 != iVar8) break;
      iVar13 = iVar13 + 1;
      *piVar9 = 0;
      iVar2 = iVar7 * iVar10;
      piVar4 = piVar4 + 1;
      if (iVar13 == iVar12) {
        return;
      }
    }
    local_dc[0] = 0;
  }
  return;
}
