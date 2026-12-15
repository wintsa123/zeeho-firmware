// 功能：LoadAnima：显示 Event。
// 名称：showEvent
// 地址：0x1666c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LoadAnima::showEvent(QShowEvent*) */

void LoadAnima::showEvent(QShowEvent *param_1)

{
  QTimer::start(*(int *)(param_1 + 0x18));
  return;
}
