// 功能：实现 CopyTo：复制、移动或整理数据；调用 google::protobuf::FileDescriptor::CopyTo、operator_new、std::__cxx11::string::_M_assign、internal::RepeatedPtrFieldBase::Reserve、internal::StringTypeHandlerBase::New_abi_cxx11_，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CopyTo
// 地址：0x632b4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptor::CopyTo(google::protobuf::FileDescriptorProto*) const */

void __thiscall
google::protobuf::FileDescriptor::CopyTo(FileDescriptor *this,FileDescriptorProto *param_1)

{
  string *psVar1;
  DescriptorProto *this_00;
  EnumDescriptorProto *this_01;
  ServiceDescriptorProto *this_02;
  FieldDescriptorProto *this_03;
  FileOptions *pFVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  FileOptions *this_04;
  undefined4 uVar6;
  int iVar7;

  psVar1 = *(string **)(param_1 + 8);
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 1;
  if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar1 = operator_new(0x18);
    *(string **)(param_1 + 8) = psVar1;
    *(string **)psVar1 = psVar1 + 8;
    *(undefined4 *)(psVar1 + 4) = 0;
    psVar1[8] = (string)0x0;
  }
  std::__cxx11::string::_M_assign(psVar1);
  if (*(int *)(*(int *)(this + 4) + 4) != 0) {
    psVar1 = *(string **)(param_1 + 0xc);
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 2;
    if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar1 = operator_new(0x18);
      *(string **)(param_1 + 0xc) = psVar1;
      *(string **)psVar1 = psVar1 + 8;
      *(undefined4 *)(psVar1 + 4) = 0;
      psVar1[8] = (string)0x0;
    }
    std::__cxx11::string::_M_assign(psVar1);
  }
  if (0 < *(int *)(this + 0xc)) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x14);
      iVar5 = *(int *)(param_1 + 0x18);
      if (iVar3 < iVar5) {
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        psVar1 = *(string **)(*(int *)(param_1 + 0x10) + iVar3 * 4);
      }
      else {
        if (iVar5 == *(int *)(param_1 + 0x1c)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x10),iVar5 + 1);
          iVar5 = *(int *)(param_1 + 0x18);
        }
        *(int *)(param_1 + 0x18) = iVar5 + 1;
        psVar1 = (string *)internal::StringTypeHandlerBase::New_abi_cxx11_();
        iVar5 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar5 + 1;
        *(string **)(*(int *)(param_1 + 0x10) + iVar5 * 4) = psVar1;
      }
      iVar4 = iVar4 + 1;
      std::__cxx11::string::_M_assign(psVar1);
    } while (iVar4 < *(int *)(this + 0xc));
  }
  if (0 < *(int *)(this + 0x14)) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x24);
      uVar6 = *(undefined4 *)(*(int *)(this + 0x18) + iVar4 * 4);
      if (iVar5 == *(int *)(param_1 + 0x28)) {
        RepeatedField<int>::Reserve((RepeatedField<int> *)(param_1 + 0x20),iVar5 + 1);
        iVar5 = *(int *)(param_1 + 0x24);
      }
      *(int *)(param_1 + 0x24) = iVar5 + 1;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar5 * 4) = uVar6;
    } while (iVar4 < *(int *)(this + 0x14));
  }
  if (0 < *(int *)(this + 0x1c)) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x30);
      uVar6 = *(undefined4 *)(*(int *)(this + 0x20) + iVar4 * 4);
      if (iVar5 == *(int *)(param_1 + 0x34)) {
        RepeatedField<int>::Reserve((RepeatedField<int> *)(param_1 + 0x2c),iVar5 + 1);
        iVar5 = *(int *)(param_1 + 0x30);
      }
      *(int *)(param_1 + 0x30) = iVar5 + 1;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar5 * 4) = uVar6;
    } while (iVar4 < *(int *)(this + 0x1c));
  }
  if (0 < *(int *)(this + 0x24)) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x3c);
      iVar5 = *(int *)(param_1 + 0x40);
      iVar7 = *(int *)(this + 0x28);
      if (iVar3 < iVar5) {
        *(int *)(param_1 + 0x3c) = iVar3 + 1;
        this_00 = *(DescriptorProto **)(*(int *)(param_1 + 0x38) + iVar3 * 4);
      }
      else {
        if (iVar5 == *(int *)(param_1 + 0x44)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x38),iVar5 + 1);
          iVar5 = *(int *)(param_1 + 0x40);
        }
        *(int *)(param_1 + 0x40) = iVar5 + 1;
        this_00 = operator_new(0x68);
        DescriptorProto::DescriptorProto(this_00);
        iVar5 = *(int *)(param_1 + 0x3c);
        *(int *)(param_1 + 0x3c) = iVar5 + 1;
        *(DescriptorProto **)(*(int *)(param_1 + 0x38) + iVar5 * 4) = this_00;
      }
      Descriptor::CopyTo((Descriptor *)(iVar7 + iVar4 * 0x40),this_00);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 0x24));
  }
  if (0 < *(int *)(this + 0x2c)) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x4c);
      iVar5 = *(int *)(param_1 + 0x50);
      iVar7 = *(int *)(this + 0x30);
      if (iVar3 < iVar5) {
        *(int *)(param_1 + 0x4c) = iVar3 + 1;
        this_01 = *(EnumDescriptorProto **)(*(int *)(param_1 + 0x48) + iVar3 * 4);
      }
      else {
        if (iVar5 == *(int *)(param_1 + 0x54)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x48),iVar5 + 1);
          iVar5 = *(int *)(param_1 + 0x50);
        }
        *(int *)(param_1 + 0x50) = iVar5 + 1;
        this_01 = operator_new(0x28);
        EnumDescriptorProto::EnumDescriptorProto(this_01);
        iVar5 = *(int *)(param_1 + 0x4c);
        *(int *)(param_1 + 0x4c) = iVar5 + 1;
        *(EnumDescriptorProto **)(*(int *)(param_1 + 0x48) + iVar5 * 4) = this_01;
      }
      EnumDescriptor::CopyTo((EnumDescriptor *)(iVar7 + iVar4 * 0x20),this_01);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 0x2c));
  }
  if (0 < *(int *)(this + 0x34)) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x5c);
      iVar5 = *(int *)(param_1 + 0x60);
      iVar7 = *(int *)(this + 0x38);
      if (iVar3 < iVar5) {
        *(int *)(param_1 + 0x5c) = iVar3 + 1;
        this_02 = *(ServiceDescriptorProto **)(*(int *)(param_1 + 0x58) + iVar3 * 4);
      }
      else {
        if (iVar5 == *(int *)(param_1 + 100)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x58),iVar5 + 1);
          iVar5 = *(int *)(param_1 + 0x60);
        }
        *(int *)(param_1 + 0x60) = iVar5 + 1;
        this_02 = operator_new(0x28);
        ServiceDescriptorProto::ServiceDescriptorProto(this_02);
        iVar5 = *(int *)(param_1 + 0x5c);
        *(int *)(param_1 + 0x5c) = iVar5 + 1;
        *(ServiceDescriptorProto **)(*(int *)(param_1 + 0x58) + iVar5 * 4) = this_02;
      }
      ServiceDescriptor::CopyTo((ServiceDescriptor *)(iVar4 * 0x18 + iVar7),this_02);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 0x34));
  }
  if (0 < *(int *)(this + 0x3c)) {
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x6c);
      iVar5 = *(int *)(param_1 + 0x70);
      iVar7 = *(int *)(this + 0x40);
      if (iVar3 < iVar5) {
        *(int *)(param_1 + 0x6c) = iVar3 + 1;
        this_03 = *(FieldDescriptorProto **)(*(int *)(param_1 + 0x68) + iVar3 * 4);
      }
      else {
        if (iVar5 == *(int *)(param_1 + 0x74)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x68),iVar5 + 1);
          iVar5 = *(int *)(param_1 + 0x70);
        }
        *(int *)(param_1 + 0x70) = iVar5 + 1;
        this_03 = operator_new(0x30);
        FieldDescriptorProto::FieldDescriptorProto(this_03);
        iVar5 = *(int *)(param_1 + 0x6c);
        *(int *)(param_1 + 0x6c) = iVar5 + 1;
        *(FieldDescriptorProto **)(*(int *)(param_1 + 0x68) + iVar5 * 4) = this_03;
      }
      FieldDescriptor::CopyTo((FieldDescriptor *)(iVar4 * 0x48 + iVar7),this_03);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 0x3c));
  }
  iVar5 = *(int *)(this + 0x44);
  iVar4 = FileOptions::default_instance();
  if (iVar5 == iVar4) {
    return;
  }
  this_04 = *(FileOptions **)(param_1 + 0x78);
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x200;
  if (this_04 == (FileOptions *)0x0) {
    this_04 = operator_new(0x50);
    FileOptions::FileOptions(this_04);
    *(FileOptions **)(param_1 + 0x78) = this_04;
  }
  pFVar2 = *(FileOptions **)(this + 0x44);
  if (pFVar2 == this_04) {
    return;
  }
  (**(code **)(*(int *)this_04 + 0x10))();
  FileOptions::MergeFrom(this_04,pFVar2);
  return;
}
