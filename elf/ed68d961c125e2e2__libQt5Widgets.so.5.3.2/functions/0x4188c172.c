// 功能：QGestureEvent：设置 Widget。
// 名称：setWidget
// 地址：0x4188c172
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::setWidget(QWidget*) */

void __thiscall QGestureEvent::setWidget(QGestureEvent *this,QWidget *param_1)

{
  *(QWidget **)(this + 0x10) = param_1;
  return;
}
