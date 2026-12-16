// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ab1b4
// 地址：0xab1b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ab1b4(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x24);
  uVar4 = 0;
  piVar2 = piVar5;
  piVar3 = (int *)(param_1 + 0x24);
  if (piVar5 != (int *)0x0) {
    while( true ) {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar1;
      uVar4 = uVar4 + 1;
      if (piVar2 == (int *)0x0) break;
      if ((uint)piVar2[1] < *(uint *)(*piVar3 + 4)) {
        piVar3 = piVar1;
      }
    }
    if (0xf < uVar4) {
      if (param_3 <= (uint)((int *)*piVar3)[1]) {
        return;
      }
      *piVar3 = *(int *)*piVar3;
      piVar5 = *(int **)(param_1 + 0x24);
    }
  }
  *param_2 = piVar5;
  param_2[1] = param_3;
  *(undefined4 **)(param_1 + 0x24) = param_2;
  return;
}
