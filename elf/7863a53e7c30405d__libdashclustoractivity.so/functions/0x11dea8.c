// 功能：Music：隐藏 Event。
// 名称：hideEvent
// 地址：0x11dea8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::hideEvent(QHideEvent*) */

void Music::hideEvent(QHideEvent *param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x90) + 8) < 0) {
    return;
  }
  QTimer::stop();
  return;
}
