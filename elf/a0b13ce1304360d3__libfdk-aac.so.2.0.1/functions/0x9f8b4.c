// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f808、FUN_000a21c0，操作全局量 LAB_0009f9a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f8b4
// 地址：0x9f8b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009f8b4(int *param_1,int *param_2,int param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *local_90;
  int local_88;
  int *local_84;
  int local_3c;
  int local_38;
  undefined4 *local_30;
  int local_2c [2];

  FUN_0009f808(0,&local_30,local_2c,param_3);
  iVar6 = param_3 >> 2;
  local_2c[0] = local_2c[0] >> 1;
  iVar5 = param_3 >> 1;
  if (param_3 < 8) {
    local_3c = iVar5 / 2;
  }
  else {
    local_3c = iVar5 - (param_3 >> 0x1f) >> 1;
    piVar18 = param_2 + (iVar5 + -1) * 2 + -2;
    puVar16 = local_30 + (iVar5 + -1) * local_2c[0];
    piVar9 = param_2 + 4;
    local_84 = param_1 + param_3;
    iVar7 = 2;
    local_90 = param_1 + 1;
    local_88 = local_2c[0] * 4;
    puVar17 = local_30;
    do {
      puVar17 = puVar17 + local_2c[0];
      piVar11 = local_90 + 1;
      iVar15 = *(int *)((int)param_1 + iVar7 * 2 + iVar5 * 4);
      iVar12 = *(int *)((int)param_1 + iVar7 * -2 + iVar5 * 4);
      local_84 = local_84 + -1;
      sVar3 = (short)((uint)*puVar16 >> 0x10);
      sVar1 = (short)*puVar16;
      iVar8 = (int)((int6)iVar12 * (int6)sVar1 +
                    (int6)(int)((ulonglong)((longlong)iVar15 * (longlong)sVar3) >> 0x10) * 0x10000
                   >> 0x11);
      sVar4 = (short)((uint)*puVar17 >> 0x10);
      sVar2 = (short)*puVar17;
      iVar14 = (int)((int6)*local_90 * (int6)sVar2 +
                     (int6)(int)((ulonglong)((longlong)*local_84 * (longlong)sVar4) >> 0x10) *
                     0x10000 >> 0x11);
      iVar10 = (int)((int6)iVar15 * (int6)sVar1 +
                     (int6)-(int)((ulonglong)((longlong)iVar12 * (longlong)sVar3) >> 0x10) * 0x10000
                    >> 0x11);
      iVar12 = (int)((int6)*local_84 * (int6)sVar2 +
                     (int6)-(int)((ulonglong)((longlong)*local_90 * (longlong)sVar4) >> 0x10) *
                     0x10000 >> 0x11);
      iVar15 = iVar8 + iVar14 >> 1;
      iVar13 = iVar12 - iVar10 >> 1;
      iVar8 = iVar8 - iVar14;
      iVar12 = iVar12 + iVar10;
      if (iVar7 < local_3c) {
        sVar2 = (short)((uint)local_30[local_88] >> 0x10);
        sVar1 = (short)local_30[local_88];
        iVar10 = (int)((uint6)((int6)iVar8 * (int6)sVar1 +
                              (int6)-(int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10)
                              * 0x10000) >> 0x10);
        iVar12 = (int)((uint6)((int6)iVar12 * (int6)sVar1 +
                              (int6)(int)((ulonglong)((longlong)iVar8 * (longlong)sVar2) >> 0x10) *
                              0x10000) >> 0x10);
        piVar9[-2] = iVar15 - iVar12;
        piVar18[2] = iVar12 + iVar15;
        piVar9[-1] = iVar13 - iVar10;
        piVar18[3] = -(iVar10 + iVar13);
        if (iVar7 < local_3c + -1) goto LAB_0009f9a2;
      }
      else {
        sVar2 = (short)((uint)local_30[local_88] >> 0x10);
        sVar1 = (short)local_30[local_88];
        iVar10 = (int)((uint6)((int6)iVar12 * (int6)sVar1 +
                              (int6)-(int)((ulonglong)((longlong)iVar8 * (longlong)sVar2) >> 0x10) *
                              0x10000) >> 0x10);
        iVar12 = (int)((uint6)((int6)iVar8 * (int6)sVar1 +
                              (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10) *
                              0x10000) >> 0x10);
        piVar9[-2] = iVar15 - iVar12;
        piVar18[2] = iVar12 + iVar15;
        piVar9[-1] = iVar13 + iVar10;
        piVar18[3] = iVar10 - iVar13;
        if (iVar7 < local_3c + -1) {
LAB_0009f9a2:
          local_88 = local_88 + local_2c[0] * 4;
        }
        else {
          local_88 = local_88 + local_2c[0] * -4;
        }
      }
      piVar9 = piVar9 + 2;
      piVar18 = piVar18 + -2;
      iVar7 = iVar7 + 2;
      puVar16 = puVar16 + -local_2c[0];
      local_90 = piVar11;
    } while (piVar11 != param_1 + iVar6);
  }
  iVar7 = (int)((ulonglong)
                ((longlong)param_1[iVar5] * (longlong)*(short *)(local_30 + iVar5 * local_2c[0])) >>
               0x10);
  *param_2 = iVar7 + (*param_1 >> 1) >> 1;
  param_2[1] = (*param_1 >> 1) - iVar7 >> 1;
  iVar7 = param_1[param_3 - (iVar5 - (param_3 >> 0x1f) >> 1)];
  iVar12 = param_1[local_3c];
  sVar2 = (short)((uint)local_30[(iVar5 * local_2c[0]) / 2] >> 0x10);
  sVar1 = (short)local_30[(iVar5 * local_2c[0]) / 2];
  param_2[iVar5] =
       (int)((int6)iVar12 * (int6)sVar1 +
             (int6)(int)((ulonglong)((longlong)iVar7 * (longlong)sVar2) >> 0x10) * 0x10000 >> 0x11);
  param_2[iVar5 + 1] =
       (int)((int6)iVar7 * (int6)sVar1 +
             (int6)-(int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10) * 0x10000 >> 0x11
            );
  FUN_000a21c0(iVar5,param_2,param_4);
  piVar9 = param_2 + param_3;
  if (iVar6 != 0) {
    piVar18 = piVar9 + iVar6 * -2;
    do {
      iVar7 = piVar9[-1];
      piVar9 = piVar9 + -2;
      iVar5 = *piVar9;
      iVar6 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = iVar7;
      param_1[2] = iVar6;
      param_1[3] = iVar5;
      param_1 = param_1 + 4;
      param_2 = param_2 + 2;
    } while (piVar18 != piVar9);
  }
  *param_4 = *param_4 + 2;
  return;
}
