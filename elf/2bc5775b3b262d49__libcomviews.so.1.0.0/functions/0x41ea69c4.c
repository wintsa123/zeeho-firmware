// 功能：停止列表定时器，仅当定时器存在且处于运行状态时生效。
// 名称：timeStop
// 地址：0x41ea69c4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::timeStop() */

void __thiscall ComListView::timeStop(ComListView *this)

{
  if ((*(int *)(this + 0x20) == 0) || (*(int *)(*(int *)(this + 0x20) + 8) < 0)) {
    return;
  }
  QTimer::stop();
  return;
}
