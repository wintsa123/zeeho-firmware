// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012da8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000137b6
// 地址：0x137b6
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_000137b6(int param_1)

{
  uint local_c;

  *(undefined4 *)(param_1 + 0x18) = 0;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    if (*(int *)(local_c * 4 + param_1 + 4) != 0) {
      FUN_00012da8(*(undefined4 *)(local_c * 4 + param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 4;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
