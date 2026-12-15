// 功能：仪表主控件 slots_keyUpLong 中可见停止定时器、启动定时器。
// 名称：slots_keyUpLong
// 地址：0xf8016
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_keyUpLong() */

void __thiscall BaseWidget::slots_keyUpLong(BaseWidget *this)

{
  this[0x1ba] = (BaseWidget)0x1;
  *(undefined4 *)(this + 0x214) = 1;
  if (-1 < *(int *)(*(int *)(this + 0x204) + 8)) {
    QTimer::stop();
  }
  if (*(int *)(*(int *)(this + 0x1fc) + 8) < 0) {
    QTimer::start(*(int *)(this + 0x1fc));
    return;
  }
  return;
}
