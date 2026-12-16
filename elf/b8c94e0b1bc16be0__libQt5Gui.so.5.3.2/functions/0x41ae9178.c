// 功能：QWindowStateChangeEvent：判断是否为 Override。
// 名称：isOverride
// 地址：0x41ae9178
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowStateChangeEvent::isOverride() const */

QWindowStateChangeEvent __thiscall
QWindowStateChangeEvent::isOverride(QWindowStateChangeEvent *this)

{
  return this[0x10];
}
