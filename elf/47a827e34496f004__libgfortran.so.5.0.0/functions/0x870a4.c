// 功能：实现 _gfortran_sfindloc1_c4：处理相关业务逻辑；调用 _gfortran_findloc1_c4、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc，使用字符串 "Dim argument incorrect in FINDLOC intrinsic: …"，并访问全局量 LAB_000871aa，根据条件分支处理。
// 名称：_gfortran_sfindloc1_c4
// 地址：0x870a4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sfindloc1_c4(int *param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int aiStack_2a0 [130];
  int local_98 [14];
  int iStack_60;
  int local_5c [16];

  piVar11 = aiStack_2a0 + 0x72;
  if ((param_4 == (int *)0x0) || (*param_4 != 0)) {
    _gfortran_findloc1_c4(param_1,param_2,param_3,param_5);
    return;
  }
  iVar2 = *param_3;
  cVar1 = *(char *)(param_2 + 0x10);
  iVar5 = (int)cVar1;
  iVar10 = iVar5 + -1;
  if (iVar5 < iVar2 || iVar2 + -1 < 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Dim argument incorrect in FINDLOC intrinsic: is %ld, should be between 1 and %ld",
               iVar2);
  }
  if (iVar2 != 1) {
    iVar7 = param_2;
    piVar3 = aiStack_2a0 + 0x82;
    do {
      iVar8 = iVar7 + 0xc;
      iVar7 = (*(int *)(iVar7 + 0x20) + 1) - *(int *)(iVar7 + 0x1c);
      if (iVar7 < 1) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar7;
      }
      iVar7 = iVar8;
      piVar3 = piVar3 + 1;
    } while (iVar8 != iVar2 * 0xc + param_2 + -0xc);
  }
  if (iVar2 < iVar5) {
    iVar7 = iVar2 * 0xc + param_2;
    piVar3 = aiStack_2a0 + iVar2 + 0x81;
    do {
      iVar2 = iVar7 + 0xc;
      iVar7 = (*(int *)(iVar7 + 0x20) + 1) - *(int *)(iVar7 + 0x1c);
      if (iVar7 < 1) {
        *piVar3 = 0;
      }
      else {
        *piVar3 = iVar7;
      }
      iVar7 = iVar2;
      piVar3 = piVar3 + 1;
    } while (iVar2 != (short)cVar1 * 0xc + param_2);
  }
  if (*param_1 == 0) {
    if (iVar10 < 1) {
      *(char *)(param_1 + 4) = (char)iVar10;
      param_1[1] = 0;
      iVar7 = aiStack_2a0[iVar5 + 0x80];
      iVar2 = param_1[(iVar5 + -2) * 3 + 6];
      puVar9 = (undefined4 *)FUN_000229a8(iVar7 * iVar2,4);
      *param_1 = (int)puVar9;
      if (iVar7 * iVar2 != 0) goto LAB_000871aa;
    }
    else {
      piVar3 = aiStack_2a0 + 0x81;
      iVar2 = 1;
      piVar4 = param_1;
      while( true ) {
        piVar3 = piVar3 + 1;
        iVar7 = *piVar3;
        piVar4[6] = iVar2;
        piVar4[7] = 0;
        piVar4[8] = iVar7 + -1;
        if (piVar4 + 3 == param_1 + (short)cVar1 * 3 + -3) break;
        iVar2 = iVar2 * iVar7;
        piVar4 = piVar4 + 3;
      }
      *(char *)(param_1 + 4) = (char)iVar10;
      param_1[1] = 0;
      iVar7 = aiStack_2a0[iVar5 + 0x80];
      iVar5 = param_1[(iVar5 + -2) * 3 + 6];
      iVar2 = FUN_000229a8(iVar7 * iVar5,4);
      *param_1 = iVar2;
      if (iVar7 * iVar5 != 0) goto LAB_0008715c;
    }
    param_1[7] = 0;
    param_1[8] = -1;
    param_1[6] = 1;
  }
  else {
    if ((char)param_1[4] != iVar10) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("rank of return array incorrect in FINDLOC intrinsic: is %ld, should be %ld",
                 (int)(char)param_1[4],iVar10);
    }
    if (DAT_000c49cc != 0) {
      FUN_000223fc(param_1,aiStack_2a0 + 0x82,"return value","FINDLOC");
    }
    if (0 < iVar10) {
LAB_0008715c:
      piVar4 = aiStack_2a0 + 0x81;
      iVar2 = 0;
      piVar3 = &iStack_60;
      piVar6 = param_1;
      do {
        piVar4 = piVar4 + 1;
        iVar7 = *piVar4;
        iVar5 = piVar6[6];
        piVar11 = piVar11 + 1;
        *piVar11 = 0;
        piVar3 = piVar3 + 1;
        *piVar3 = iVar5;
        if (iVar7 < 1) {
          return;
        }
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 3;
      } while (iVar2 < iVar10);
    }
    puVar9 = (undefined4 *)*param_1;
LAB_000871aa:
    while( true ) {
      do {
        *puVar9 = 0;
        aiStack_2a0[0x73] = aiStack_2a0[0x73] + 1;
        puVar9 = puVar9 + local_5c[0];
      } while (aiStack_2a0[0x73] != local_98[0]);
      puVar9 = puVar9 + -(aiStack_2a0[0x73] * local_5c[0]);
      if (iVar10 < 2) break;
      piVar11 = local_5c;
      iVar2 = 1;
      piVar3 = aiStack_2a0 + 0x74;
      piVar4 = aiStack_2a0 + 0x83;
      while( true ) {
        piVar11 = piVar11 + 1;
        iVar8 = *piVar4;
        iVar7 = *piVar3 + 1;
        iVar5 = *piVar11;
        *piVar3 = iVar7;
        puVar9 = puVar9 + iVar5;
        if (iVar7 != iVar8) break;
        iVar2 = iVar2 + 1;
        *piVar3 = 0;
        puVar9 = puVar9 + -(iVar7 * iVar5);
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
        if (iVar2 == iVar10) {
          return;
        }
      }
      aiStack_2a0[0x73] = 0;
    }
  }
  return;
}
