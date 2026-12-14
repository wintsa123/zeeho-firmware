// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::ServiceDescriptorProto::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、internal::RepeatedPtrFieldBase::Reserve、operator_new，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，包含循环遍历。
// 名称：MergeFrom
// 地址：0x7a888
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::MergeFrom(google::protobuf::ServiceDescriptorProto
   const&) */

void __thiscall
google::protobuf::ServiceDescriptorProto::MergeFrom
          (ServiceDescriptorProto *this,ServiceDescriptorProto *param_1)

{
  MethodDescriptorProto *this_00;
  LogMessage *pLVar1;
  string *psVar2;
  int iVar3;
  ServiceOptions *pSVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ServiceOptions *this_01;
  MethodDescriptorProto *pMVar8;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [36];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/descriptor.pb.cc",0xf3e);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_48,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_44);
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0xc),*(int *)(this + 0x10) + *(int *)(param_1 + 0x10));
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar7 = 0;
    do {
      iVar5 = *(int *)(this + 0x10);
      iVar3 = *(int *)(this + 0x14);
      pMVar8 = *(MethodDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar7 * 4);
      if (iVar5 < iVar3) {
        *(int *)(this + 0x10) = iVar5 + 1;
        this_00 = *(MethodDescriptorProto **)(*(int *)(this + 0xc) + iVar5 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x18)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0xc),iVar3 + 1);
          iVar3 = *(int *)(this + 0x14);
        }
        *(int *)(this + 0x14) = iVar3 + 1;
        this_00 = operator_new(0x20);
        MethodDescriptorProto::MethodDescriptorProto(this_00);
        iVar3 = *(int *)(this + 0x10);
        *(int *)(this + 0x10) = iVar3 + 1;
        *(MethodDescriptorProto **)(*(int *)(this + 0xc) + iVar3 * 4) = this_00;
      }
      MethodDescriptorProto::MergeFrom(this_00,pMVar8);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x10));
  }
  uVar6 = *(uint *)(param_1 + 0x24);
  if ((uVar6 & 0xff) != 0) {
    if ((int)(uVar6 << 0x1f) < 0) {
      psVar2 = *(string **)(this + 8);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
      if (psVar2 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar2 = operator_new(0x18);
        *(string **)(this + 8) = psVar2;
        *(string **)psVar2 = psVar2 + 8;
        *(undefined4 *)(psVar2 + 4) = 0;
        psVar2[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar2);
      uVar6 = *(uint *)(param_1 + 0x24);
    }
    if ((int)(uVar6 << 0x1d) < 0) {
      this_01 = *(ServiceOptions **)(this + 0x1c);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
      if (this_01 == (ServiceOptions *)0x0) {
        this_01 = operator_new(0x38);
        ServiceOptions::ServiceOptions(this_01);
        *(ServiceOptions **)(this + 0x1c) = this_01;
      }
      pSVar4 = *(ServiceOptions **)(param_1 + 0x1c);
      if (pSVar4 == (ServiceOptions *)0x0) {
        pSVar4 = *(ServiceOptions **)(default_instance_ + 0x1c);
      }
      ServiceOptions::MergeFrom(this_01,pSVar4);
    }
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
