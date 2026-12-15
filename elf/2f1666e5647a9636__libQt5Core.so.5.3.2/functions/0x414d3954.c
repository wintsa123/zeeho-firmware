// 功能：发出 QAbstractAnimation 的 finished 信号。
// 名称：finished
// 地址：0x414d3954
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::finished() */

void __thiscall QAbstractAnimation::finished(QAbstractAnimation *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
