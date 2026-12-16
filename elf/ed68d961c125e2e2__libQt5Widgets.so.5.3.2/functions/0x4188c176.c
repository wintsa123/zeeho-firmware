// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：widget
// 地址：0x4188c176
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::widget() const */

undefined4 __thiscall QGestureEvent::widget(QGestureEvent *this)

{
  return *(undefined4 *)(this + 0x10);
}
