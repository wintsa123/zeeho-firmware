// 功能：发出 QFutureWatcherBase 的 progressValueChanged 信号。
// 名称：progressValueChanged
// 地址：0x415d9824
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::progressValueChanged(int) */

void __thiscall QFutureWatcherBase::progressValueChanged(QFutureWatcherBase *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,8,&local_10);
  return;
}
