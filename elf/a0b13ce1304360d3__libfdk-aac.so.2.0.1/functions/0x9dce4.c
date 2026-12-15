// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009dcd0、FUN_0009dc24、FUN_0009dc70、FUN_0009dc90、FUN_000a8b1c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009dce4
// 地址：0x9dce4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009dce4(int param_1)

{
  undefined4 *puVar1;

  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0009dcd0(param_1 + 0xc);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0009dc24(param_1 + 0x10);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0009dc70(param_1 + 0x14);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0009dc90(param_1 + 0x18);
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  puVar1 = (undefined4 *)(param_1 + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_000a8b1c(*puVar1);
  *puVar1 = 0;
  return;
}
