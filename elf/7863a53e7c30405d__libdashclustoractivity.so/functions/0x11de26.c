// 功能：调用 QTimer::stop 停止 Qt 定时器；调用 QTimer::start 启动 Qt 定时器。
// 名称：UpOperatorPress
// 地址：0x11de26
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::UpOperatorPress(OperatorWidget*) */

void Music::UpOperatorPress(OperatorWidget *param_1)

{
  QTimer::stop();
  QTimer::start(*(int *)(param_1 + 0xbc));
  param_1[0xc4] = (OperatorWidget)0x1;
  return;
}
