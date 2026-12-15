// 功能：实现 AddError：输出日志或调试信息；调用 google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::AddError、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、ReportError，使用字符串 "google/protobuf/text_format.cc"，根据条件分支处理，读写参数对象字段。
// 名称：AddError
// 地址：0x8e234
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::AddError(int, int,
   std::__cxx11::string const&) */

void __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::ParserErrorCollector::AddError
          (ParserErrorCollector *this,int param_1,int param_2,string *param_3)

{
  int *piVar1;
  LogMessage *pLVar2;
  int *piVar3;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [36];

  piVar3 = *(int **)(this + 4);
  piVar1 = (int *)*piVar3;
  *(undefined1 *)((int)piVar3 + 0xa1) = 1;
  if (piVar1 == (int *)0x0) {
    if (param_1 < 0) {
      internal::LogMessage::LogMessage(aLStack_3c,2,"google/protobuf/text_format.cc",0xfa);
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<(aLStack_3c,"Error parsing text-format ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(string **)(piVar3[0x26] + 4))
      ;
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,": ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,param_3);
      internal::LogFinisher::operator=(aLStack_40,pLVar2);
    }
    else {
      internal::LogMessage::LogMessage(aLStack_3c,2,"google/protobuf/text_format.cc",0xf5);
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<(aLStack_3c,"Error parsing text-format ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(string **)(piVar3[0x26] + 4))
      ;
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,": ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,param_1 + 1);
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,":");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,param_2 + 1);
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,": ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,param_3);
      internal::LogFinisher::operator=(aLStack_40,pLVar2);
    }
    internal::LogMessage::~LogMessage(aLStack_3c);
    return;
  }
  if (*(code **)(*piVar1 + 8) == AddError) {
    ReportError((ParserImpl *)piVar1[1],param_1,param_2,param_3);
    return;
  }
  (**(code **)(*piVar1 + 8))();
  return;
}
