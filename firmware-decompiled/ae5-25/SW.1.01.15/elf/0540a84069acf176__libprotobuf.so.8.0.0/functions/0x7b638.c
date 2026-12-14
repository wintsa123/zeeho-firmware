// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::DescriptorProto::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、internal::RepeatedPtrFieldBase::Reserve、operator_new，使用字符串 "google/protobuf/descriptor.pb.cc"，根据条件分支处理，包含循环遍历。
// 名称：MergeFrom
// 地址：0x7b638
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::MergeFrom(google::protobuf::DescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorProto::MergeFrom(DescriptorProto *this,DescriptorProto *param_1)

{
  FieldDescriptorProto *pFVar1;
  DescriptorProto *this_00;
  EnumDescriptorProto *this_01;
  DescriptorProto_ExtensionRange *this_02;
  LogMessage *pLVar2;
  string *psVar3;
  int iVar4;
  MessageOptions *pMVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  MessageOptions *this_03;
  FieldDescriptorProto *pFVar9;
  DescriptorProto *pDVar10;
  EnumDescriptorProto *pEVar11;
  DescriptorProto_ExtensionRange *pDVar12;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [36];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/descriptor.pb.cc",0x8f0);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_48,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_44);
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0xc),*(int *)(this + 0x10) + *(int *)(param_1 + 0x10));
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar8 = 0;
    do {
      iVar6 = *(int *)(this + 0x10);
      iVar4 = *(int *)(this + 0x14);
      pFVar9 = *(FieldDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar8 * 4);
      if (iVar6 < iVar4) {
        *(int *)(this + 0x10) = iVar6 + 1;
        pFVar1 = *(FieldDescriptorProto **)(*(int *)(this + 0xc) + iVar6 * 4);
      }
      else {
        if (iVar4 == *(int *)(this + 0x18)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0xc),iVar4 + 1);
          iVar4 = *(int *)(this + 0x14);
        }
        *(int *)(this + 0x14) = iVar4 + 1;
        pFVar1 = operator_new(0x30);
        FieldDescriptorProto::FieldDescriptorProto(pFVar1);
        iVar4 = *(int *)(this + 0x10);
        *(int *)(this + 0x10) = iVar4 + 1;
        *(FieldDescriptorProto **)(*(int *)(this + 0xc) + iVar4 * 4) = pFVar1;
      }
      FieldDescriptorProto::MergeFrom(pFVar1,pFVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x10));
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x1c),*(int *)(this + 0x20) + *(int *)(param_1 + 0x20))
  ;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar8 = 0;
    do {
      iVar6 = *(int *)(this + 0x20);
      iVar4 = *(int *)(this + 0x24);
      pFVar9 = *(FieldDescriptorProto **)(*(int *)(param_1 + 0x1c) + iVar8 * 4);
      if (iVar6 < iVar4) {
        *(int *)(this + 0x20) = iVar6 + 1;
        pFVar1 = *(FieldDescriptorProto **)(*(int *)(this + 0x1c) + iVar6 * 4);
      }
      else {
        if (iVar4 == *(int *)(this + 0x28)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x1c),iVar4 + 1);
          iVar4 = *(int *)(this + 0x24);
        }
        *(int *)(this + 0x24) = iVar4 + 1;
        pFVar1 = operator_new(0x30);
        FieldDescriptorProto::FieldDescriptorProto(pFVar1);
        iVar4 = *(int *)(this + 0x20);
        *(int *)(this + 0x20) = iVar4 + 1;
        *(FieldDescriptorProto **)(*(int *)(this + 0x1c) + iVar4 * 4) = pFVar1;
      }
      FieldDescriptorProto::MergeFrom(pFVar1,pFVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x20));
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x2c),*(int *)(this + 0x30) + *(int *)(param_1 + 0x30))
  ;
  if (0 < *(int *)(param_1 + 0x30)) {
    iVar8 = 0;
    do {
      iVar6 = *(int *)(this + 0x30);
      iVar4 = *(int *)(this + 0x34);
      pDVar10 = *(DescriptorProto **)(*(int *)(param_1 + 0x2c) + iVar8 * 4);
      if (iVar6 < iVar4) {
        *(int *)(this + 0x30) = iVar6 + 1;
        this_00 = *(DescriptorProto **)(*(int *)(this + 0x2c) + iVar6 * 4);
      }
      else {
        if (iVar4 == *(int *)(this + 0x38)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x2c),iVar4 + 1);
          iVar4 = *(int *)(this + 0x34);
        }
        *(int *)(this + 0x34) = iVar4 + 1;
        this_00 = operator_new(0x68);
        DescriptorProto(this_00);
        iVar4 = *(int *)(this + 0x30);
        *(int *)(this + 0x30) = iVar4 + 1;
        *(DescriptorProto **)(*(int *)(this + 0x2c) + iVar4 * 4) = this_00;
      }
      MergeFrom(this_00,pDVar10);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x30));
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x3c),*(int *)(this + 0x40) + *(int *)(param_1 + 0x40))
  ;
  if (0 < *(int *)(param_1 + 0x40)) {
    iVar8 = 0;
    do {
      iVar6 = *(int *)(this + 0x40);
      iVar4 = *(int *)(this + 0x44);
      pEVar11 = *(EnumDescriptorProto **)(*(int *)(param_1 + 0x3c) + iVar8 * 4);
      if (iVar6 < iVar4) {
        *(int *)(this + 0x40) = iVar6 + 1;
        this_01 = *(EnumDescriptorProto **)(*(int *)(this + 0x3c) + iVar6 * 4);
      }
      else {
        if (iVar4 == *(int *)(this + 0x48)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x3c),iVar4 + 1);
          iVar4 = *(int *)(this + 0x44);
        }
        *(int *)(this + 0x44) = iVar4 + 1;
        this_01 = operator_new(0x28);
        EnumDescriptorProto::EnumDescriptorProto(this_01);
        iVar4 = *(int *)(this + 0x40);
        *(int *)(this + 0x40) = iVar4 + 1;
        *(EnumDescriptorProto **)(*(int *)(this + 0x3c) + iVar4 * 4) = this_01;
      }
      EnumDescriptorProto::MergeFrom(this_01,pEVar11);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x40));
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x4c),*(int *)(this + 0x50) + *(int *)(param_1 + 0x50))
  ;
  if (0 < *(int *)(param_1 + 0x50)) {
    iVar8 = 0;
    do {
      iVar6 = *(int *)(this + 0x50);
      iVar4 = *(int *)(this + 0x54);
      pDVar12 = *(DescriptorProto_ExtensionRange **)(*(int *)(param_1 + 0x4c) + iVar8 * 4);
      if (iVar6 < iVar4) {
        *(int *)(this + 0x50) = iVar6 + 1;
        this_02 = *(DescriptorProto_ExtensionRange **)(*(int *)(this + 0x4c) + iVar6 * 4);
      }
      else {
        if (iVar4 == *(int *)(this + 0x58)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x4c),iVar4 + 1);
          iVar4 = *(int *)(this + 0x54);
        }
        *(int *)(this + 0x54) = iVar4 + 1;
        this_02 = operator_new(0x18);
        DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange(this_02);
        iVar4 = *(int *)(this + 0x50);
        *(int *)(this + 0x50) = iVar4 + 1;
        *(DescriptorProto_ExtensionRange **)(*(int *)(this + 0x4c) + iVar4 * 4) = this_02;
      }
      DescriptorProto_ExtensionRange::MergeFrom(this_02,pDVar12);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x50));
  }
  uVar7 = *(uint *)(param_1 + 100);
  if ((uVar7 & 0xff) != 0) {
    if ((int)(uVar7 << 0x1f) < 0) {
      psVar3 = *(string **)(this + 8);
      *(uint *)(this + 100) = *(uint *)(this + 100) | 1;
      if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar3 = operator_new(0x18);
        *(string **)(this + 8) = psVar3;
        *(string **)psVar3 = psVar3 + 8;
        *(undefined4 *)(psVar3 + 4) = 0;
        psVar3[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar3);
      uVar7 = *(uint *)(param_1 + 100);
    }
    if ((int)(uVar7 << 0x19) < 0) {
      this_03 = *(MessageOptions **)(this + 0x5c);
      *(uint *)(this + 100) = *(uint *)(this + 100) | 0x40;
      if (this_03 == (MessageOptions *)0x0) {
        this_03 = operator_new(0x3c);
        MessageOptions::MessageOptions(this_03);
        *(MessageOptions **)(this + 0x5c) = this_03;
      }
      pMVar5 = *(MessageOptions **)(param_1 + 0x5c);
      if (pMVar5 == (MessageOptions *)0x0) {
        pMVar5 = *(MessageOptions **)(default_instance_ + 0x5c);
      }
      MessageOptions::MergeFrom(this_03,pMVar5);
    }
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
