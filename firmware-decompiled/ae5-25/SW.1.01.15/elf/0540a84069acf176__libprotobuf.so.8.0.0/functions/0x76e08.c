// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::UninterpretedOption_NamePart::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、operator_new、std::__cxx11::string::_M_assign，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，读写参数对象字段。
// 名称：MergeFrom
// 地址：0x76e08
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::MergeFrom(google::protobuf::UninterpretedOption_NamePart
   const&) */

void __thiscall
google::protobuf::UninterpretedOption_NamePart::MergeFrom
          (UninterpretedOption_NamePart *this,UninterpretedOption_NamePart *param_1)

{
  string *psVar1;
  LogMessage *pLVar2;
  uint uVar3;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/descriptor.pb.cc",0x1b47);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  uVar3 = *(uint *)(param_1 + 0x14);
  if ((uVar3 & 0xff) != 0) {
    if ((int)(uVar3 << 0x1f) < 0) {
      psVar1 = *(string **)(this + 8);
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
      if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 8) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar3 = *(uint *)(param_1 + 0x14);
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      this[0xc] = param_1[0xc];
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
    }
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
