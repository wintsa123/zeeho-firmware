// 功能：KeyDelegate::app_key_press_left：左键按下处理；清 this[0xbc] 标志，若 this[0x5a] 非 0 启动 this+0x38 的 QTimer，若 this[0x5f] 非 0 再启动 this+0x4c 的 QTimer。
// 名称：app_key_press_left
// 地址：0xdf9c6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::app_key_press_left() */

void __thiscall KeyDelegate::app_key_press_left(KeyDelegate *this)

{
  this[0xbc] = (KeyDelegate)0x0;
  if (this[0x5a] != (KeyDelegate)0x0) {
    QTimer::start(*(int *)(this + 0x38));
  }
  if (this[0x5f] == (KeyDelegate)0x0) {
    return;
  }
  QTimer::start(*(int *)(this + 0x4c));
  return;
}
