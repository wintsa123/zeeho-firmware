// 功能：发出 SpDisLabel 的 released 信号。
// 名称：released
// 地址：0x41fed024
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::released() */

void __thiscall SpDisLabel::released(SpDisLabel *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
