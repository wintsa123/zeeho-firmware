// 功能：实现 _gfortran_maxloc1_8_s4：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_000a0344，使用字符串 "Dim argument incorrect in MAXLOC intrinsic: i…"，并访问全局量 LAB_00078c60，根据条件分支处理。
// 名称：_gfortran_maxloc1_8_s4
// 地址：0x78b30
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_maxloc1_8_s4(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int aiStack_2ec [130];
  int local_e4 [14];
  int aiStack_ac [15];
  int iStack_70;
  int local_6c [16];

  iVar4 = *param_3;
  iVar10 = iVar4 + -1;
  cVar2 = (char)param_2[4];
  iVar7 = (int)cVar2;
  if (iVar7 < iVar4 || iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in MAXLOC intrinsic: is %ld, should be between 1 and %ld");
  }
  iVar18 = iVar7 + -1;
  iVar11 = param_2[iVar10 * 3 + 8];
  iVar16 = param_2[iVar10 * 3 + 6];
  iVar12 = param_2[iVar10 * 3 + 7];
  if (iVar10 != 0) {
    piVar3 = aiStack_ac;
    piVar5 = param_2;
    piVar6 = local_e4;
    do {
      piVar8 = piVar5 + 3;
      iVar10 = piVar5[8];
      piVar3 = piVar3 + 1;
      *piVar3 = param_5 * piVar5[6];
      iVar10 = (iVar10 + 1) - piVar5[7];
      if (iVar10 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar10;
      }
      piVar5 = piVar8;
      piVar6 = piVar6 + 1;
    } while (param_2 + iVar4 * 3 + -3 != piVar8);
  }
  if (iVar4 < iVar7) {
    piVar3 = aiStack_ac + iVar4 + 0x3fffffff;
    piVar5 = param_2 + iVar4 * 3;
    piVar6 = local_e4 + iVar4 + 0x3fffffff;
    do {
      piVar8 = piVar5 + 3;
      iVar4 = piVar5[8];
      piVar3 = piVar3 + 1;
      *piVar3 = param_5 * piVar5[6];
      iVar4 = (iVar4 + 1) - piVar5[7];
      if (iVar4 < 0) {
        *piVar6 = 0;
      }
      else {
        *piVar6 = iVar4;
      }
      piVar5 = piVar8;
      piVar6 = piVar6 + 1;
    } while (param_2 + (short)cVar2 * 3 != piVar8);
  }
  if (*param_1 == 0) {
    if (iVar18 < 1) {
      *(char *)(param_1 + 4) = (char)iVar18;
      param_1[1] = 0;
      iVar4 = local_e4[iVar7 + -2];
      iVar7 = param_1[(iVar7 + -2) * 3 + 6];
      puVar13 = (uint *)FUN_000229a8(iVar7 * iVar4,8);
      *param_1 = (int)puVar13;
      if (iVar7 * iVar4 != 0) goto LAB_00078c60;
LAB_00078dfc:
      param_1[7] = 0;
      param_1[8] = -1;
      param_1[6] = 1;
      return;
    }
    piVar3 = aiStack_2ec + 0x81;
    iVar4 = 1;
    piVar5 = param_1;
    while( true ) {
      piVar3 = piVar3 + 1;
      iVar10 = *piVar3;
      piVar5[6] = iVar4;
      piVar5[7] = 0;
      piVar5[8] = iVar10 + -1;
      if (param_1 + (short)cVar2 * 3 + -3 == piVar5 + 3) break;
      iVar4 = iVar4 * iVar10;
      piVar5 = piVar5 + 3;
    }
    *(char *)(param_1 + 4) = (char)iVar18;
    param_1[1] = 0;
    iVar10 = local_e4[iVar7 + -2];
    iVar7 = param_1[(iVar7 + -2) * 3 + 6];
    iVar4 = FUN_000229a8(iVar7 * iVar10,8);
    *param_1 = iVar4;
    if (iVar7 * iVar10 == 0) goto LAB_00078dfc;
  }
  else {
    if ((char)param_1[4] != iVar18) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in MAXLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar18);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,local_e4,"return value","MAXLOC");
    }
    if (iVar18 < 1) {
      puVar13 = (uint *)*param_1;
      goto LAB_00078c60;
    }
  }
  piVar6 = aiStack_2ec + 0x81;
  iVar4 = 0;
  piVar3 = aiStack_2ec + 0x72;
  piVar5 = &iStack_70;
  piVar8 = param_1;
  do {
    piVar6 = piVar6 + 1;
    iVar10 = *piVar6;
    iVar7 = piVar8[6];
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
    piVar5 = piVar5 + 1;
    *piVar5 = iVar7;
    if (iVar10 < 1) {
      return;
    }
    iVar4 = iVar4 + 1;
    piVar8 = piVar8 + 3;
  } while (iVar4 < iVar18);
  puVar13 = (uint *)*param_1;
