// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00015b7c
// 地址：0x15b7c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00015b7c(int param_1)

{
  uint local_c;

  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0xff;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    *(undefined4 *)((local_c + 4) * 4 + param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
