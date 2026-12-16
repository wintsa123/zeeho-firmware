// 功能：PasswordUL：重置 TimerShutDown。
// 名称：resetTimerShutDown
// 地址：0xdc20c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::resetTimerShutDown() */

void __thiscall PasswordUL::resetTimerShutDown(PasswordUL *this)

{
  QTimer::start(*(int *)(this + 0x208));
  QTimer::stop();
  this[0x210] = (PasswordUL)0x0;
  *(undefined4 *)(this + 0x214) = 10;
  QWidget::update();
  return;
}
