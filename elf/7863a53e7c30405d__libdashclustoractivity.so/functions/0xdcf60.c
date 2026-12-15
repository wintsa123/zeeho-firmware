// 功能：StateDisable::slot_StopScreen：停屏槽；this+8 的 PasswordUL 指针非空时调用其 shutDown()。
// 名称：slot_StopScreen
// 地址：0xdcf60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateDisable::slot_StopScreen() */

void __thiscall StateDisable::slot_StopScreen(StateDisable *this)

{
  if (*(PasswordUL **)(this + 8) == (PasswordUL *)0x0) {
    return;
  }
  PasswordUL::shutDown(*(PasswordUL **)(this + 8));
  return;
}
