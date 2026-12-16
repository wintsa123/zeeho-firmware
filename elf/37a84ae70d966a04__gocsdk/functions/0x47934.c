// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000478a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00047934
// 地址：0x47934
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00047934(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = FUN_000478a0(param_1,*(undefined4 *)(param_1 + 0x440),*(int *)(param_1 + 0x444) + 1);
  *(undefined4 *)(param_1 + 0x93b4) = uVar2;
  puVar1 = (undefined4 *)(param_1 + *(int *)(param_1 + 0x444) * 4 + 0x650);
  if (puVar1 == (undefined4 *)(param_1 + 0x850)) {
    return;
  }
  do {
    *puVar1 = uVar2;
    puVar1 = puVar1 + 1;
  } while ((undefined4 *)(param_1 + 0x850) != puVar1);
  return;
}
