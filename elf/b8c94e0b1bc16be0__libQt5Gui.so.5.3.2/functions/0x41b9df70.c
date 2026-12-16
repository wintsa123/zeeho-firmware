// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba0484、FUN_41ba006c，操作全局量 LAB_41b9e078、LAB_41b9dfb2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9df70
// 地址：0x41b9df70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b9df70(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;

  iVar1 = FUN_41ba0484(param_1 + 1);
  iVar6 = param_3 - param_2;
  iVar9 = 0;
  piVar7 = (int *)(iVar1 + param_3 * 0x10);
  piVar5 = (int *)(iVar1 + *param_1 * 0x10);
  piVar2 = piVar7 + 1;
  for (; piVar7 != piVar5; piVar7 = piVar7 + 4) {
    piVar3 = piVar5;
    if (*piVar2 != piVar7[1]) goto LAB_41b9e078;
    iVar9 = iVar9 + 1;
  }
LAB_41b9dfb2:
  if ((iVar9 == iVar6) && (iVar9 != 0)) {
    piVar2 = (int *)(iVar1 + param_2 * 0x10);
    if ((piVar7 + iVar9 * -4)[1] + -1 == piVar2[3]) {
      iVar1 = iVar9;
      piVar7 = piVar7 + iVar9 * -4;
      do {
        piVar8 = piVar7 + 4;
        piVar3 = piVar2 + 4;
        if (*piVar2 != *piVar7) {
          return param_3;
        }
        if (piVar2[2] != piVar7[2]) {
          return param_3;
        }
        iVar1 = iVar1 + -1;
        piVar2 = piVar3;
        piVar7 = piVar8;
      } while (iVar1 != 0);
      *param_1 = *param_1 - iVar9;
      piVar8 = piVar8 + iVar9 * -4;
      piVar2 = piVar8;
      iVar1 = iVar6;
      piVar7 = piVar3 + iVar9 * -4;
      do {
        piVar7[3] = piVar2[3];
        FUN_41ba006c(param_1,piVar7);
        piVar7 = piVar7 + 4;
        iVar1 = iVar1 + -1;
        piVar2 = piVar2 + 4;
      } while (iVar1 != 0);
      piVar2 = piVar8 + iVar6 * 4;
      piVar7 = piVar3 + iVar9 * -4 + iVar6 * 4;
      if (piVar8 + iVar6 * 4 == piVar5) {
        param_3 = param_2;
      }
      else {
        do {
          piVar3 = piVar2 + 4;
          iVar9 = piVar2[2];
          iVar6 = piVar2[1];
          iVar1 = *piVar2;
          piVar7[3] = piVar2[3];
          piVar7[2] = iVar9;
          piVar7[1] = iVar6;
          *piVar7 = iVar1;
          FUN_41ba006c(param_1,piVar7 + 4);
          piVar2 = piVar3;
          piVar7 = piVar7 + 4;
        } while (piVar5 != piVar3);
      }
    }
  }
  return param_3;
LAB_41b9e078:
  do {
    piVar4 = piVar3 + -4;
    piVar8 = piVar3 + -3;
    piVar2 = piVar3 + -7;
    piVar3 = piVar4;
  } while (*piVar2 == *piVar8);
  param_3 = (int)piVar4 - iVar1 >> 4;
  goto LAB_41b9dfb2;
}
