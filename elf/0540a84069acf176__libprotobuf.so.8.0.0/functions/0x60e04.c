// 功能：实现 SetInt32：设置、写入或发送数据；调用 google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt32、UnknownFieldSet::AddFixed32、UnknownFieldSet::AddVarint、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/descriptor.cc"，根据条件分支…
// 名称：SetInt32
// 地址：0x60e04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt32(int, int,
   google::protobuf::FieldDescriptor::Type, google::protobuf::UnknownFieldSet*) */

void __thiscall
google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt32
          (undefined4 param_1_00,int param_1,uint param_2,int param_4,UnknownFieldSet *param_5)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  if (param_4 == 0xf) {
    UnknownFieldSet::AddFixed32(param_5,param_1,param_2);
    return;
  }
  if (param_4 == 0x11) {
    UnknownFieldSet::AddVarint((int)param_5,(ulonglong)((int)param_2 >> 0x1f ^ param_2 << 1));
    return;
  }
  if (param_4 == 5) {
    UnknownFieldSet::AddVarint((int)param_5,(longlong)(int)param_2);
    return;
  }
  internal::LogMessage::LogMessage(aLStack_34,3,"google/protobuf/descriptor.cc",0x1317);
  pLVar1 = (LogMessage *)
           internal::LogMessage::operator<<(aLStack_34,"Invalid wire type for CPPTYPE_INT32: ");
  pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_4);
  internal::LogFinisher::operator=(aLStack_38,pLVar1);
  internal::LogMessage::~LogMessage(aLStack_34);
  return;
}
