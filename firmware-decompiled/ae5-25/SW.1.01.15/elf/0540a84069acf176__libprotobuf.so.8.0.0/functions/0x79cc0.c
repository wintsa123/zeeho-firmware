// 功能：功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：MergeFrom
// 地址：0x79cc0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::MergeFrom(google::protobuf::Message const&) */

void __thiscall google::protobuf::FileOptions::MergeFrom(FileOptions *this,Message *param_1)

{
  FileOptions *pFVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (this == (FileOptions *)param_1) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/descriptor.pb.cc",0x1331);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  pFVar1 = (FileOptions *)__dynamic_cast(param_1,&Message::typeinfo,&typeinfo,0);
  if (pFVar1 == (FileOptions *)0x0) {
    internal::ReflectionOps::Merge(param_1,(Message *)this);
    return;
  }
  MergeFrom(this,pFVar1);
  return;
}
