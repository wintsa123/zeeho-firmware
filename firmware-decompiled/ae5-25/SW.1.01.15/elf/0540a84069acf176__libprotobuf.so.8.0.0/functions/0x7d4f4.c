// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::FileDescriptorProto::MergeFrom、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、internal::RepeatedPtrFieldBase::Reserve、internal::StringTypeHandlerBase::New_abi_cxx11_，使用字符串 "google/protobuf/des…
// 名称：MergeFrom
// 地址：0x7d4f4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::MergeFrom(google::protobuf::FileDescriptorProto const&) */

void __thiscall
google::protobuf::FileDescriptorProto::MergeFrom
          (FileDescriptorProto *this,FileDescriptorProto *param_1)

{
  DescriptorProto *this_00;
  EnumDescriptorProto *this_01;
  ServiceDescriptorProto *this_02;
  FieldDescriptorProto *this_03;
  LogMessage *pLVar1;
  string *psVar2;
  int iVar3;
  SourceCodeInfo *pSVar4;
  FileOptions *pFVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  SourceCodeInfo *this_04;
  FileOptions *this_05;
  DescriptorProto *pDVar9;
  EnumDescriptorProto *pEVar10;
  ServiceDescriptorProto *pSVar11;
  FieldDescriptorProto *pFVar12;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [36];

  if (param_1 == this) {
    internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/descriptor.pb.cc",0x605);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: (&from) != (this): ");
    internal::LogFinisher::operator=(aLStack_48,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_44);
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x10),*(int *)(this + 0x14) + *(int *)(param_1 + 0x14))
  ;
  if (0 < *(int *)(param_1 + 0x14)) {
    iVar8 = 0;
    do {
      iVar6 = *(int *)(this + 0x14);
      iVar3 = *(int *)(this + 0x18);
      if (iVar6 < iVar3) {
        *(int *)(this + 0x14) = iVar6 + 1;
        psVar2 = *(string **)(*(int *)(this + 0x10) + iVar6 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x1c)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x10),iVar3 + 1);
          iVar3 = *(int *)(this + 0x18);
        }
        *(int *)(this + 0x18) = iVar3 + 1;
        psVar2 = (string *)internal::StringTypeHandlerBase::New_abi_cxx11_();
        iVar3 = *(int *)(this + 0x14);
        *(int *)(this + 0x14) = iVar3 + 1;
        *(string **)(*(int *)(this + 0x10) + iVar3 * 4) = psVar2;
      }
      iVar8 = iVar8 + 1;
      std::__cxx11::string::_M_assign(psVar2);
    } while (iVar8 < *(int *)(param_1 + 0x14));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    RepeatedField<int>::Reserve
              ((RepeatedField<int> *)(this + 0x20),*(int *)(this + 0x24) + *(int *)(param_1 + 0x24))
    ;
    memcpy((void *)(*(int *)(this + 0x20) + *(int *)(this + 0x24) * 4),*(void **)(param_1 + 0x20),
           *(int *)(param_1 + 0x24) << 2);
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + *(int *)(param_1 + 0x24);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    RepeatedField<int>::Reserve
              ((RepeatedField<int> *)(this + 0x2c),*(int *)(this + 0x30) + *(int *)(param_1 + 0x30))
    ;
    memcpy((void *)(*(int *)(this + 0x2c) + *(int *)(this + 0x30) * 4),*(void **)(param_1 + 0x2c),
           *(int *)(param_1 + 0x30) << 2);
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + *(int *)(param_1 + 0x30);
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x38),*(int *)(this + 0x3c) + *(int *)(param_1 + 0x3c))
  ;
  if (0 < *(int *)(param_1 + 0x3c)) {
    iVar8 = 0;
    do {
      iVar6 = *(int *)(this + 0x3c);
      iVar3 = *(int *)(this + 0x40);
      pDVar9 = *(DescriptorProto **)(*(int *)(param_1 + 0x38) + iVar8 * 4);
      if (iVar6 < iVar3) {
        *(int *)(this + 0x3c) = iVar6 + 1;
        this_00 = *(DescriptorProto **)(*(int *)(this + 0x38) + iVar6 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x44)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x38),iVar3 + 1);
          iVar3 = *(int *)(this + 0x40);
        }
        *(int *)(this + 0x40) = iVar3 + 1;
        this_00 = operator_new(0x68);
        DescriptorProto::DescriptorProto(this_00);
        iVar3 = *(int *)(this + 0x3c);
        *(int *)(this + 0x3c) = iVar3 + 1;
        *(DescriptorProto **)(*(int *)(this + 0x38) + iVar3 * 4) = this_00;
      }
      DescriptorProto::MergeFrom(this_00,pDVar9);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x3c));
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x48),*(int *)(this + 0x4c) + *(int *)(param_1 + 0x4c))
  ;
  if (0 < *(int *)(param_1 + 0x4c)) {
    iVar8 = 0;
    do {
      iVar6 = *(int *)(this + 0x4c);
      iVar3 = *(int *)(this + 0x50);
      pEVar10 = *(EnumDescriptorProto **)(*(int *)(param_1 + 0x48) + iVar8 * 4);
      if (iVar6 < iVar3) {
        *(int *)(this + 0x4c) = iVar6 + 1;
        this_01 = *(EnumDescriptorProto **)(*(int *)(this + 0x48) + iVar6 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x54)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x48),iVar3 + 1);
          iVar3 = *(int *)(this + 0x50);
        }
        *(int *)(this + 0x50) = iVar3 + 1;
        this_01 = operator_new(0x28);
        EnumDescriptorProto::EnumDescriptorProto(this_01);
        iVar3 = *(int *)(this + 0x4c);
        *(int *)(this + 0x4c) = iVar3 + 1;
        *(EnumDescriptorProto **)(*(int *)(this + 0x48) + iVar3 * 4) = this_01;
      }
      EnumDescriptorProto::MergeFrom(this_01,pEVar10);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x4c));
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x58),*(int *)(this + 0x5c) + *(int *)(param_1 + 0x5c))
  ;
  if (0 < *(int *)(param_1 + 0x5c)) {
    iVar8 = 0;
    do {
      iVar6 = *(int *)(this + 0x5c);
      iVar3 = *(int *)(this + 0x60);
      pSVar11 = *(ServiceDescriptorProto **)(*(int *)(param_1 + 0x58) + iVar8 * 4);
      if (iVar6 < iVar3) {
        *(int *)(this + 0x5c) = iVar6 + 1;
        this_02 = *(ServiceDescriptorProto **)(*(int *)(this + 0x58) + iVar6 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 100)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x58),iVar3 + 1);
          iVar3 = *(int *)(this + 0x60);
        }
        *(int *)(this + 0x60) = iVar3 + 1;
        this_02 = operator_new(0x28);
        ServiceDescriptorProto::ServiceDescriptorProto(this_02);
        iVar3 = *(int *)(this + 0x5c);
        *(int *)(this + 0x5c) = iVar3 + 1;
        *(ServiceDescriptorProto **)(*(int *)(this + 0x58) + iVar3 * 4) = this_02;
      }
      ServiceDescriptorProto::MergeFrom(this_02,pSVar11);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x5c));
  }
  internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x68),*(int *)(this + 0x6c) + *(int *)(param_1 + 0x6c))
  ;
  if (0 < *(int *)(param_1 + 0x6c)) {
    iVar8 = 0;
    do {
      iVar6 = *(int *)(this + 0x6c);
      iVar3 = *(int *)(this + 0x70);
      pFVar12 = *(FieldDescriptorProto **)(*(int *)(param_1 + 0x68) + iVar8 * 4);
      if (iVar6 < iVar3) {
        *(int *)(this + 0x6c) = iVar6 + 1;
        this_03 = *(FieldDescriptorProto **)(*(int *)(this + 0x68) + iVar6 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x74)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x68),iVar3 + 1);
          iVar3 = *(int *)(this + 0x70);
        }
        *(int *)(this + 0x70) = iVar3 + 1;
        this_03 = operator_new(0x30);
        FieldDescriptorProto::FieldDescriptorProto(this_03);
        iVar3 = *(int *)(this + 0x6c);
        *(int *)(this + 0x6c) = iVar3 + 1;
        *(FieldDescriptorProto **)(*(int *)(this + 0x68) + iVar3 * 4) = this_03;
      }
      FieldDescriptorProto::MergeFrom(this_03,pFVar12);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x6c));
  }
  uVar7 = *(uint *)(param_1 + 0x84);
  if ((uVar7 & 0xff) != 0) {
    if ((int)(uVar7 << 0x1f) < 0) {
      psVar2 = *(string **)(this + 8);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 1;
      if (psVar2 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar2 = operator_new(0x18);
        *(string **)(this + 8) = psVar2;
        *(string **)psVar2 = psVar2 + 8;
        *(undefined4 *)(psVar2 + 4) = 0;
        psVar2[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar2);
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((int)(uVar7 << 0x1e) < 0) {
      psVar2 = *(string **)(this + 0xc);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 2;
      if (psVar2 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar2 = operator_new(0x18);
        *(string **)(this + 0xc) = psVar2;
        *(string **)psVar2 = psVar2 + 8;
        *(undefined4 *)(psVar2 + 4) = 0;
        psVar2[8] = (string)0x0;
      }
      std::__cxx11::string::_M_assign(psVar2);
      uVar7 = *(uint *)(param_1 + 0x84);
    }
  }
  if ((uVar7 & 0x1fe00) != 0) {
    if ((int)(uVar7 << 0x16) < 0) {
      this_05 = *(FileOptions **)(this + 0x78);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x200;
      if (this_05 == (FileOptions *)0x0) {
        this_05 = operator_new(0x50);
        FileOptions::FileOptions(this_05);
        *(FileOptions **)(this + 0x78) = this_05;
      }
      pFVar5 = *(FileOptions **)(param_1 + 0x78);
      if (pFVar5 == (FileOptions *)0x0) {
        pFVar5 = *(FileOptions **)(default_instance_ + 0x78);
      }
      FileOptions::MergeFrom(this_05,pFVar5);
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((int)(uVar7 << 0x15) < 0) {
      this_04 = *(SourceCodeInfo **)(this + 0x7c);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x400;
      if (this_04 == (SourceCodeInfo *)0x0) {
        this_04 = operator_new(0x20);
        SourceCodeInfo::SourceCodeInfo(this_04);
        *(SourceCodeInfo **)(this + 0x7c) = this_04;
      }
      pSVar4 = *(SourceCodeInfo **)(param_1 + 0x7c);
      if (pSVar4 == (SourceCodeInfo *)0x0) {
        pSVar4 = *(SourceCodeInfo **)(default_instance_ + 0x7c);
      }
      SourceCodeInfo::MergeFrom(this_04,pSVar4);
    }
  }
  UnknownFieldSet::MergeFrom((UnknownFieldSet *)(this + 4),(UnknownFieldSet *)(param_1 + 4));
  return;
}
