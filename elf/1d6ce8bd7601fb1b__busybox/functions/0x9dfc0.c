// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009df3e、FUN_0009df04、FUN_0009df9e、FUN_0009ddd4，操作全局量 LAB_0009dfe0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009dfc0
// 地址：0x9dfc0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009dfc0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int local_24;
  undefined4 uStack_20;

  piVar3 = (int *)0x0;
  local_24 = 0;
  iVar4 = param_1;
  uStack_20 = param_3;
  FUN_0009df3e(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x14);
  while (param_2 != 0) {
    if (piVar2 == (int *)0x0) goto LAB_0009dfe0;
    iVar1 = FUN_0009df04(piVar2 + 2,0,1);
    if (iVar1 == 0) {
      if (piVar3 == (int *)0x0) {
        piVar3 = piVar2;
      }
      param_2 = param_2 + -1;
    }
    else {
      piVar2[4] = (int)&local_24;
      local_24 = local_24 + 1;
    }
    piVar2 = (int *)*piVar2;
  }
  if (piVar2 == (int *)0x0) {
LAB_0009dfe0:
    piVar2 = (int *)0x0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    if ((undefined4 *)piVar2[1] != (undefined4 *)0x0) {
      *(undefined4 *)piVar2[1] = 0;
    }
    piVar2[1] = 0;
  }
  *(int **)(param_1 + 0x14) = piVar2;
  FUN_0009df9e(param_1 + 0x20);
  while (local_24 != 0) {
    FUN_0009ddd4(&local_24,0,local_24,1,iVar4);
  }
  if (piVar3 != (int *)0x0) {
    FUN_0009df9e((int)piVar3 + 0xc);
  }
  return 0;
}
