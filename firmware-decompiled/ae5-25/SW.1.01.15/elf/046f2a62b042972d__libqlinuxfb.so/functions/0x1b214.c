// 功能：功能未能确认；可见启动 Qt 定时器的操作。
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
