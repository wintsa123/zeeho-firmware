// 功能：功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：MergeFrom
// 地址：0x7aa60
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::MergeFrom(google::protobuf::Message const&) */

void __thiscall
google::protobuf::ServiceDescriptorProto::MergeFrom(ServiceDescriptorProto *this,Message *param_1)

{
  ServiceDescriptorProto *pSVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (this == (ServiceDescriptorProto *)param_1) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/descriptor.pb.cc",0xf32);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  pSVar1 = (ServiceDescriptorProto *)__dynamic_cast(param_1,&Message::typeinfo,&typeinfo,0);
  if (pSVar1 == (ServiceDescriptorProto *)0x0) {
    internal::ReflectionOps::Merge(param_1,(Message *)this);
    return;
  }
  MergeFrom(this,pSVar1);
  return;
}
