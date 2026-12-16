// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB_0019b1bc、LAB_0019b22a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019b18c
// 地址：0x19b18c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_0019b18c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_2c;
  int local_28;

  if (param_3 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar8 = &local_2c;
  local_2c = 0;
  local_28 = 0;
  piVar7 = piVar8;
  do {
    iVar4 = param_3[4];
    iVar1 = iVar4 - param_1;
    piVar2 = param_3;
    while (iVar4 <= param_1) {
      if (iVar1 < 0 == SBORROW4(iVar4,param_1)) {
        if (piVar2[5] <= param_2) {
          if (piVar2[5] < param_2) goto LAB_0019b1bc;
LAB_0019b22a:
          piVar6 = (int *)*piVar2;
          piVar3 = piVar2;
          goto LAB_0019b216;
        }
        break;
      }
LAB_0019b1bc:
      piVar3 = (int *)piVar2[1];
      if (piVar3 == (int *)0x0) goto LAB_0019b22a;
      piVar6 = piVar2;
      if ((piVar3[4] <= param_1) && ((piVar3[4] < param_1 || (piVar3[5] < param_2)))) {
        piVar2[1] = *piVar3;
        *piVar3 = (int)piVar2;
        if (piVar3[1] == 0) {
          goto LAB_0019b216;
        }
        piVar6 = piVar3;
      }
      piVar8[1] = (int)piVar6;
      piVar2 = (int *)piVar6[1];
      iVar4 = piVar2[4];
      iVar1 = iVar4 - param_1;
      piVar8 = piVar6;
    }
    piVar5 = (int *)*piVar2;
    piVar3 = piVar2;
    piVar6 = (int *)0x0;
    if (piVar5 == (int *)0x0) goto LAB_0019b216;
    if ((param_1 < piVar5[4]) || ((param_1 <= piVar5[4] && (param_2 < piVar5[5])))) {
      *piVar2 = piVar5[1];
      piVar5[1] = (int)piVar2;
      piVar2 = piVar5;
      if (*piVar5 == 0) {
        piVar3 = piVar5;
        piVar6 = (int *)0x0;
LAB_0019b216:
        piVar8[1] = (int)piVar6;
        *piVar7 = piVar3[1];
        *piVar3 = local_28;
        piVar3[1] = local_2c;
        return piVar3;
      }
    }
    *piVar7 = (int)piVar2;
    param_3 = (int *)*piVar2;
    piVar7 = piVar2;
  } while( true );
}
