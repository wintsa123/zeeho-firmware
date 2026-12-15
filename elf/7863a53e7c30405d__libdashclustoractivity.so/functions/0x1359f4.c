// 功能：调用 QTimer::stop 停止 Qt 定时器。
// 名称：slot_volumeTimeout
// 地址：0x1359f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::slot_volumeTimeout() */

void DialogConnect::slot_volumeTimeout(void)

{
  QWidget::hide();
  QTimer::stop();
  return;
}
