// 功能：发出 QAbstractButton 的 pressed 信号。
// 名称：pressed
// 地址：0x41992e14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::pressed() */

void __thiscall QAbstractButton::pressed(QAbstractButton *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
