// 功能：实现 AttachComments：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::LocationRecorder::AttachComments、internal::LogMessage::LogMessage、has_leading_comments、internal::LogMessage::~LogMessage、has_trailing_comments，使用字符串 "google/protobuf/compiler/parser.cc"，根据条件分…
// 名称：AttachComments
// 地址：0x9992c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::LocationRecorder::AttachComments(std::__cxx11::string*,
   std::__cxx11::string*) const */

void __thiscall
google::protobuf::compiler::Parser::LocationRecorder::AttachComments
          (LocationRecorder *this,string *param_1,string *param_2)

{
  LogMessage *pLVar1;
  string *psVar2;
  int iVar3;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [36];

  iVar3 = *(int *)(*(int *)(this + 4) + 0x34);
  if (iVar3 << 0x1d < 0) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/compiler/parser.cc",0x16b);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_3c,"CHECK failed: !location_->has_leading_comments(): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_3c);
    iVar3 = *(int *)(*(int *)(this + 4) + 0x34);
  }
  if (iVar3 << 0x1c < 0) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/compiler/parser.cc",0x16c);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_3c,"CHECK failed: !location_->has_trailing_comments(): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_3c);
    iVar3 = *(int *)(param_1 + 4);
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_2 + 4);
  }
  else {
    iVar3 = *(int *)(this + 4);
    psVar2 = *(string **)(iVar3 + 0x28);
    *(uint *)(iVar3 + 0x34) = *(uint *)(iVar3 + 0x34) | 4;
    if (psVar2 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar2 = operator_new(0x18);
      *(string **)psVar2 = psVar2 + 8;
      *(undefined4 *)(psVar2 + 4) = 0;
      psVar2[8] = (string)0x0;
      *(string **)(iVar3 + 0x28) = psVar2;
    }
    std::__cxx11::string::swap(psVar2);
    iVar3 = *(int *)(param_2 + 4);
  }
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(this + 4);
  psVar2 = *(string **)(iVar3 + 0x2c);
  *(uint *)(iVar3 + 0x34) = *(uint *)(iVar3 + 0x34) | 8;
  if (psVar2 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar2 = operator_new(0x18);
    psVar2[8] = (string)0x0;
    *(string **)psVar2 = psVar2 + 8;
    *(undefined4 *)(psVar2 + 4) = 0;
    *(string **)(iVar3 + 0x2c) = psVar2;
  }
  std::__cxx11::string::swap(psVar2);
  return;
}
