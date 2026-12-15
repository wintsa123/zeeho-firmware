// 功能：LoadAnima：隐藏 Event。
// 名称：hideEvent
// 地址：0x1666d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LoadAnima::hideEvent(QHideEvent*) */

void LoadAnima::hideEvent(QHideEvent *param_1)

{
  QTimer::stop();
  return;
}
