// 功能：实现 ConsumeIdentifier：处理相关业务逻辑；调用 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeIdentifier、std::__cxx11::string::_M_assign、io::Tokenizer::Next、std::__cxx11::string::_M_create、internal::LogMessage::LogMessage，使用字符串 "google/protobuf/text_format.cc"，…
// 名称：ConsumeIdentifier
// 地址：0x8e43c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::ConsumeIdentifier(std::__cxx11::string*) */

undefined4 __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::ConsumeIdentifier
          (ParserImpl *this,string *param_1)

{
  int *piVar1;
  LogMessage *pLVar2;
  int iVar3;
  int iVar4;
  LogFinisher aLStack_68 [4];
  int *local_64;
  int local_60;
  int local_5c [4];
  int local_4c [10];

  if (*(int *)(this + 0x14) == 2) {
    std::__cxx11::string::_M_assign(param_1);
    io::Tokenizer::Next((Tokenizer *)(this + 0x14));
    return 1;
  }
  local_4c[0] = 0x14;
  local_64 = local_5c;
  local_64 = (int *)std::__cxx11::string::_M_create((uint *)&local_64,(uint)local_4c);
  local_5c[0] = local_4c[0];
  *local_64 = 0x65707845;
  local_64[1] = 0x64657463;
  local_64[2] = 0x65646920;
  local_64[4] = 0x2e726569;
  local_64[3] = 0x6669746e;
  local_60 = local_4c[0];
  *(char *)((int)local_64 + local_4c[0]) = '\0';
  piVar1 = *(int **)this;
  iVar3 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x34);
  this[0xa1] = (ParserImpl)0x1;
  if (piVar1 == (int *)0x0) {
    if (iVar3 < 0) {
      internal::LogMessage::LogMessage
                ((LogMessage *)local_4c,2,"google/protobuf/text_format.cc",0xfa);
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<((LogMessage *)local_4c,"Error parsing text-format ")
      ;
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<(pLVar2,*(string **)(*(int *)(this + 0x98) + 4));
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,": ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,(string *)&local_64);
      internal::LogFinisher::operator=(aLStack_68,pLVar2);
    }
    else {
      internal::LogMessage::LogMessage
                ((LogMessage *)local_4c,2,"google/protobuf/text_format.cc",0xf5);
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<((LogMessage *)local_4c,"Error parsing text-format ")
      ;
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<(pLVar2,*(string **)(*(int *)(this + 0x98) + 4));
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,": ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,iVar3 + 1);
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,":");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,iVar4 + 1);
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,": ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,(string *)&local_64);
      internal::LogFinisher::operator=(aLStack_68,pLVar2);
    }
    internal::LogMessage::~LogMessage((LogMessage *)local_4c);
  }
  else if (*(code **)(*piVar1 + 8) == ParserErrorCollector::AddError) {
    ReportError((ParserImpl *)piVar1[1],iVar3,iVar4,(string *)&local_64);
  }
  else {
    (**(code **)(*piVar1 + 8))();
  }
  if (local_64 != local_5c) {
    operator_delete(local_64);
  }
  return 0;
}
