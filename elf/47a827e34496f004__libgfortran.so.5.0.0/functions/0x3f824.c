// 功能：实现 _gfortran_sminloc1_4_r8：处理相关业务逻辑；调用 _gfortran_minloc1_4_r8、_gfortran_runtime_error、FUN_000229a8，使用字符串 "Dim argument incorrect in MINLOC intrinsic: i…"，并访问全局量 LAB_0003f8da，根据条件分支处理。
// 名称：_gfortran_sminloc1_4_r8
// 地址：0x3f824
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminloc1_4_r8
               (undefined4 *param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  undefined4 uStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  undefined4 uStack_68;
  int local_64 [16];

  puVar6 = &uStack_e0;
  if ((param_4 == (int *)0x0) || (*param_4 != 0)) {
    _gfortran_minloc1_4_r8(param_1,param_2,param_3,param_5);
    return;
  }
  iVar2 = *param_3;
  cVar1 = *(char *)(param_2 + 0x10);
  iVar7 = (int)cVar1;
  iVar13 = iVar7 + -1;
  if (iVar7 < iVar2 || iVar2 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MINLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar2);
  }
  if (iVar2 != 1) {
    piVar10 = aiStack_a4;
    iVar9 = param_2;
    do {
      piVar10 = piVar10 + 1;
      piVar14 = (int *)(iVar9 + 0x20);
      piVar4 = (int *)(iVar9 + 0x1c);
      iVar9 = iVar9 + 0xc;
      iVar8 = (*piVar14 + 1) - *piVar4;
      if (iVar8 < 1) {
        *piVar10 = 0;
      }
      else {
        *piVar10 = iVar8;
      }
    } while (iVar9 != iVar2 * 0xc + param_2 + -0xc);
  }
  if (iVar2 < iVar7) {
    iVar9 = iVar2 * 0xc + param_2;
    piVar10 = aiStack_a4 + iVar2;
    do {
      piVar14 = (int *)(iVar9 + 0x1c);
      piVar4 = (int *)(iVar9 + 0x20);
      iVar9 = iVar9 + 0xc;
      iVar2 = (*piVar4 + 1) - *piVar14;
      if (iVar2 < 1) {
        *piVar10 = 0;
      }
      else {
        *piVar10 = iVar2;
      }
      piVar10 = piVar10 + 1;
    } while (iVar9 != (short)cVar1 * 0xc + param_2);
  }
  puVar12 = (undefined4 *)*param_1;
  if (puVar12 == (undefined4 *)0x0) {
    if (0 < iVar13) {
      piVar10 = aiStack_a4;
      iVar2 = 1;
      puVar12 = param_1;
      while( true ) {
        piVar10 = piVar10 + 1;
        iVar9 = *piVar10;
        puVar12[6] = iVar2;
        puVar12[7] = 0;
        puVar12[8] = iVar9 + -1;
        if (param_1 + (short)cVar1 * 3 + -3 == puVar12 + 3) break;
        iVar2 = iVar2 * iVar9;
        puVar12 = puVar12 + 3;
      }
    }
    *(char *)(param_1 + 4) = (char)iVar13;
    param_1[1] = 0;
    if (aiStack_a4[iVar7 + -1] * param_1[(iVar7 + -2) * 3 + 6] == 0) {
      param_1[7] = 0;
      param_1[8] = 0xffffffff;
      param_1[6] = 1;
      return;
    }
    puVar12 = (undefined4 *)FUN_000229a8(aiStack_a4[iVar7 + -1] * param_1[(iVar7 + -2) * 3 + 6],4);
    *param_1 = puVar12;
LAB_0003f8da:
    if (iVar13 < 1) goto LAB_0003f8fc;
  }
  else {
    if (*(char *)(param_1 + 4) != iVar13) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MINLOC intrinsic: is %ld, should be %ld",
                 (int)*(char *)(param_1 + 4),iVar13);
    }
    if (DAT_000c49cc == 0) goto LAB_0003f8da;
    if (iVar13 < 1) goto LAB_0003f8fc;
    piVar10 = aiStack_a4;
    iVar2 = 0;
    puVar5 = param_1;
    do {
      iVar2 = iVar2 + 1;
      piVar10 = piVar10 + 1;
      if (*piVar10 != (puVar5[8] + 1) - puVar5[7]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  (
                  "Incorrect extent in return value of MINLOC intrinsic in dimension %ld: is %ld, should be %ld"
                  );
      }
      puVar5 = puVar5 + 3;
    } while (iVar2 != iVar13);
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
  } while (iVar2 < iVar13);
LAB_0003f8fc:
  while( true ) {
    do {
      local_dc[0] = local_dc[0] + 1;
      *puVar12 = 0;
      puVar12 = puVar12 + local_64[0];
    } while (aiStack_a4[1] != local_dc[0]);
    if (iVar13 < 2) break;
    piVar10 = local_dc;
    piVar14 = local_64;
    iVar7 = 1;
    piVar4 = aiStack_a4 + 2;
    iVar2 = local_64[0] * aiStack_a4[1];
    while( true ) {
      piVar14 = piVar14 + 1;
      piVar10 = piVar10 + 1;
      iVar11 = *piVar14;
      iVar9 = *piVar4;
      iVar8 = *piVar10 + 1;
      *piVar10 = iVar8;
      puVar12 = puVar12 + (iVar11 - iVar2);
      if (iVar8 != iVar9) break;
      iVar7 = iVar7 + 1;
      *piVar10 = 0;
      iVar2 = iVar8 * iVar11;
      piVar4 = piVar4 + 1;
      if (iVar7 == iVar13) {
        return;
      }
    }
    local_dc[0] = 0;
  }
  return;
}
