// 功能：发出 SpDisLabel 的 pressed 信号。
// 名称：pressed
// 地址：0x41fed004
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::pressed() */

void __thiscall SpDisLabel::pressed(SpDisLabel *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
