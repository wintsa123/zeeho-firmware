// 功能：实现 ValidateFieldOptions：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorBuilder::ValidateFieldOptions、ValidateMapKey、std::__cxx11::string::_M_construct<char_const*>、AddError、operator_delete，使用字符串 "[lazy = true] can only be specified for subme…"，并访问全局量 LAB_0…
// 名称：ValidateFieldOptions
// 地址：0x6c0cc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::ValidateFieldOptions(google::protobuf::FieldDescriptor*,
   google::protobuf::FieldDescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::ValidateFieldOptions
          (DescriptorBuilder *this,FieldDescriptor *param_1,FieldDescriptorProto *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  iVar1 = *(int *)(param_1 + 0x38);
  if (*(int *)(iVar1 + 0x40) << 0x1b < 0) {
    ValidateMapKey(this,param_1,param_2);
    iVar1 = *(int *)(param_1 + 0x38);
  }
  if ((*(char *)(iVar1 + 0x25) != '\0') && (*(int *)(param_1 + 0x18) != 0xb)) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    local_38[0] = auStack_30;
    std::__cxx11::string::_M_construct<char_const*>
              (local_38,"[lazy = true] can only be specified for submessage fields.","",0);
    AddError(this,uVar3,param_2,2,local_38);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    iVar1 = *(int *)(param_1 + 0x38);
  }
  if ((*(char *)(iVar1 + 0x24) != '\0') &&
     ((*(int *)(param_1 + 0x1c) != 3 || (*(int *)(param_1 + 0x18) - 9U < 4)))) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    local_38[0] = auStack_30;
    std::__cxx11::string::_M_construct<char_const*>
              (local_38,"[packed = true] can only be specified for repeated primitive fields.","",0)
    ;
    AddError(this,uVar3,param_2,2,local_38);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
  }
  if (((*(int *)(param_1 + 0x24) != 0) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x10), iVar1 = MessageOptions::default_instance()
      , iVar2 != iVar1)) && (*(char *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x30) != '\0')) {
    if (param_1[0x20] == (FieldDescriptor)0x0) {
      uVar3 = *(undefined4 *)(param_1 + 4);
      local_38[0] = auStack_30;
      std::__cxx11::string::_M_construct<char_const*>
                (local_38,"MessageSets cannot have fields, only extensions.","",0);
      AddError(this,uVar3,param_2,0,local_38);
    }
    else {
      if ((*(int *)(param_1 + 0x1c) == 1) && (*(int *)(param_1 + 0x18) == 0xb)) goto LAB_0006c198;
      uVar3 = *(undefined4 *)(param_1 + 4);
      local_38[0] = auStack_30;
      std::__cxx11::string::_M_construct<char_const*>
                (local_38,"Extensions of MessageSets must be optional messages.","",0);
      AddError(this,uVar3,param_2,2,local_38);
    }
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
  }
LAB_0006c198:
  iVar1 = FUN_0005ef18(*(undefined4 *)(param_1 + 0x10));
  if (((iVar1 != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
     (iVar1 = FUN_0005ef18(*(undefined4 *)(*(int *)(param_1 + 0x24) + 8)), iVar1 == 0)) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    local_38[0] = auStack_30;
    std::__cxx11::string::_M_construct<char_const*>
              (local_38,
               "Extensions to non-lite types can only be declared in non-lite files.  Note that you cannot extend a non-lite type to contain a lite type, but the reverse is allowed."
               ,"",0);
    AddError(this,uVar3,param_2,3,local_38);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
  }
  return;
}
