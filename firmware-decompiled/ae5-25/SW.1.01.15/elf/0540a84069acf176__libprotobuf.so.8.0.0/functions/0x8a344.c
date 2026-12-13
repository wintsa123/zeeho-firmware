// 功能：功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：CheckFieldIndex
// 地址：0x8a344
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::CheckFieldIndex(google::protobuf::FieldDescriptor const*, int) */

void google::protobuf::CheckFieldIndex(FieldDescriptor *param_1,int param_2)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  if (param_1 == (FieldDescriptor *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 3) {
    if (param_2 == -1) {
      internal::LogMessage::LogMessage(aLStack_34,2,"google/protobuf/text_format.cc",0x81);
      pLVar1 = (LogMessage *)
               internal::LogMessage::operator<<
                         (aLStack_34,"Index must be in range of repeated field values. ");
      pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,"Field: ");
      pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,*(string **)param_1);
      internal::LogFinisher::operator=(aLStack_38,pLVar1);
      goto LAB_0008a38c;
    }
  }
  else if (param_2 != -1) {
    internal::LogMessage::LogMessage(aLStack_34,2,"google/protobuf/text_format.cc",0x84);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"Index must be -1 for singular fields.");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,"Field: ");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,*(string **)param_1);
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
LAB_0008a38c:
    internal::LogMessage::~LogMessage(aLStack_34);
    return;
  }
  return;
}
