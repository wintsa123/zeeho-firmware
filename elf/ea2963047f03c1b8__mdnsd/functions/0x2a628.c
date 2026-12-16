// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030ea2，操作全局量 DAT_0006414c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a628
// 地址：0x2a628
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002a628(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  param_2 = param_2 + *(int *)(param_1 + 0x234);
  piVar3 = *(int **)(param_1 + 0x29ec);
  if (param_2 == 0) {
    param_2 = 1;
  }
  iVar2 = DAT_0006414c;
  if (DAT_0006414c < 0) {
    iVar2 = DAT_0006414c + 3;
  }
  for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    piVar3[1] = 0;
    piVar3[2] = iVar2 >> 2;
    piVar3[3] = param_2;
    piVar3[5] = 0;
    if (*(char *)(piVar3 + 0xd) == '\0') {
      piVar3[4] = 0;
    }
  }
  uVar1 = FUN_00030ea2(0xffffffff);
  *(undefined4 *)(param_1 + 0x2a00) = uVar1;
  uVar1 = FUN_00030ea2(0xffffffff);
  *(undefined4 *)(param_1 + 0x2a04) = uVar1;
  uVar1 = FUN_00030ea2(0xffffffff);
  *(undefined4 *)(param_1 + 0x2a08) = uVar1;
  *(undefined4 *)(param_1 + 0x29f4) = 0;
  *(int *)(param_1 + 0x29f8) = param_2;
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x234);
  return;
}
