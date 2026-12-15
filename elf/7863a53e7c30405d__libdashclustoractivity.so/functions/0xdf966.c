// 功能：KeyDelegate::app_key_press_down：下键按下处理；清 this[0xbc] 标志，若 this[0x59] 非 0 启动 this+0x34 的 QTimer，若 this[0x5e] 非 0 再启动 this+0x48 的 QTimer。
// 名称：app_key_press_down
// 地址：0xdf966
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::app_key_press_down() */

void __thiscall KeyDelegate::app_key_press_down(KeyDelegate *this)

{
  this[0xbc] = (KeyDelegate)0x0;
  if (this[0x59] != (KeyDelegate)0x0) {
    QTimer::start(*(int *)(this + 0x34));
  }
  if (this[0x5e] == (KeyDelegate)0x0) {
    return;
  }
  QTimer::start(*(int *)(this + 0x48));
  return;
}
