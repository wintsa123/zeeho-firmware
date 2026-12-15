// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：finished
// 地址：0x3f418
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCallWatcher::finished(QDBusPendingCallWatcher*) */

void __thiscall
QDBusPendingCallWatcher::finished(QDBusPendingCallWatcher *this,QDBusPendingCallWatcher *param_1)

{
  QDBusPendingCallWatcher *local_14;
  void *local_10;
  QDBusPendingCallWatcher **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
