// 功能：功能未能确认；可见对 UnknownFieldSet::AddVarint、UnknownFieldSet::AddFixed64 的调用。
// 名称：SetUInt64
// 地址：0x60f7c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::SetUInt64(int, unsigned long long,
   google::protobuf::FieldDescriptor::Type, google::protobuf::UnknownFieldSet*) */

void google::protobuf::DescriptorBuilder::OptionInterpreter::SetUInt64
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5,int param_6)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  if (param_5 == 4) {
    UnknownFieldSet::AddVarint(param_6,CONCAT44(param_4,param_3));
    return;
  }
  if (param_5 == 6) {
    UnknownFieldSet::AddFixed64(param_6,CONCAT44(param_4,param_3));
    return;
  }
  internal::LogMessage::LogMessage(aLStack_34,3,"google/protobuf/descriptor.cc",0x134f);
  pLVar1 = (LogMessage *)
           internal::LogMessage::operator<<(aLStack_34,"Invalid wire type for CPPTYPE_UINT64: ");
  pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_5);
  internal::LogFinisher::operator=(aLStack_38,pLVar1);
  internal::LogMessage::~LogMessage(aLStack_34);
  return;
}
