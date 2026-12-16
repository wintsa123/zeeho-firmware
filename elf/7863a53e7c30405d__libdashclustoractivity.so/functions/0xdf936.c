// 功能：KeyDelegate::app_key_press_up：上键按下处理；清 this[0xbc] 标志，若长按使能标志 this[0x58] 非 0 则启动 this+0x30 的 QTimer，若第二标志 this[0x5d] 非 0 再启动 this+0x44 的 QTimer。
// 名称：app_key_press_up
// 地址：0xdf936
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::app_key_press_up() */

void __thiscall KeyDelegate::app_key_press_up(KeyDelegate *this)

{
  this[0xbc] = (KeyDelegate)0x0;
  if (this[0x58] != (KeyDelegate)0x0) {
    QTimer::start(*(int *)(this + 0x30));
  }
  if (this[0x5d] == (KeyDelegate)0x0) {
    return;
  }
  QTimer::start(*(int *)(this + 0x44));
  return;
}
