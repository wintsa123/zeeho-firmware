// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::FieldDescriptorProto::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、operator_new、std::__cxx11::string::_M_assign，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，读写参数对象字段。
// 名称：MergeFrom
// 地址：0x7b36c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::MergeFrom(google::protobuf::FieldDescriptorProto const&)
    */

void __thiscall
google::protobuf::FieldDescriptorProto::MergeFrom
          (FieldDescriptorProto *this,FieldDescriptorProto *param_1)

{
  string *psVar1;
  LogMessage *pLVar2;
  FieldOptions *pFVar3;
  uint uVar4;
  FieldOptions *this_00;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/descriptor.pb.cc",0xb7a);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  uVar4 = *(uint *)(param_1 + 0x2c);
  if ((uVar4 & 0xff) != 0) {
    if ((int)(uVar4 << 0x1f) < 0) {
      psVar1 = *(string **)(this + 8);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 1;
      if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 8) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar4 = *(uint *)(param_1 + 0x2c);
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 2;
      uVar4 = *(uint *)(param_1 + 0x2c);
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 4;
      uVar4 = *(uint *)(param_1 + 0x2c);
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 8;
      uVar4 = *(uint *)(param_1 + 0x2c);
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      psVar1 = *(string **)(this + 0x14);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x10;
      if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 0x14) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar4 = *(uint *)(param_1 + 0x2c);
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      psVar1 = *(string **)(this + 0x18);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x20;
      if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 0x18) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar4 = *(uint *)(param_1 + 0x2c);
    }
    if ((int)(uVar4 << 0x19) < 0) {
      psVar1 = *(string **)(this + 0x1c);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x40;
      if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 0x1c) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar4 = *(uint *)(param_1 + 0x2c);
    }
    if ((int)(uVar4 << 0x18) < 0) {
      this_00 = *(FieldOptions **)(this + 0x20);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x80;
      if (this_00 == (FieldOptions *)0x0) {
        this_00 = operator_new(0x44);
        FieldOptions::FieldOptions(this_00);
        *(FieldOptions **)(this + 0x20) = this_00;
      }
      pFVar3 = *(FieldOptions **)(param_1 + 0x20);
      if (pFVar3 == (FieldOptions *)0x0) {
        pFVar3 = *(FieldOptions **)(default_instance_ + 0x20);
      }
      FieldOptions::MergeFrom(this_00,pFVar3);
    }
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
