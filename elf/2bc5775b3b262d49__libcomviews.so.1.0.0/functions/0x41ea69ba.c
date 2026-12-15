// 功能：重置（重启）列表定时器，定时器存在时才启动。
// 名称：timeReset
// 地址：0x41ea69ba
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::timeReset() */

void __thiscall ComListView::timeReset(ComListView *this)

{
  if (*(int *)(this + 0x20) == 0) {
    return;
  }
  QTimer::start();
  return;
}
