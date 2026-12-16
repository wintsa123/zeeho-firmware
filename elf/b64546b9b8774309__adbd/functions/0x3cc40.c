// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000618f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003cc40
// 地址：0x3cc40
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003cc40(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_000618f8(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffff7;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x80;
  return;
}
