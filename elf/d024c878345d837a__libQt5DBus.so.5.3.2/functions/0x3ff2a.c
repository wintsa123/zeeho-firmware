// 功能：析构 QDBusPendingReplyData 对象。
// 名称：~QDBusPendingReplyData
// 地址：0x3ff2a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingReplyData::~QDBusPendingReplyData() */

QDBusPendingReplyData * __thiscall
QDBusPendingReplyData::~QDBusPendingReplyData(QDBusPendingReplyData *this)

{
  QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)this);
  return this;
}
