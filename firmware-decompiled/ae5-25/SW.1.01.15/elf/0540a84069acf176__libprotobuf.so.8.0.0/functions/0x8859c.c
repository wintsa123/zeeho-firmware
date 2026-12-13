// 功能：功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：SetCachedSize
// 地址：0x8859c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::SetCachedSize(int) const */

void google::protobuf::Message::SetCachedSize(int param_1)

{
  LogMessage *pLVar1;
  int local_3c [2];
  LogMessage aLStack_34 [36];

  internal::LogMessage::LogMessage(aLStack_34,3,"google/protobuf/message.cc",0x99);
  pLVar1 = (LogMessage *)internal::LogMessage::operator<<(aLStack_34,"Message class \"");
  (**(code **)(*(int *)param_1 + 0x4c))((LogFinisher *)local_3c,param_1);
  pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,*(string **)(local_3c[0] + 4));
  pLVar1 = (LogMessage *)
           internal::LogMessage::operator<<
                     (pLVar1,
                      "\" implements neither SetCachedSize() nor ByteSize().  Must implement one or the other."
                     );
  internal::LogFinisher::operator=((LogFinisher *)local_3c,pLVar1);
  internal::LogMessage::~LogMessage(aLStack_34);
  return;
}
