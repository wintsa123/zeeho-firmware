// 功能：析构 QDBusPendingCallWatcher 对象。
// 名称：~QDBusPendingCallWatcher
// 地址：0x3fb2c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCallWatcher::~QDBusPendingCallWatcher() */

QDBusPendingCallWatcher * __thiscall
QDBusPendingCallWatcher::~QDBusPendingCallWatcher(QDBusPendingCallWatcher *this)

{
  ~QDBusPendingCallWatcher(this);
  operator_delete(this);
  return this;
}
