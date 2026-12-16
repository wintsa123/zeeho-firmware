// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096100
// 地址：0x96100
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096100(int param_1)

{
  undefined4 *puVar2;
  undefined4 *puVar1;

  FUN_0008603c(*(undefined4 *)(param_1 + 4));
  FUN_0008603c(*(undefined4 *)(param_1 + 8));
  FUN_0008603c(*(undefined4 *)(param_1 + 0xc));
  FUN_0008603c(*(undefined4 *)(param_1 + 0x38));
  FUN_0008603c(*(undefined4 *)(param_1 + 0x3c));
  FUN_0008603c(*(undefined4 *)(param_1 + 0x48));
  FUN_0008603c(*(undefined4 *)(param_1 + 0x4c));
  puVar1 = (undefined4 *)(param_1 + 0x50);
  do {
    puVar2 = puVar1 + 1;
    FUN_0008603c(*puVar1);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)(param_1 + 0xa0));
  return;
}
