// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418744e2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4188adcc
// 地址：0x4188adcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4188adcc(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar4 = *param_1;
  iVar2 = *(int *)(iVar4 + 8);
  if (0 < *(int *)(iVar4 + 0xc) - iVar2) {
    iVar5 = iVar4 + 0x10;
    piVar1 = (int *)(iVar5 + iVar2 * 4);
    do {
      piVar3 = piVar1;
      if ((int *)(iVar5 + *(int *)(iVar4 + 0xc) * 4) == piVar3) {
        return 0;
      }
      iVar7 = *param_2;
      piVar1 = piVar3 + 1;
    } while (*piVar3 != iVar7);
    iVar2 = (int)piVar3 - (iVar5 + iVar2 * 4);
    if (iVar2 != -4) {
      FUN_418744e2(param_1);
      iVar5 = *param_1;
      iVar4 = *(int *)(iVar5 + 0xc);
      piVar6 = (int *)(iVar5 + 0x10 + (*(int *)(iVar5 + 8) + (iVar2 >> 2)) * 4);
      piVar3 = (int *)(iVar5 + 0x10 + iVar4 * 4);
      piVar1 = piVar6;
      while (piVar6 = piVar6 + 1, piVar3 != piVar6) {
        if (*piVar6 != iVar7) {
          *piVar1 = *piVar6;
          piVar1 = piVar1 + 1;
        }
      }
      iVar2 = (int)piVar3 - (int)piVar1 >> 2;
      *(int *)(iVar5 + 0xc) = iVar4 - iVar2;
      return iVar2;
    }
  }
  return 0;
}
