// 功能：发出 QFutureWatcherBase 的 paused 信号。
// 名称：paused
// 地址：0x415d9744
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::paused() */

void __thiscall QFutureWatcherBase::paused(QFutureWatcherBase *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
