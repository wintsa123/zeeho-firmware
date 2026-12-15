// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6，操作全局量 LAB_00054682，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005464c
// 地址：0x5464c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_0005464c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (param_2 == 0) {
    piVar1 = *(int **)(param_1 + 0x14);
    piVar3 = (int *)0x0;
    if (((int *)(param_1 + 0x14) != piVar1) && (piVar1 != (int *)0x0)) {
      do {
        if (-1 < piVar1[0x182] << 0x1f) goto LAB_00054682;
        piVar2 = (int *)*piVar1;
        if (piVar1 == piVar2) {
          return (int *)0x0;
        }
        if (piVar2 == (int *)0x0) {
          return (int *)0x0;
        }
        piVar1 = piVar2;
      } while ((int *)(param_1 + 0x14) != piVar2);
    }
  }
  else {
    piVar1 = (int *)FUN_00053cd6();
    piVar3 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      if (param_3 == 0) {
        if (piVar1[0x182] << 0x1f < 0) {
          return (int *)0x0;
        }
      }
      else {
        piVar3 = piVar1;
        do {
          piVar1 = (int *)*piVar3;
          if (piVar3 == piVar1) {
            return (int *)0x0;
          }
          if (piVar1 == (int *)0x0) {
            return (int *)0x0;
          }
          if (piVar1 == (int *)(param_1 + 0x14)) {
            return (int *)0x0;
          }
          piVar3 = piVar1;
        } while (piVar1[0x182] << 0x1f < 0);
      }
LAB_00054682:
      piVar3 = piVar1 + 8;
    }
  }
  return piVar3;
}
