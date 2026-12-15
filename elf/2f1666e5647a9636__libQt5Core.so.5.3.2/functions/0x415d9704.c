// 功能：发出 QFutureWatcherBase 的 finished 信号。
// 名称：finished
// 地址：0x415d9704
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::finished() */

void __thiscall QFutureWatcherBase::finished(QFutureWatcherBase *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
