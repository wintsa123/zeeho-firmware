// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00029dda，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029d88
// 地址：0x29d88
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00029d88(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  if (0 < param_4) {
    iVar1 = 0;
    piVar4 = param_2 + -1;
    do {
      piVar4 = piVar4 + 1;
      *piVar4 = iVar1;
      iVar1 = iVar1 + 1;
    } while (param_4 != iVar1);
    if (1 < param_4) {
      iVar1 = 1;
      piVar4 = param_1;
      piVar8 = param_2;
      do {
        piVar8 = piVar8 + 1;
        piVar4 = piVar4 + 1;
        iVar7 = *piVar4;
        piVar3 = piVar4;
        piVar5 = piVar8;
        iVar6 = iVar1;
        do {
          iVar2 = iVar6 + -1;
          if (piVar3[-1] <= iVar7) {
            piVar5 = param_1 + iVar6;
            piVar3 = param_2 + iVar6;
            goto LAB_00029dda;
          }
          *piVar3 = piVar3[-1];
          *piVar5 = piVar5[-1];
          piVar3 = piVar3 + -1;
          piVar5 = piVar5 + -1;
          iVar6 = iVar2;
        } while (iVar2 != 0);
        piVar3 = param_2;
        piVar5 = param_1;
LAB_00029dda:
        *piVar5 = iVar7;
        *piVar3 = iVar1;
        iVar1 = iVar1 + 1;
      } while (param_4 != iVar1);
    }
  }
  if (param_4 < param_3) {
    piVar4 = param_1 + param_4 + 0x40000000;
    iVar1 = param_4;
    do {
      while( true ) {
        piVar8 = piVar4 + 1;
        iVar6 = *piVar4;
        piVar4 = piVar8;
        if (param_1[param_4 + 0x3fffffff] <= iVar6) break;
        iVar7 = param_4 + -2;
        piVar3 = param_1 + param_4 + -1;
        piVar5 = param_2 + param_4 + -1;
        if (-1 < iVar7) {
          do {
            iVar2 = piVar3[-1];
            if (iVar2 <= iVar6) break;
            *piVar3 = iVar2;
            iVar7 = iVar7 + -1;
            *piVar5 = piVar5[-1];
            piVar3 = piVar3 + -1;
            piVar5 = piVar5 + -1;
          } while (iVar7 != -1);
        }
        param_1[iVar7 + 1] = iVar6;
        param_2[iVar7 + 1] = iVar1;
        iVar1 = iVar1 + 1;
        if (param_1 + param_3 == piVar8) {
          return;
        }
      }
      iVar1 = iVar1 + 1;
    } while (param_1 + param_3 != piVar8);
  }
  return;
}
