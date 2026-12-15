// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00058900，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005543c
// 地址：0x5543c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005543c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  FUN_00058900();
  param_2[0x41] = 0;
  param_2[0x81] = 0;
  puVar4 = param_2 + 0x81;
  *param_2 = *param_1;
  param_2[0x40] = param_1[1];
  puVar1 = param_1 + 3;
  puVar2 = param_2 + 0x42;
  do {
    param_2 = param_2 + 1;
    *param_2 = puVar1[-1];
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 2;
    puVar2 = puVar3;
  } while (puVar3 != puVar4);
  return;
}