LAB_00078c60:
  iVar7 = *param_2;
  uVar9 = (iVar11 + 1) - iVar12;
  aiStack_2ec[0x72] = uVar9 & ~((int)uVar9 >> 0x1f);
  iVar4 = aiStack_2ec[0x73];
LAB_00078c96:
  if ((int)uVar9 < 1) {
    puVar13[0] = 0;
    puVar13[1] = 0;
    goto LAB_00078ca2;
  }
  do {
    iVar10 = aiStack_2ec[0x72];
    uVar17 = 0;
    iVar11 = 0;
    aiStack_2ec[0x65] = 0;
    aiStack_2ec[0x66] = 0;
    uVar15 = 1;
    iVar12 = iVar7;
    do {
      if (iVar11 == 0) {
LAB_00078d60:
        iVar11 = iVar12;
        aiStack_2ec[0x65] = uVar15;
        aiStack_2ec[0x66] = uVar17;
      }
      else if (param_4 == 0) {
        iVar14 = FUN_000a0344(iVar12,iVar11,param_5);
        if (0 < iVar14) goto LAB_00078d60;
      }
      else {
        iVar14 = FUN_000a0344(iVar12,iVar11,param_5);
        if (-1 < iVar14) goto LAB_00078d60;
      }
      iVar12 = iVar12 + param_5 * iVar16 * 4;
      uVar17 = uVar17 + (0xfffffffe < uVar15);
      bVar1 = (int)uVar15 < iVar10;
      uVar15 = uVar15 + 1;
    } while (bVar1);
    *puVar13 = aiStack_2ec[0x65];
    puVar13[1] = aiStack_2ec[0x66];
LAB_00078ca2:
    while( true ) {
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + aiStack_ac[1] * 4;
      puVar13 = puVar13 + local_6c[0] * 2;
      if (iVar4 != local_e4[0]) goto LAB_00078c96;
      iVar7 = iVar7 + aiStack_ac[1] * iVar4 * -4;
      puVar13 = puVar13 + local_6c[0] * iVar4 * -2;
      if (iVar18 < 2) {
        return;
      }
      piVar3 = local_6c;
      piVar5 = local_e4;
      iVar4 = 1;
      piVar6 = aiStack_2ec + 0x74;
      piVar8 = aiStack_ac + 2;
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar5 = piVar5 + 1;
        iVar14 = *piVar5;
        iVar12 = *piVar6 + 1;
        iVar11 = *piVar8;
        iVar10 = *piVar3;
        *piVar6 = iVar12;
        iVar7 = iVar7 + iVar11 * 4;
        puVar13 = puVar13 + iVar10 * 2;
        if (iVar12 != iVar14) break;
        iVar4 = iVar4 + 1;
        *piVar6 = 0;
        iVar7 = iVar7 + iVar12 * iVar11 * -4;
        puVar13 = puVar13 + iVar12 * iVar10 * -2;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
        if (iVar4 == iVar18) {
          return;
        }
      }
      iVar4 = 0;
      if (0 < (int)uVar9) break;
      puVar13[0] = 0;
      puVar13[1] = 0;
    }
  } while( true );
}
