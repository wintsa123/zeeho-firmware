// 功能：实现 ParseFieldValueFromString：解析输入并执行相应处理流程；调用 google::protobuf::TextFormat::Parser::ParseFieldValueFromString、io::ArrayInputStream::ArrayInputStream、io::Tokenizer::Tokenizer、io::Tokenizer::Next、ParserImpl::ConsumeFieldMessage，操作全局量 PTR__ParserErrorCollector…
// 名称：ParseFieldValueFromString
// 地址：0x8db34
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParseFieldValueFromString(std::__cxx11::string const&,
   google::protobuf::FieldDescriptor const*, google::protobuf::Message*) */

bool __thiscall
google::protobuf::TextFormat::Parser::ParseFieldValueFromString
          (Parser *this,string *param_1,FieldDescriptor *param_2,Message *param_3)

{
  Parser PVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined1 auStack_ec [4];
  Reflection *local_e8;
  ArrayInputStream aAStack_e4 [24];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined **local_c0;
  ParserImpl *local_bc;
  int local_b8 [31];
  undefined1 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  Parser local_2c;
  undefined1 local_2b;

  io::ArrayInputStream::ArrayInputStream(aAStack_e4,*(void **)param_1,*(int *)(param_1 + 4),-1);
  (**(code **)(*(int *)param_3 + 0x4c))((ParserImpl *)&local_cc,param_3);
  uVar2 = local_cc;
  local_cc = *(undefined4 *)this;
  local_c8 = *(undefined4 *)(this + 4);
  local_c4 = *(undefined4 *)(this + 8);
  PVar1 = this[0xd];
  puVar5 = &ParserImpl::ParserErrorCollector::vtable;
  local_c0 = &PTR__ParserErrorCollector_000bfbd0;
  local_bc = (ParserImpl *)&local_cc;
  io::Tokenizer::Tokenizer
            ((Tokenizer *)local_b8,(ZeroCopyInputStream *)aAStack_e4,(ErrorCollector *)&local_c0);
  local_30 = 0;
  local_34 = uVar2;
  local_2b = 0;
  local_3c = 1;
  local_38 = 1;
  local_2c = PVar1;
  io::Tokenizer::Next((Tokenizer *)local_b8);
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_2 + 0x18) * 4) == 10) {
    pcVar4 = *(code **)(*(int *)param_3 + 0x48);
    if (pcVar4 == Message::GetReflection) {
      pcVar4 = *(code **)(*(int *)param_3 + 0x4c);
      (*pcVar4)(auStack_ec,param_3,Message::GetReflection,pcVar4,puVar5);
    }
    else {
      local_e8 = (Reflection *)(*pcVar4)(param_3);
    }
    iVar3 = ParserImpl::ConsumeFieldMessage((ParserImpl *)&local_cc,param_3,local_e8,param_2);
  }
  else {
    pcVar4 = *(code **)(*(int *)param_3 + 0x48);
    if (pcVar4 == Message::GetReflection) {
      (**(code **)(*(int *)param_3 + 0x4c))(auStack_ec,param_3);
    }
    else {
      local_e8 = (Reflection *)(*pcVar4)(param_3);
    }
    iVar3 = ParserImpl::ConsumeFieldValue((ParserImpl *)&local_cc,param_3,local_e8,param_2);
  }
  io::Tokenizer::~Tokenizer((Tokenizer *)local_b8);
  local_c0 = (undefined **)(puVar5 + 8);
  io::ErrorCollector::~ErrorCollector((ErrorCollector *)&local_c0);
  io::ArrayInputStream::~ArrayInputStream(aAStack_e4);
  return iVar3 != 0 && local_b8[0] == 1;
}
