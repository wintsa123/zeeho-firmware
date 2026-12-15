// 功能：PasswordUL slot_downCountTimeout 中可见停止定时器、请求重绘。
// 名称：slot_downCountTimeout
// 地址：0xdcf34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::slot_downCountTimeout() */

void __thiscall PasswordUL::slot_downCountTimeout(PasswordUL *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x214);
  *(int *)(this + 0x214) = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    QTimer::stop();
    shutDown(this);
    return;
  }
  QWidget::update();
  return;
}
