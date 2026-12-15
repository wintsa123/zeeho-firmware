// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003e09c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003e060
// 地址：0x3e060
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0003e060(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar4;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (uint)(*param_1 == 0);
  }
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    uVar1 = 1 - uVar1;
  }
  else if (uVar1 == 0) {
    if (param_1[1] == param_2[1]) {
      piVar2 = param_2 + 2;
      piVar3 = param_1 + 2;
      do {
        piVar4 = piVar3 + 1;
        if (*piVar3 != *piVar2) goto LAB_0003e09c;
        piVar2 = piVar2 + 1;
        piVar3 = piVar4;
      } while (param_1 + 0x22 != piVar4);
    }
    else {
LAB_0003e09c:
      uVar1 = 1;
    }
  }
  return uVar1;
}
