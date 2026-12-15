// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41910d7e
// 地址：0x41910d7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41910d7e(int param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x24) >> 7;
  if (*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x80)) {
    bVar1 = 1;
  }
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0x7f | bVar1 << 7;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}
