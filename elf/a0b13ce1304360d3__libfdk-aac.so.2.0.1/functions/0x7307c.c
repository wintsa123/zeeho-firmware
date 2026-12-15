// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007307c
// 地址：0x7307c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0007307c(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                int param_7,int param_8)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;

  if (param_2 == 1) {
    if (param_5 < param_6) {
      uVar10 = 0;
      iVar9 = param_5;
      do {
        if (param_7 < param_8) {
          iVar7 = *(int *)(param_1 + iVar9 * 4);
          puVar3 = (uint *)(iVar7 + param_7 * 8);
          do {
            uVar6 = *puVar3;
            uVar12 = puVar3[1];
            puVar3 = puVar3 + 2;
            if ((int)uVar6 < 0) {
              uVar6 = -uVar6;
            }
            if ((int)uVar12 < 0) {
              uVar12 = -uVar12;
            }
            uVar10 = uVar10 | uVar6 | uVar12;
          } while ((uint *)(iVar7 + param_8 * 8) != puVar3);
        }
        iVar9 = iVar9 + 1;
      } while (param_6 != iVar9);
    }
    else {
      uVar10 = 0;
    }
    if (-1 < LZCOUNT(uVar10) + -1) {
      param_3 = param_3 - (LZCOUNT(uVar10) + -1);
    }
  }
  iVar9 = param_3;
  if (0x1e < param_3) {
    iVar9 = 0x1f;
  }
  if (iVar9 < -0x1f) {
    iVar9 = -0x1f;
  }
  *param_4 = (param_3 + 1) * 2;
  if (param_3 < 0) {
    if (param_5 < param_6) {
      iVar11 = 0;
      iVar7 = 0;
      do {
        if (param_7 < param_8) {
          iVar4 = *(int *)(param_1 + param_5 * 4);
          piVar8 = (int *)(iVar4 + param_7 * 8);
          do {
            iVar2 = *piVar8;
            piVar1 = piVar8 + 1;
            piVar8 = piVar8 + 2;
            iVar2 = iVar2 << (-iVar9 & 0xffU);
            iVar5 = *piVar1 << (-iVar9 & 0xffU);
            iVar7 = iVar7 + (int)((ulonglong)((longlong)iVar2 * (longlong)iVar2) >> 0x20);
            iVar11 = iVar11 + (int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20);
          } while ((int *)(iVar4 + param_8 * 8) != piVar8);
        }
        param_5 = param_5 + 1;
      } while (param_6 != param_5);
      return (iVar7 >> 1) + (iVar11 >> 1);
    }
  }
  else if (param_5 < param_6) {
    iVar11 = 0;
    iVar7 = 0;
    do {
      if (param_7 < param_8) {
        iVar4 = *(int *)(param_1 + param_5 * 4);
        piVar8 = (int *)(iVar4 + param_7 * 8);
        do {
          piVar1 = piVar8 + 2;
          iVar7 = iVar7 + ((int)((ulonglong)((longlong)*piVar8 * (longlong)*piVar8) >> 0x20) >>
                          (iVar9 << 1 & 0xffU));
          iVar11 = iVar11 + ((int)((ulonglong)((longlong)piVar8[1] * (longlong)piVar8[1]) >> 0x20)
                            >> (iVar9 << 1 & 0xffU));
          piVar8 = piVar1;
        } while ((int *)(iVar4 + param_8 * 8) != piVar1);
      }
      param_5 = param_5 + 1;
    } while (param_6 != param_5);
    return (iVar7 >> 1) + (iVar11 >> 1);
  }
  return 0;
}
