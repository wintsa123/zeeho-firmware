// 功能：实现 AddError：输出日志或调试信息；调用 google::protobuf::DescriptorBuilder::AddError、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/descriptor.cc"，根据条件分支处理，返回处理结果。
// 名称：AddError
// 地址：0x60c44
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::AddError(std::__cxx11::string const&,
   google::protobuf::Message const&,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation, std::__cxx11::string const&) */

void __thiscall
google::protobuf::DescriptorBuilder::AddError
          (DescriptorBuilder *this,string *param_1,undefined4 param_2,undefined4 param_4,
          string *param_5)

{
  int *piVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,this + 0x1c,param_1,param_2,param_4,param_5);
    this[0x18] = (DescriptorBuilder)0x1;
    return;
  }
  if (this[0x18] == (DescriptorBuilder)0x0) {
    internal::LogMessage::LogMessage(aLStack_34,2,"google/protobuf/descriptor.cc",0x9f3);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"Invalid proto descriptor for file \"");
    pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,(string *)(this + 0x1c));
    pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,"\":");
    internal::LogFinisher::operator=(aLStack_38,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  internal::LogMessage::LogMessage(aLStack_34,2,"google/protobuf/descriptor.cc",0x9f6);
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(aLStack_34,"  ");
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,param_1);
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,": ");
  pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,param_5);
  internal::LogFinisher::operator=(aLStack_38,pLVar2);
  internal::LogMessage::~LogMessage(aLStack_34);
  this[0x18] = (DescriptorBuilder)0x1;
  return;
}
