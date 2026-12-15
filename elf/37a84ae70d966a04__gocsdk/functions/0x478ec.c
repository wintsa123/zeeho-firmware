// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000478a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000478ec
// 地址：0x478ec
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000478ec(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  uVar3 = FUN_000478a0(param_1,*(undefined4 *)(param_1 + 0x438),*(int *)(param_1 + 0x43c) + 1);
  puVar2 = (undefined4 *)(param_1 + 0x64c);
  puVar1 = (undefined4 *)(param_1 + *(int *)(param_1 + 0x438) * 4 + 0x64c);
  if (puVar2 == puVar1) {
    return;
  }
  do {
    *puVar2 = uVar3;
    puVar2 = puVar2 + 1;
  } while (puVar1 != puVar2);
  return;
}
