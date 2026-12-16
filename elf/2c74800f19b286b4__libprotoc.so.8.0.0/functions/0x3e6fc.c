// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::compiler::CodeGeneratorRequest::MergeFrom、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage、__dynamic_cast、google::protobuf::internal::ReflectionOps::Merge，使用字…
// 名称：MergeFrom
// 地址：0x3e6fc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::MergeFrom(google::protobuf::Message const&) */

void __thiscall
google::protobuf::compiler::CodeGeneratorRequest::MergeFrom
          (CodeGeneratorRequest *this,Message *param_1)

{
  CodeGeneratorRequest *pCVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (this == (CodeGeneratorRequest *)param_1) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_3c,3,"google/protobuf/compiler/plugin.pb.cc",0x1a1);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_3c,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_40,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_3c);
  }
  pCVar1 = (CodeGeneratorRequest *)__dynamic_cast(param_1,&Message::typeinfo,&typeinfo,0);
  if (pCVar1 == (CodeGeneratorRequest *)0x0) {
    google::protobuf::internal::ReflectionOps::Merge(param_1,(Message *)this);
    return;
  }
  MergeFrom(this,pCVar1);
  return;
}
