// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000287ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028a24
// 地址：0x28a24
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00028a24(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 auStack_94 [34];

  if (0 < (int)param_2) {
    puVar1 = auStack_94 + (param_2 & 1) * 0x10;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar2;
      puVar2 = puVar3;
    } while (puVar3 != param_1 + param_2);
  }
  FUN_000287ac();
  return;
}
