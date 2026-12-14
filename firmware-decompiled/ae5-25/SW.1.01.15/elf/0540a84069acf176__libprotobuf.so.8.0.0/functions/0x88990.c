// 功能：实现 CheckInitialized：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::Message::CheckInitialized、internal::LogMessage::LogMessage、IsInitialized、operator_delete、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/message.cc"，根据条件分支处理，返回处理结果。
// 名称：CheckInitialized
// 地址：0x88990
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::CheckInitialized() const */

void __thiscall google::protobuf::Message::CheckInitialized(Message *this)

{
  int iVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_58 [4];
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  LogMessage aLStack_3c [40];

  iVar1 = (**(code **)(*(int *)this + 0x14))();
  if (iVar1 != 0) {
    return;
  }
  internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/message.cc",0x6b);
  pLVar2 = (LogMessage *)
           internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: IsInitialized(): ");
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,"Message of type \"");
  (**(code **)(*(int *)this + 0x4c))((string *)local_54,this);
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(string **)(local_54[0] + 4));
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,"\" is missing required fields: ");
  (**(code **)(*(int *)this + 0x18))((string *)local_54,this);
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,(string *)local_54);
  internal::LogFinisher::operator=(aLStack_58,pLVar2);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  internal::LogMessage::~LogMessage(aLStack_3c);
  return;
}
