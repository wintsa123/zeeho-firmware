// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f278，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f3b8
// 地址：0x1f3b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f3b8(int param_1)

{
  if (*(char *)(param_1 + 0x2b) == '\0') {
    FUN_0001f278(*(undefined4 *)(param_1 + 4),0,1);
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  return;
}
