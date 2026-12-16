// 功能：发出 QAbstractEventDispatcher 的 awake 信号。
// 名称：awake
// 地址：0x415db630
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::awake() */

void __thiscall QAbstractEventDispatcher::awake(QAbstractEventDispatcher *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
