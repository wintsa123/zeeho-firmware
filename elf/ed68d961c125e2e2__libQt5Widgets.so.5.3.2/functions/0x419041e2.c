// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x160) 的值。
// 名称：popupMode
// 地址：0x419041e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::popupMode() const */

undefined4 __thiscall QToolButton::popupMode(QToolButton *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x160);
}
