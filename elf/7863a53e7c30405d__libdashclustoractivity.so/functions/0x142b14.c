// 功能：停止 Qt 定时器（QTimer::stop）。
// 名称：CloseWidget
// 地址：0x142b14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::CloseWidget() */

void TimeSet::CloseWidget(void)

{
  QTimer::stop();
  return;
}
