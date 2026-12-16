// 功能：实现 ParseFloat：解析输入并执行相应处理流程；调用 google::protobuf::io::Tokenizer::ParseFloat、NoLocaleStrtod、internal::LogMessage::LogMessage、Tokenizer::ParseFloat、CEscape，使用字符串 "google/protobuf/io/tokenizer.cc"，根据条件分支处理，读写参数对象字段。
// 名称：ParseFloat
// 地址：0x96864
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::ParseFloat(std::__cxx11::string const&) */

undefined4 google::protobuf::io::Tokenizer::ParseFloat(string *param_1)

{
  LogMessage *pLVar1;
  byte bVar2;
  char *pcVar3;
  undefined4 uVar4;
  LogFinisher aLStack_5c [4];
  byte *local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  LogMessage aLStack_3c [36];

  pcVar3 = *(char **)param_1;
  uVar4 = NoLocaleStrtod(pcVar3,(char **)&local_58);
  bVar2 = *local_58 & 0xdf;
  if (bVar2 == 0x45) {
    if ((local_58[1] - 0x2b & 0xfd) == 0) {
      bVar2 = local_58[2] & 0xdf;
      local_58 = local_58 + 2;
    }
    else {
      bVar2 = local_58[1] & 0xdf;
      local_58 = local_58 + 1;
    }
  }
  if (bVar2 == 0x46) {
    local_58 = local_58 + 1;
  }
  if (((int)local_58 - (int)pcVar3 == *(int *)(param_1 + 4)) && (*pcVar3 != '-')) {
    return uVar4;
  }
  internal::LogMessage::LogMessage(aLStack_3c,2,"google/protobuf/io/tokenizer.cc",0x37b);
  pLVar1 = (LogMessage *)
           internal::LogMessage::operator<<
                     (aLStack_3c,
                      " Tokenizer::ParseFloat() passed text that could not have been tokenized as a float: "
                     );
  CEscape((protobuf *)local_54,param_1);
  pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,(string *)local_54);
  internal::LogFinisher::operator=(aLStack_5c,pLVar1);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  internal::LogMessage::~LogMessage(aLStack_3c);
  return uVar4;
}
