// 功能：实现 CopyTo：复制、移动或整理数据；调用 google::protobuf::Descriptor::CopyTo、operator_new、std::__cxx11::string::_M_assign、internal::RepeatedPtrFieldBase::Reserve、FieldDescriptorProto::FieldDescriptorProto，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CopyTo
// 地址：0x62fcc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Descriptor::CopyTo(google::protobuf::DescriptorProto*) const */

void __thiscall google::protobuf::Descriptor::CopyTo(Descriptor *this,DescriptorProto *param_1)

{
  string *psVar1;
  EnumDescriptorProto *this_00;
  DescriptorProto_ExtensionRange *this_01;
  FieldDescriptorProto *pFVar2;
  int iVar3;
  undefined4 uVar4;
  MessageOptions *pMVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  MessageOptions *this_02;
  int iVar10;
  DescriptorProto *this_03;

  psVar1 = *(string **)(param_1 + 8);
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 1;
  if (psVar1 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar1 = operator_new(0x18);
    *(string **)(param_1 + 8) = psVar1;
    *(string **)psVar1 = psVar1 + 8;
    *(undefined4 *)(psVar1 + 4) = 0;
    psVar1[8] = (string)0x0;
  }
  std::__cxx11::string::_M_assign(psVar1);
  if (0 < *(int *)(this + 0x18)) {
    iVar9 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x10);
      iVar3 = *(int *)(param_1 + 0x14);
      iVar10 = *(int *)(this + 0x1c);
      if (iVar7 < iVar3) {
        *(int *)(param_1 + 0x10) = iVar7 + 1;
        pFVar2 = *(FieldDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar7 * 4);
      }
      else {
        if (iVar3 == *(int *)(param_1 + 0x18)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(param_1 + 0xc),iVar3 + 1)
          ;
          iVar3 = *(int *)(param_1 + 0x14);
        }
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        pFVar2 = operator_new(0x30);
        FieldDescriptorProto::FieldDescriptorProto(pFVar2);
        iVar3 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x10) = iVar3 + 1;
        *(FieldDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar3 * 4) = pFVar2;
      }
      FieldDescriptor::CopyTo((FieldDescriptor *)(iVar9 * 0x48 + iVar10),pFVar2);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(this + 0x18));
  }
  if (0 < *(int *)(this + 0x20)) {
    iVar9 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x30);
      iVar3 = *(int *)(param_1 + 0x34);
      iVar10 = *(int *)(this + 0x24);
      if (iVar7 < iVar3) {
        *(int *)(param_1 + 0x30) = iVar7 + 1;
        this_03 = *(DescriptorProto **)(*(int *)(param_1 + 0x2c) + iVar7 * 4);
      }
      else {
        if (iVar3 == *(int *)(param_1 + 0x38)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x2c),iVar3 + 1);
          iVar3 = *(int *)(param_1 + 0x34);
        }
        *(int *)(param_1 + 0x34) = iVar3 + 1;
        this_03 = operator_new(0x68);
        DescriptorProto::DescriptorProto(this_03);
        iVar3 = *(int *)(param_1 + 0x30);
        *(int *)(param_1 + 0x30) = iVar3 + 1;
        *(DescriptorProto **)(*(int *)(param_1 + 0x2c) + iVar3 * 4) = this_03;
      }
      CopyTo((Descriptor *)(iVar10 + iVar9 * 0x40),this_03);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(this + 0x20));
  }
  if (0 < *(int *)(this + 0x28)) {
    iVar9 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x40);
      iVar3 = *(int *)(param_1 + 0x44);
      iVar10 = *(int *)(this + 0x2c);
      if (iVar7 < iVar3) {
        *(int *)(param_1 + 0x40) = iVar7 + 1;
        this_00 = *(EnumDescriptorProto **)(*(int *)(param_1 + 0x3c) + iVar7 * 4);
      }
      else {
        if (iVar3 == *(int *)(param_1 + 0x48)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x3c),iVar3 + 1);
          iVar3 = *(int *)(param_1 + 0x44);
        }
        *(int *)(param_1 + 0x44) = iVar3 + 1;
        this_00 = operator_new(0x28);
        EnumDescriptorProto::EnumDescriptorProto(this_00);
        iVar3 = *(int *)(param_1 + 0x40);
        *(int *)(param_1 + 0x40) = iVar3 + 1;
        *(EnumDescriptorProto **)(*(int *)(param_1 + 0x3c) + iVar3 * 4) = this_00;
      }
      EnumDescriptor::CopyTo((EnumDescriptor *)(iVar10 + iVar9 * 0x20),this_00);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(this + 0x28));
  }
  if (0 < *(int *)(this + 0x30)) {
    iVar9 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x50);
      iVar3 = *(int *)(param_1 + 0x54);
      if (iVar7 < iVar3) {
        *(int *)(param_1 + 0x50) = iVar7 + 1;
        this_01 = *(DescriptorProto_ExtensionRange **)(*(int *)(param_1 + 0x4c) + iVar7 * 4);
      }
      else {
        if (iVar3 == *(int *)(param_1 + 0x58)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x4c),iVar3 + 1);
          iVar3 = *(int *)(param_1 + 0x54);
        }
        *(int *)(param_1 + 0x54) = iVar3 + 1;
        this_01 = operator_new(0x18);
        DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange(this_01);
        iVar3 = *(int *)(param_1 + 0x50);
        *(int *)(param_1 + 0x50) = iVar3 + 1;
        *(DescriptorProto_ExtensionRange **)(*(int *)(param_1 + 0x4c) + iVar3 * 4) = this_01;
      }
      iVar3 = *(int *)(this + 0x34);
      uVar8 = *(uint *)(this_01 + 0x14);
      uVar4 = *(undefined4 *)(iVar3 + iVar9 * 8);
      *(uint *)(this_01 + 0x14) = uVar8 | 1;
      uVar6 = *(undefined4 *)(iVar3 + iVar9 * 8 + 4);
      iVar9 = iVar9 + 1;
      *(undefined4 *)(this_01 + 8) = uVar4;
      *(uint *)(this_01 + 0x14) = uVar8 | 3;
      *(undefined4 *)(this_01 + 0xc) = uVar6;
    } while (iVar9 < *(int *)(this + 0x30));
  }
  if (0 < *(int *)(this + 0x38)) {
    iVar9 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x20);
      iVar3 = *(int *)(param_1 + 0x24);
      iVar10 = *(int *)(this + 0x3c);
      if (iVar7 < iVar3) {
        *(int *)(param_1 + 0x20) = iVar7 + 1;
        pFVar2 = *(FieldDescriptorProto **)(*(int *)(param_1 + 0x1c) + iVar7 * 4);
      }
      else {
        if (iVar3 == *(int *)(param_1 + 0x28)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x1c),iVar3 + 1);
          iVar3 = *(int *)(param_1 + 0x24);
        }
        *(int *)(param_1 + 0x24) = iVar3 + 1;
        pFVar2 = operator_new(0x30);
        FieldDescriptorProto::FieldDescriptorProto(pFVar2);
        iVar3 = *(int *)(param_1 + 0x20);
        *(int *)(param_1 + 0x20) = iVar3 + 1;
        *(FieldDescriptorProto **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = pFVar2;
      }
      FieldDescriptor::CopyTo((FieldDescriptor *)(iVar9 * 0x48 + iVar10),pFVar2);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(this + 0x38));
  }
  iVar3 = *(int *)(this + 0x10);
  iVar9 = MessageOptions::default_instance();
  if (iVar3 == iVar9) {
    return;
  }
  this_02 = *(MessageOptions **)(param_1 + 0x5c);
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x40;
  if (this_02 == (MessageOptions *)0x0) {
    this_02 = operator_new(0x3c);
    MessageOptions::MessageOptions(this_02);
    *(MessageOptions **)(param_1 + 0x5c) = this_02;
  }
  pMVar5 = *(MessageOptions **)(this + 0x10);
  if (pMVar5 == this_02) {
    return;
  }
  (**(code **)(*(int *)this_02 + 0x10))();
  MessageOptions::MergeFrom(this_02,pMVar5);
  return;
}
