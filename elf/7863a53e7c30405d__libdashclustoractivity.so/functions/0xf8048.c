// 功能：仪表主控件 slots_keyDownLong 中可见停止定时器、启动定时器。
// 名称：slots_keyDownLong
// 地址：0xf8048
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_keyDownLong() */

void __thiscall BaseWidget::slots_keyDownLong(BaseWidget *this)

{
  this[0x1ba] = (BaseWidget)0x1;
  *(undefined4 *)(this + 0x214) = 2;
  if (-1 < *(int *)(*(int *)(this + 0x208) + 8)) {
    QTimer::stop();
  }
  if (*(int *)(*(int *)(this + 0x200) + 8) < 0) {
    QTimer::start(*(int *)(this + 0x200));
    return;
  }
  return;
}
