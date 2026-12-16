// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f3b8、FUN_0001f204，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f3d8
// 地址：0x1f3d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f3d8(int param_1)

{
  if (*(char *)(param_1 + 0x2c) != '\0') {
    FUN_0001f3b8();
  }
  if (-1 < *(short *)(param_1 + 0x28)) {
    if (*(char *)(param_1 + 0x2b) == '\0') {
      FUN_0001f204(*(undefined4 *)(param_1 + 4),*(short *)(param_1 + 0x28) + 3);
    }
    *(undefined2 *)(param_1 + 0x28) = 0xffff;
  }
  return;
}
