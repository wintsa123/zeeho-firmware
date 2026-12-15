// 功能：发出 QFutureWatcherBase 的 resumed 信号。
// 名称：resumed
// 地址：0x415d9764
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::resumed() */

void __thiscall QFutureWatcherBase::resumed(QFutureWatcherBase *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,(void **)0x0);
  return;
}
