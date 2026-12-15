// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002df54，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001418c
// 地址：0x1418c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001418c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0x2b4); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if ((((0 < piVar1[4]) && (piVar1[0xf] == 0)) && (*(short *)((int)piVar1 + 0x16e) != 0)) &&
       ((*(char *)(piVar1 + 0x9d) != '\0' && (piVar1[0x45] == 3)))) {
      piVar1[0x46] = 0;
      FUN_0002df54(param_1,piVar1,3,0,param_4);
    }
  }
  return;
}
