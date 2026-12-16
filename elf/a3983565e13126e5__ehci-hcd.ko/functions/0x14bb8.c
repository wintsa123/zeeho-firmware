// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014b58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014bb8
// 地址：0x14bb8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00014bb8(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;

  *(undefined1 *)(param_2 + 0x13) = 4;
  piVar2 = *(int **)(param_1 + 0xcc);
  *(undefined4 **)(param_1 + 0xcc) = param_2 + 8;
  param_2[8] = param_1 + 200;
  param_2[9] = piVar2;
  *piVar2 = (int)(param_2 + 8);
  puVar1 = *(undefined4 **)(param_1 + 0xc0);
  do {
    puVar3 = puVar1;
    puVar1 = (undefined4 *)puVar3[2];
  } while (param_2 != (undefined4 *)puVar3[2]);
  *(undefined4 *)*puVar3 = *(undefined4 *)*param_2;
  puVar3[2] = param_2[2];
  if (param_2 == *(undefined4 **)(param_1 + 0xbc)) {
    *(undefined4 *)(param_1 + 0xbc) = param_2[2];
  }
  FUN_00014b58();
  return;
}
