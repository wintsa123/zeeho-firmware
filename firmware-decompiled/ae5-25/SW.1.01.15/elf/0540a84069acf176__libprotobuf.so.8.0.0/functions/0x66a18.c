// 功能：实现 BuildEnum：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::BuildEnum、DescriptorPool::Tables::AllocateString、std::__cxx11::string::_M_replace_aux、std::__cxx11::string::_M_append、ValidateSymbolName，使用字符串 "Enums must contain at least one value."，根据条件分支处理，包含…
// 名称：BuildEnum
// 地址：0x66a18
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::BuildEnum(google::protobuf::EnumDescriptorProto const&,
   google::protobuf::Descriptor const*, google::protobuf::EnumDescriptor*) */

void __thiscall
google::protobuf::DescriptorBuilder::BuildEnum
          (DescriptorBuilder *this,EnumDescriptorProto *param_1,Descriptor *param_2,
          EnumDescriptor *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  Tables *this_00;
  string *psVar4;
  undefined4 uVar5;
  int iVar6;
  OptionsType *pOVar7;
  int iVar8;
  undefined1 *local_40;
  EnumDescriptor *local_3c;
  undefined1 auStack_38 [20];

  if (param_2 == (Descriptor *)0x0) {
    psVar4 = *(string **)(*(int *)(this + 0x34) + 4);
  }
  else {
    psVar4 = *(string **)(param_2 + 4);
  }
  psVar4 = (string *)DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),psVar4);
  if (*(uint *)(psVar4 + 4) != 0) {
    std::__cxx11::string::_M_replace_aux((uint)psVar4,*(uint *)(psVar4 + 4),0,'\x01');
  }
  std::__cxx11::string::_M_append((char *)psVar4,**(uint **)(param_1 + 8));
  ValidateSymbolName(this,*(string **)(param_1 + 8),psVar4,(Message *)param_1);
  uVar3 = DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),*(string **)(param_1 + 8));
  uVar5 = *(undefined4 *)(this + 0x34);
  iVar8 = *(int *)(param_1 + 0x10);
  *(undefined2 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 8) = uVar5;
  *(Descriptor **)(param_3 + 0xc) = param_2;
  *(undefined4 *)param_3 = uVar3;
  *(string **)(param_3 + 4) = psVar4;
  if (iVar8 == 0) {
    local_40 = auStack_38;
    std::__cxx11::string::_M_construct<char_const*>
              (&local_40,"Enums must contain at least one value.","",0);
    AddError(this,psVar4,param_1,0,&local_40);
    if (local_40 != auStack_38) {
      operator_delete(local_40);
    }
    iVar8 = *(int *)(param_1 + 0x10);
  }
  this_00 = *(Tables **)(this + 4);
  *(int *)(param_3 + 0x18) = iVar8;
  iVar8 = DescriptorPool::Tables::AllocateBytes(this_00,iVar8 * 0x14);
  iVar6 = *(int *)(param_1 + 0x10);
  *(int *)(param_3 + 0x1c) = iVar8;
  if (0 < iVar6) {
    iVar6 = 0;
    while( true ) {
      iVar2 = iVar6 * 0x14;
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      BuildEnumValue(this,*(EnumValueDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar1),param_3,
                     (EnumValueDescriptor *)(iVar2 + iVar8));
      if (*(int *)(param_1 + 0x10) <= iVar6) break;
      iVar8 = *(int *)(param_3 + 0x1c);
    }
  }
  if ((*(uint *)(param_1 + 0x24) & 4) == 0) {
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  else {
    pOVar7 = *(OptionsType **)(param_1 + 0x1c);
    if (pOVar7 == (OptionsType *)0x0) {
      pOVar7 = *(OptionsType **)(EnumDescriptorProto::default_instance_ + 0x1c);
    }
    AllocateOptionsImpl<google::protobuf::EnumDescriptor>
              (this,*(string **)(param_3 + 4),*(string **)(param_3 + 4),pOVar7,param_3);
  }
  local_40 = (undefined1 *)0x3;
  local_3c = param_3;
  FUN_00062058(this,*(undefined4 *)(param_3 + 4),param_2,*(undefined4 *)param_3,param_1,3,param_3);
  return;
}
