// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::SourceCodeInfo_Location::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、__dynamic_cast、internal::ReflectionOps::Merge，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，返回处理结果。
// 名称：MergeFrom
// 地址：0x7d270
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::MergeFrom(google::protobuf::Message const&) */

void __thiscall
google::protobuf::SourceCodeInfo_Location::MergeFrom(SourceCodeInfo_Location *this,Message *param_1)

{
  SourceCodeInfo_Location *pSVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (this == (SourceCodeInfo_Location *)param_1) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/descriptor.pb.cc",0x1ec2);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  pSVar1 = (SourceCodeInfo_Location *)__dynamic_cast(param_1,&Message::typeinfo,&typeinfo,0);
  if (pSVar1 == (SourceCodeInfo_Location *)0x0) {
    internal::ReflectionOps::Merge(param_1,(Message *)this);
    return;
  }
  MergeFrom(this,pSVar1);
  return;
}
