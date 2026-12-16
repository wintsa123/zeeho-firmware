// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：callWithCallbackFailed
// 地址：0x40e00
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::callWithCallbackFailed(QDBusError const&, QDBusMessage const&) */

void __thiscall
QDBusConnectionInterface::callWithCallbackFailed
          (QDBusConnectionInterface *this,QDBusError *param_1,QDBusMessage *param_2)

{
  void *local_14;
  QDBusError *pQStack_10;
  QDBusMessage *local_c;

  local_14 = (void *)0x0;
  pQStack_10 = param_1;
  local_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_14);
  return;
}
