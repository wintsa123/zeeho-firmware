// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000179c0、FUN_000180c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001825c
// 地址：0x1825c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001825c(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_000179c0();
    return;
  }
  FUN_000180c4();
  return;
}
