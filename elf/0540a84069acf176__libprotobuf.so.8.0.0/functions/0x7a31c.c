// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::MethodDescriptorProto::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、operator_new、std::__cxx11::string::_M_assign，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，读写参数对象字段。
// 名称：MergeFrom
// 地址：0x7a31c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* google::protobuf::MethodDescriptorProto::MergeFrom(google::protobuf::MethodDescriptorProto
   const&) */

void __thiscall
google::protobuf::MethodDescriptorProto::MergeFrom
          (MethodDescriptorProto *this,MethodDescriptorProto *param_1)

{
  string *psVar1;
  LogMessage *pLVar2;
  MethodOptions *pMVar3;
  uint uVar4;
  MethodOptions *this_00;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/descriptor.pb.cc",0x10be);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_40,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  uVar4 = *(uint *)(param_1 + 0x1c);
  if ((uVar4 & 0xff) != 0) {
    if ((int)(uVar4 << 0x1f) < 0) {
      psVar1 = *(string **)(this + 8);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 8) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar4 = *(uint *)(param_1 + 0x1c);
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      psVar1 = *(string **)(this + 0xc);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 0xc) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar4 = *(uint *)(param_1 + 0x1c);
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      psVar1 = *(string **)(this + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
      if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar1 = operator_new(0x18);
        *(string **)(this + 0x10) = psVar1;
        *(string **)psVar1 = psVar1 + 8;
        *(undefined4 *)(psVar1 + 4) = 0;
        psVar1[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar1);
      uVar4 = *(uint *)(param_1 + 0x1c);
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      this_00 = *(MethodOptions **)(this + 0x14);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
      if (this_00 == (MethodOptions *)0x0) {
        this_00 = operator_new(0x38);
        MethodOptions::MethodOptions(this_00);
        *(MethodOptions **)(this + 0x14) = this_00;
      }
      pMVar3 = *(MethodOptions **)(param_1 + 0x14);
      if (pMVar3 == (MethodOptions *)0x0) {
        pMVar3 = *(MethodOptions **)(default_instance_ + 0x14);
      }
      MethodOptions::MergeFrom(this_00,pMVar3);
    }
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
