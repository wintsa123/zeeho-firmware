// 功能：实现 SetInt64：设置、写入或发送数据；调用 google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt64、UnknownFieldSet::AddFixed64、UnknownFieldSet::AddVarint、CARRY4、internal::LogMessage::LogMessage，使用字符串 "google/protobuf/descriptor.cc"，根据条件分支处理，返回处理结果。
// 名称：SetInt64
// 地址：0x60e88
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt64(int, long long,
   google::protobuf::FieldDescriptor::Type, google::protobuf::UnknownFieldSet*) */

void google::protobuf::DescriptorBuilder::OptionInterpreter::SetInt64
               (undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
               int param_6)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (param_5 == 0x10) {
    UnknownFieldSet::AddFixed64(param_6,CONCAT44(param_4,param_3));
    return;
  }
  if (param_5 == 0x12) {
    UnknownFieldSet::AddVarint
              (param_6,CONCAT44(param_4 * 2 + (uint)CARRY4(param_3,param_3) ^ param_4 >> 0x1f,
                                param_3 * 2 ^ param_4 >> 0x1f));
    return;
  }
  if (param_5 == 3) {
    UnknownFieldSet::AddVarint(param_6,CONCAT44(param_4,param_3));
    return;
  }
  internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/descriptor.cc",0x132d);
  pLVar1 = (LogMessage *)
           internal::LogMessage::operator<<(aLStack_3c,"Invalid wire type for CPPTYPE_INT64: ");
  pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_5);
  internal::LogFinisher::operator=(aLStack_40,pLVar1);
  internal::LogMessage::~LogMessage(aLStack_3c);
  return;
}
