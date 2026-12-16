// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d20b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d2598
// 地址：0x1d2598
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d2598(int param_1)

{
  if (*(char *)(param_1 + 4) == '\x01') {
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_001d20b8(param_1,0x3e);
  }
  return;
}
