// 功能：功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：MergeFrom
// 地址：0x79f30
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::MergeFrom(google::protobuf::EnumValueDescriptorProto
   const&) */

void __thiscall
google::protobuf::EnumValueDescriptorProto::MergeFrom
          (EnumValueDescriptorProto *this,EnumValueDescriptorProto *param_1)

{
  string *psVar1;
  LogMessage *pLVar2;
  EnumValueOptions *pEVar3;
  uint uVar4;
  EnumValueOptions *this_00;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/descriptor.pb.cc",0xe03);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  uVar4 = *(uint *)(param_1 + 0x18);
  if ((uVar4 & 0xff) != 0) {
    if ((int)(uVar4 << 0x1f) < 0) {
      psVar1 = *(string **)(this + 8);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 8) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar4 = *(uint *)(param_1 + 0x18);
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
      uVar4 = *(uint *)(param_1 + 0x18);
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      this_00 = *(EnumValueOptions **)(this + 0xc);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 4;
      if (this_00 == (EnumValueOptions *)0x0) {
        this_00 = operator_new(0x38);
        EnumValueOptions::EnumValueOptions(this_00);
        *(EnumValueOptions **)(this + 0xc) = this_00;
      }
      pEVar3 = *(EnumValueOptions **)(param_1 + 0xc);
      if (pEVar3 == (EnumValueOptions *)0x0) {
        pEVar3 = *(EnumValueOptions **)(default_instance_ + 0xc);
      }
      EnumValueOptions::MergeFrom(this_00,pEVar3);
    }
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
