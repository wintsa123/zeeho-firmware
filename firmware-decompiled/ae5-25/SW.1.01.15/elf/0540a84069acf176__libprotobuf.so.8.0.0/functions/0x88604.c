// 功能：功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：MergeFrom
// 地址：0x88604
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::MergeFrom(google::protobuf::Message const&) */

void __thiscall google::protobuf::Message::MergeFrom(Message *this,Message *param_1)

{
  int iVar1;
  LogMessage *pLVar2;
  int local_44 [2];
  int local_3c [9];

  (**(code **)(*(int *)this + 0x4c))((LogMessage *)local_3c,this);
  iVar1 = local_3c[0];
  (**(code **)(*(int *)param_1 + 0x4c))((LogMessage *)local_3c,param_1);
  if (local_3c[0] != iVar1) {
    internal::LogMessage::LogMessage((LogMessage *)local_3c,3,"google/protobuf/message.cc",0x40);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)local_3c,
                        "CHECK failed: (from.GetDescriptor()) == (descriptor): ");
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar2,": Tried to merge from a message with a different type.  to: ");
    pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(string **)(iVar1 + 4));
    pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,", from:");
    (**(code **)(*(int *)param_1 + 0x4c))((LogFinisher *)local_44,param_1);
    pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(string **)(local_44[0] + 4));
    internal::LogFinisher::operator=((LogFinisher *)local_44,pLVar2);
    internal::LogMessage::~LogMessage((LogMessage *)local_3c);
  }
  internal::ReflectionOps::Merge(param_1,this);
  return;
}
