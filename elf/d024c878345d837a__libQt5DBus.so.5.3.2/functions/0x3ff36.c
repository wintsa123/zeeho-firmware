// 功能：实现 assign：设置、写入或发送数据；调用 QDBusPendingReplyData::assign，返回处理结果。
// 名称：assign
// 地址：0x3ff36
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingReplyData::assign(QDBusPendingCall const&) */

void __thiscall QDBusPendingReplyData::assign(QDBusPendingReplyData *this,QDBusPendingCall *param_1)

{
  QDBusPendingCall::operator=((QDBusPendingCall *)this,param_1);
  return;
}
