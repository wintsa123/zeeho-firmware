// 功能：发出 DisplayControl 的 nativeSizeChanged 信号。
// 名称：nativeSizeChanged
// 地址：0x5a1d8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::nativeSizeChanged() */

void __thiscall DisplayControl::nativeSizeChanged(DisplayControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,(void **)0x0);
  return;
}
