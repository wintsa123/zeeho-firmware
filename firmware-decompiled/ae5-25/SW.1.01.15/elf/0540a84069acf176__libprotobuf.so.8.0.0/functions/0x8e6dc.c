// 功能：实现 ConsumeSignedInteger：处理相关业务逻辑；调用 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeSignedInteger、io::Tokenizer::Next、operator_delete、io::Tokenizer::ParseInteger、std::__cxx11::string::_M_create，使用字符串 "google/protobuf/text_format.cc"，根据条件分支处理，读写参数对象字段。
// 名称：ConsumeSignedInteger
// 地址：0x8e6dc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::ConsumeSignedInteger(long long*, unsigned long
   long) */

int google::protobuf::TextFormat::Parser::ParserImpl::ConsumeSignedInteger
              (longlong *param_1,ulonglong param_2)

{
  int *piVar1;
  LogMessage *pLVar2;
  int *in_r1;
  int iVar3;
  int iVar4;
  bool bVar5;
  int local_6c;
  int *local_68;
  int local_64;
  int local_60 [5];
  int *local_4c;
  int local_48;
  int local_44 [8];

  local_48 = 1;
  local_44[0] = CONCAT22(local_44[0]._2_2_,0x2d);
  local_4c = local_44;
  if ((*(int *)((int)param_1 + 0x1c) == 1) && (**(char **)(param_1 + 3) == '-')) {
    io::Tokenizer::Next((Tokenizer *)((int)param_1 + 0x14));
    if (local_4c != local_44) {
      operator_delete(local_4c);
    }
    iVar4 = 1;
    param_2 = param_2 + 1;
  }
  else {
    iVar4 = 0;
  }
  if (*(int *)((int)param_1 + 0x14) == 3) {
    iVar3 = io::Tokenizer::ParseInteger((string *)(param_1 + 3),param_2,(ulonglong *)&local_68);
    if (iVar3 == 0) {
      local_6c = 0x15;
      local_4c = local_44;
      local_4c = (int *)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_6c);
      local_44[0] = local_6c;
      *local_4c = 0x65746e49;
      local_4c[3] = 0x7220666f;
      local_4c[1] = 0x20726567;
      local_4c[4] = 0x65676e61;
      local_4c[2] = 0x2074756f;
      *(char *)(local_4c + 5) = '.';
      local_48 = local_6c;
      *(char *)((int)local_4c + local_6c) = '\0';
      ReportError((ParserImpl *)param_1,(int)param_1[6],*(int *)((int)param_1 + 0x34),
                  (string *)&local_4c);
      if (local_4c != local_44) {
        operator_delete(local_4c);
      }
    }
    else {
      io::Tokenizer::Next((Tokenizer *)((int)param_1 + 0x14));
      if (iVar4 != 0) {
        bVar5 = local_68 != (int *)0x0;
        local_68 = (int *)-(int)local_68;
        local_64 = -local_64 - (uint)bVar5;
        iVar3 = iVar4;
      }
      *in_r1 = (int)local_68;
      in_r1[1] = local_64;
    }
    return iVar3;
  }
  local_4c = (int *)0x11;
  local_68 = local_60;
  local_68 = (int *)std::__cxx11::string::_M_create((uint *)&local_68,(uint)&local_4c);
  local_60[0] = (int)local_4c;
  *local_68 = 0x65707845;
  local_68[1] = 0x64657463;
  *(char *)(local_68 + 4) = '.';
  local_68[2] = 0x746e6920;
  local_68[3] = 0x72656765;
  local_64 = (int)local_4c;
  *(char *)((int)local_68 + (int)local_4c) = '\0';
  piVar1 = *(int **)param_1;
  iVar4 = (int)param_1[6];
  iVar3 = *(int *)((int)param_1 + 0x34);
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  if (piVar1 == (int *)0x0) {
    if (iVar4 < 0) {
      internal::LogMessage::LogMessage
                ((LogMessage *)&local_4c,2,"google/protobuf/text_format.cc",0xfa);
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<
                         ((LogMessage *)&local_4c,"Error parsing text-format ");
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<(pLVar2,*(string **)((int)param_1[0x13] + 4));
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,": ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,(string *)&local_68);
      internal::LogFinisher::operator=((LogFinisher *)&local_6c,pLVar2);
    }
    else {
      internal::LogMessage::LogMessage
                ((LogMessage *)&local_4c,2,"google/protobuf/text_format.cc",0xf5);
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<
                         ((LogMessage *)&local_4c,"Error parsing text-format ");
      pLVar2 = (LogMessage *)
               internal::LogMessage::operator<<(pLVar2,*(string **)((int)param_1[0x13] + 4));
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,": ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,iVar4 + 1);
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,":");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,iVar3 + 1);
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,": ");
      pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,(string *)&local_68);
      internal::LogFinisher::operator=((LogFinisher *)&local_6c,pLVar2);
    }
    internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
  }
  else if (*(code **)(*piVar1 + 8) == ParserErrorCollector::AddError) {
    ReportError((ParserImpl *)piVar1[1],iVar4,iVar3,(string *)&local_68);
  }
  else {
    (**(code **)(*piVar1 + 8))();
  }
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
  return 0;
}
