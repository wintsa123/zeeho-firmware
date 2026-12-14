// 功能：实现 CrossLinkMethod：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::CrossLinkMethod、MethodOptions::default_instance、FUN_0006b6b8、AddNotDefinedError、std::__throw_length_error，使用字符串 "basic_string::append"，根据条件分支处理，读写参数对象字段。
// 名称：CrossLinkMethod
// 地址：0x6ba9c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::CrossLinkMethod(google::protobuf::MethodDescriptor*,
   google::protobuf::MethodDescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::CrossLinkMethod
          (DescriptorBuilder *this,MethodDescriptor *param_1,MethodDescriptorProto *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 *local_50;
  int local_4c;
  undefined1 auStack_48 [16];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (*(int *)(param_1 + 0x14) == 0) {
    uVar2 = MethodOptions::default_instance();
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  FUN_0006b6b8(&local_60,this,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_1 + 4),0,0);
  if (local_60 == 0) {
    AddNotDefinedError(this,*(undefined4 *)(param_1 + 4),param_2,5,*(undefined4 *)(param_2 + 0xc));
  }
  else if (local_60 == 1) {
    *(undefined4 *)(param_1 + 0xc) = local_5c;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 4);
    std::operator+((char *)&local_50,(string *)0xa43ac);
    if (0x3fffffffU - local_4c < 0x18) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_50,0xa1340);
    puVar3 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar3) {
      local_30 = *puVar3;
      uStack_2c = puVar1[3];
      uStack_28 = puVar1[4];
      uStack_24 = puVar1[5];
      local_38 = &local_30;
    }
    else {
      local_30 = puVar1[2];
      local_38 = (undefined4 *)*puVar1;
    }
    local_34 = puVar1[1];
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar3;
    AddError(this,uVar2,param_2,5,&local_38);
    if (local_38 != &local_30) {
      operator_delete(local_38);
    }
    if (local_50 != auStack_48) {
      operator_delete(local_50);
    }
  }
  FUN_0006b6b8(&local_58,this,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 4),0,0);
  if (local_58 == 0) {
    AddNotDefinedError(this,*(undefined4 *)(param_1 + 4),param_2,6,*(undefined4 *)(param_2 + 0x10));
    return;
  }
  if (local_58 == 1) {
    *(undefined4 *)(param_1 + 0x10) = local_54;
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  std::operator+((char *)&local_50,(string *)0xa43ac);
  if (0x3fffffffU - local_4c < 0x18) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_50,0xa1340);
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    local_30 = *puVar3;
    uStack_2c = puVar1[3];
    uStack_28 = puVar1[4];
    uStack_24 = puVar1[5];
    local_38 = &local_30;
  }
  else {
    local_30 = puVar1[2];
    local_38 = (undefined4 *)*puVar1;
  }
  local_34 = puVar1[1];
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  AddError(this,uVar2,param_2,6,&local_38);
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if (local_50 != auStack_48) {
    operator_delete(local_50);
  }
  return;
}
