// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0006e652、LAB_0006e600，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006e524
// 地址：0x6e524
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0006e524(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;

  if (param_3 == 0 || (param_4 == 0 || param_5 == 0)) {
    return 0x80;
  }
  if (param_7 == 1) {
    if (param_2 < param_1) {
      piVar12 = (int *)(param_3 + param_2 * 4);
      piVar11 = piVar12 + 1;
      iVar1 = *piVar12;
      if (iVar1 == 0x7fffffff) goto LAB_0006e652;
LAB_0006e600:
      if (0 < param_6) {
        piVar4 = *(int **)(param_4 + param_2 * 4);
        piVar12 = (int *)(param_5 + -4);
        piVar5 = piVar4;
        do {
          piVar12 = piVar12 + 1;
          iVar2 = *piVar12;
          piVar6 = piVar5 + 2;
          *(int *)(iVar2 + param_2 * 8) =
               (int)((ulonglong)((longlong)iVar1 * (longlong)*piVar5) >> 0x20) << 1;
          *(int *)(iVar2 + param_2 * 8 + 4) =
               (int)((ulonglong)((longlong)iVar1 * (longlong)piVar5[1]) >> 0x20) << 1;
          piVar5 = piVar6;
        } while (piVar4 + param_6 * 2 != piVar6);
      }
      while (param_2 = param_2 + 1, piVar12 = piVar11, param_1 != param_2) {
        while( true ) {
          piVar11 = piVar12 + 1;
          iVar1 = *piVar12;
          if (iVar1 != 0x7fffffff) goto LAB_0006e600;
LAB_0006e652:
          if (param_6 < 1) break;
          puVar7 = *(undefined4 **)(param_4 + param_2 * 4);
          piVar12 = (int *)(param_5 + -4);
          puVar8 = puVar7;
          do {
            piVar12 = piVar12 + 1;
            iVar1 = *piVar12;
            puVar9 = puVar8 + 2;
            *(undefined4 *)(iVar1 + param_2 * 8) = *puVar8;
            *(undefined4 *)(iVar1 + param_2 * 8 + 4) = puVar8[1];
            puVar8 = puVar9;
          } while (puVar9 != puVar7 + param_6 * 2);
          param_2 = param_2 + 1;
          piVar12 = piVar11;
          if (param_1 == param_2) {
            return 0;
          }
        }
      }
    }
  }
  else if (param_2 < param_1) {
    piVar11 = (int *)(param_3 + param_1 * 4);
    piVar12 = (int *)(param_3 + param_2 * 4);
    do {
      while( true ) {
        piVar5 = piVar12 + 1;
        iVar1 = *piVar12;
        piVar12 = piVar5;
        if (iVar1 == 0x7fffffff) break;
        if (0 < param_6) {
          iVar10 = *(int *)(param_4 + param_2 * 4);
          iVar2 = 0;
          iVar3 = *(int *)(param_5 + param_2 * 4);
          do {
            *(int *)(iVar3 + iVar2 * 8) =
                 (int)((ulonglong)((longlong)iVar1 * (longlong)*(int *)(iVar10 + iVar2 * 8)) >> 0x20
                      ) << 1;
            *(int *)(iVar3 + 4 + iVar2 * 8) =
                 (int)((ulonglong)((longlong)iVar1 * (longlong)*(int *)(iVar10 + 4 + iVar2 * 8)) >>
                      0x20) << 1;
            iVar2 = iVar2 + 1;
          } while (param_6 != iVar2);
        }
LAB_0006e59c:
        param_2 = param_2 + 1;
        if (piVar5 == piVar11) {
          return 0;
        }
      }
      if (param_6 < 1) goto LAB_0006e59c;
      iVar3 = *(int *)(param_4 + param_2 * 4);
      iVar2 = 0;
      iVar1 = *(int *)(param_5 + param_2 * 4);
      do {
        *(undefined4 *)(iVar1 + iVar2 * 8) = *(undefined4 *)(iVar3 + iVar2 * 8);
        *(undefined4 *)(iVar1 + 4 + iVar2 * 8) = *(undefined4 *)(iVar3 + 4 + iVar2 * 8);
        iVar2 = iVar2 + 1;
      } while (param_6 != iVar2);
      param_2 = param_2 + 1;
    } while (piVar5 != piVar11);
  }
  return 0;
}
