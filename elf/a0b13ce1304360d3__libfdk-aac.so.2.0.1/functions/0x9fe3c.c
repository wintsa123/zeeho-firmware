// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f808、FUN_000a21c0，操作全局量 LAB_0009ff6a、LAB_000a001c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009fe3c
// 地址：0x9fe3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009fe3c(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *local_48;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar11 = 0;
  local_34 = 0;
  FUN_0009f808(&local_30,local_2c,&local_34,param_2);
  uVar1 = param_2 >> 1;
  local_48 = param_1 + param_2 + 0x3ffffffe;
  if ((int)(uVar1 - 1) < 1) {
    piVar5 = local_48;
    piVar10 = param_1;
  }
  else {
    iVar11 = 0;
    piVar5 = local_48;
    piVar10 = param_1;
    do {
      iVar12 = piVar5[1];
      uVar7 = *(undefined4 *)(local_30 + iVar11 * 4);
      iVar13 = *piVar10;
      uVar4 = *(undefined4 *)(local_30 + 4 + iVar11 * 4);
      sVar3 = (short)((uint)uVar7 >> 0x10);
      sVar2 = (short)uVar7;
      iVar8 = *piVar5;
      iVar11 = iVar11 + 2;
      *piVar10 = (int)((int6)iVar13 * (int6)sVar2 +
                       (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar3) >> 0x10) *
                       0x10000 >> 0x11);
      iVar9 = piVar10[1];
      piVar10[1] = (int)((int6)iVar12 * (int6)sVar2 +
                         (int6)-(int)((ulonglong)((longlong)iVar13 * (longlong)sVar3) >> 0x10) *
                         0x10000 >> 0x11);
      sVar3 = (short)((uint)uVar4 >> 0x10);
      sVar2 = (short)uVar4;
      *piVar5 = (int)((int6)iVar9 * (int6)sVar2 +
                      (int6)(int)((ulonglong)((longlong)iVar8 * (longlong)sVar3) >> 0x10) * 0x10000
                     >> 0x11);
      piVar5[1] = -(int)((int6)iVar8 * (int6)sVar2 +
                         (int6)-(int)((ulonglong)((longlong)iVar9 * (longlong)sVar3) >> 0x10) *
                         0x10000 >> 0x11);
      piVar5 = piVar5 + -2;
      piVar10 = piVar10 + 2;
    } while (iVar11 < (int)(uVar1 - 1));
    iVar8 = (uVar1 - 2 >> 1) + 1;
    iVar11 = iVar8 * 2;
    piVar5 = local_48 + iVar8 * -2;
    piVar10 = param_1 + iVar8 * 2;
  }
  if ((uVar1 & 1) == 0) {
    FUN_000a21c0(uVar1,param_1,param_3);
    iVar11 = local_48[1];
    iVar8 = *local_48;
    local_48[1] = -param_1[1];
    if (3 < (int)(uVar1 + 1)) goto LAB_0009ff6a;
  }
  else {
    iVar8 = *piVar10;
    iVar9 = piVar5[1];
    uVar4 = *(undefined4 *)(local_30 + iVar11 * 4);
    sVar3 = (short)((uint)uVar4 >> 0x10);
    sVar2 = (short)uVar4;
    *piVar10 = (int)((int6)iVar8 * (int6)sVar2 +
                     (int6)(int)((ulonglong)((longlong)iVar9 * (longlong)sVar3) >> 0x10) * 0x10000
                    >> 0x11);
    piVar10[1] = (int)((int6)iVar9 * (int6)sVar2 +
                       (int6)-(int)((ulonglong)((longlong)iVar8 * (longlong)sVar3) >> 0x10) *
                       0x10000 >> 0x11);
    FUN_000a21c0(uVar1,param_1,param_3);
    iVar11 = local_48[1];
    iVar8 = *local_48;
    local_48[1] = -param_1[1];
    if ((int)(uVar1 + 1) < 4) goto LAB_000a001c;
LAB_0009ff6a:
    iVar12 = (int)(uVar1 + 1) >> 1;
    iVar13 = 1;
    iVar9 = local_34;
    piVar5 = param_1;
    piVar10 = local_48;
    do {
      iVar13 = iVar13 + 1;
      sVar2 = *(short *)(local_2c[0] + 2 + iVar9 * 4);
      sVar3 = *(short *)(local_2c[0] + iVar9 * 4);
      piVar5[1] = (int)((ulonglong)((longlong)iVar8 * (longlong)sVar3) >> 0x10) * 2 +
                  (int)((ulonglong)((longlong)iVar11 * (longlong)sVar2) >> 0x10) * -2;
      iVar9 = iVar9 + local_34;
      *piVar10 = (int)((ulonglong)((longlong)iVar11 * (longlong)sVar3) >> 0x10) * 2 +
                 (int)((ulonglong)((longlong)iVar8 * (longlong)sVar2) >> 0x10) * 2;
      iVar14 = piVar5[2];
      iVar6 = piVar5[3];
      iVar8 = piVar10[-2];
      iVar11 = piVar10[-1];
      piVar10[-1] = (int)((ulonglong)((longlong)iVar14 * (longlong)sVar2) >> 0x10) * 2 +
                    (int)((ulonglong)((longlong)iVar6 * (longlong)sVar3) >> 0x10) * -2;
      piVar5 = piVar5 + 2;
      *piVar5 = (int)((ulonglong)((longlong)iVar14 * (longlong)sVar3) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar6 * (longlong)sVar2) >> 0x10) * 2;
      piVar10 = piVar10 + -2;
    } while (iVar13 < iVar12);
    iVar9 = (iVar12 + -1) * 8;
    if (iVar12 < 2) {
      iVar9 = 8;
    }
    param_1 = (int *)((int)param_1 + iVar9);
    iVar9 = iVar12 * -8 + 8;
    if (iVar12 < 2) {
      iVar9 = -8;
    }
    local_48 = (int *)((int)local_48 + iVar9);
    if ((uVar1 & 1) != 0) goto LAB_000a001c;
  }
  iVar11 = (int)((ulonglong)((longlong)iVar11 * 0x5a82) >> 0x10);
  iVar8 = (int)((ulonglong)((longlong)iVar8 * 0x5a82) >> 0x10) * 2;
  *local_48 = iVar11 * 2 + iVar8;
  param_1[1] = iVar8 + iVar11 * -2;
LAB_000a001c:
  *param_3 = *param_3 + 2;
  return;
}
