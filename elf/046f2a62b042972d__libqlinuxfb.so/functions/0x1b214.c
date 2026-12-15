// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTimer::start，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b214
// 地址：0x1b214
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001b214(int param_1)

{
  if (*(int *)(param_1 + 0x20) < 0) {
    QTimer::start();
    return;
  }
  return;
}
