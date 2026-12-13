// 功能：构造 OptionInterpreter 对象。
// 名称：OptionInterpreter
// 地址：0x67e28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::OptionInterpreter(google::protobuf::DescriptorBuilder*)
    */

OptionInterpreter * __thiscall
google::protobuf::DescriptorBuilder::OptionInterpreter::OptionInterpreter
          (OptionInterpreter *this,DescriptorBuilder *param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  *(DescriptorBuilder **)this = param_1;
  DynamicMessageFactory::DynamicMessageFactory((DynamicMessageFactory *)(this + 0xc));
  if (*(int *)this == 0) {
    internal::LogMessage::LogMessage(aLStack_34,3,"google/protobuf/descriptor.cc",0x1096);
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(aLStack_34,"CHECK failed: builder_: ");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
    return this;
  }
  return this;
}
