// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000454e8，操作全局量 LAB_00045714，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004557c
// 地址：0x4557c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004557c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int local_34;

  if ((*(int *)(param_1 + 200) != param_2) || (*(int *)(param_1 + 0xcc) != param_4)) {
    *(int *)(param_1 + 200) = param_2;
    *(int *)(param_1 + 0xcc) = param_4;
    FUN_000454e8(param_1,0);
  }
  if ((*(int *)(param_1 + 0x194) == param_3) && (*(int *)(param_1 + 0x198) == param_5)) {
    return 0;
  }
  *(int *)(param_1 + 0x194) = param_3;
  *(int *)(param_1 + 0x198) = param_5;
  FUN_000454e8(param_1,1);
  if (param_3 < 0x20c49ba) {
    bVar5 = param_3 * 0x7d < *(int *)(param_1 + 0x9ac) * 8;
  }
  else {
    bVar5 = false;
  }
  iVar7 = *(int *)(param_1 + 0x9b0);
  *(bool *)(param_1 + 0x9bc) = bVar5;
  if (0 < iVar7) {
    do {
      lVar1 = (longlong)param_3 * (longlong)iVar7 +
              (ulonglong)((int)((longlong)param_3 * (longlong)iVar7 >> 0x3f) + 0x8000);
      if ((int)((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) < 0x21) break;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar3 = 0;
  *(int *)(param_1 + 0x9b4) = iVar7;
  piVar4 = (int *)(param_1 + 0x19c);
  while( true ) {
    iVar7 = *piVar4;
    if (iVar7 != 0) {
      piVar4 = piVar4 + 9;
      do {
        lVar1 = (longlong)param_3 * (longlong)piVar4[-6] +
                (ulonglong)((int)((longlong)param_3 * (longlong)piVar4[-6] >> 0x3f) + 0x8000);
        piVar4[-1] = param_5 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        lVar1 = (longlong)param_3 * (longlong)piVar4[-5] +
                (ulonglong)((int)((longlong)param_3 * (longlong)piVar4[-5] >> 0x3f) + 0x8000);
        piVar4[-2] = param_5 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        lVar1 = (longlong)param_3 * (longlong)piVar4[-8] +
                (ulonglong)((int)((longlong)param_3 * (longlong)piVar4[-8] >> 0x3f) + 0x8000);
        lVar2 = (longlong)param_3 * (longlong)piVar4[-7] +
                (ulonglong)((int)((longlong)param_3 * (longlong)piVar4[-7] >> 0x3f) + 0x8000);
        iVar7 = iVar7 + -1;
        piVar4[-3] = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        piVar4[-4] = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + param_5 +
                     0x20 & 0xffffffc0;
        piVar4 = piVar4 + 8;
      } while (iVar7 != 0);
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 4) break;
    piVar4 = (int *)(param_1 + 0x3a0);
    if ((iVar3 != 1) && (piVar4 = (int *)(param_1 + 0x5a4), iVar3 != 2)) {
      piVar4 = (int *)(param_1 + 0x7a8);
    }
  }
  iVar7 = 1;
  do {
    iVar3 = *(int *)(param_1 + 0x19c);
    piVar4 = (int *)(param_1 + 0x5a4);
    piVar9 = (int *)(param_1 + 0x1a0);
    if (iVar3 != 0) goto LAB_00045714;
    while (iVar7 = iVar7 + 1, iVar7 != 1) {
      iVar3 = *(int *)(param_1 + 0x3a0);
      piVar4 = (int *)(param_1 + 0x7a8);
      piVar9 = (int *)(param_1 + 0x3a4);
      if (iVar3 != 0) {
LAB_00045714:
        iVar10 = *piVar4;
        do {
          if (iVar10 != 0) {
            piVar8 = piVar4 + 1;
            local_34 = iVar10;
            do {
              iVar6 = *piVar9 - *piVar8;
              if (iVar6 < 0) {
                iVar6 = *piVar8 - *piVar9;
              }
              lVar1 = (longlong)param_3 * (longlong)iVar6 +
                      (ulonglong)((int)((longlong)param_3 * (longlong)iVar6 >> 0x3f) + 0x8000);
              if ((int)((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) < 0x40) {
                piVar9[7] = piVar8[7];
                piVar9[6] = piVar8[6];
                piVar9[4] = piVar8[4];
                piVar9[5] = piVar8[5];
                break;
              }
              piVar8 = piVar8 + 8;
              local_34 = local_34 + -1;
            } while (local_34 != 0);
          }
          iVar3 = iVar3 + -1;
          piVar9 = piVar9 + 8;
        } while (iVar3 != 0);
      }
      if (iVar7 == 2) {
        return 0;
      }
    }
  } while( true );
}
