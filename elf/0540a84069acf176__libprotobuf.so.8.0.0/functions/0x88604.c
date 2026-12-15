// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::Message::MergeFrom、internal::LogMessage::LogMessage、GetDescriptor、internal::LogMessage::~LogMessage、internal::ReflectionOps::Merge，使用字符串 "google/protobuf/message.cc"，根据条件分支处理，读写参数对象字段。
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
