// 功能：实现 AddWarning：输出日志或调试信息；调用 google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::AddWarning、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/text_format.cc"，根据条件分支处理，读写参数对象字段。
// 名称：AddWarning
// 地址：0x8e02c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::AddWarning(int, int,
   std::__cxx11::string const&) */

void __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::AddWarning
          (ParserErrorCollector *this,int param_1,int param_2,string *param_3)

{
  LogMessage *pLVar1;
  int *piVar2;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [36];

  piVar2 = *(int **)(this + 4);
  if ((int *)*piVar2 != (int *)0x0) {
    (**(code **)(*(int *)*piVar2 + 0xc))();
    return;
  }
  if (param_1 < 0) {
    internal::LogMessage::LogMessage(aLStack_3c,1,"google/protobuf/text_format.cc",0x10b);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"Warning parsing text-format ");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,*(string **)(piVar2[0x26] + 4));
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,": ");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_3);
    internal::LogFinisher::operator=(aLStack_40,pLVar1);
  }
  else {
    internal::LogMessage::LogMessage(aLStack_3c,1,"google/protobuf/text_format.cc",0x106);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"Warning parsing text-format ");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,*(string **)(piVar2[0x26] + 4));
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,": ");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_1 + 1);
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,":");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_2 + 1);
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,": ");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,param_3);
    internal::LogFinisher::operator=(aLStack_40,pLVar1);
  }
  internal::LogMessage::~LogMessage(aLStack_3c);
  return;
}
