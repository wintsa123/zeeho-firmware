// 功能：实现 AddNotDefinedError：输出日志或调试信息；调用 google::protobuf::DescriptorBuilder::AddNotDefinedError、std::__throw_length_error、std::__cxx11::string::_M_append、AddError、operator_delete，使用字符串 "basic_string::append"，根据条件分支处理，读写参数对象字段。
// 名称：AddNotDefinedError
// 地址：0x611f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::AddNotDefinedError(std::__cxx11::string const&,
   google::protobuf::Message const&,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation, std::__cxx11::string const&) */

void google::protobuf::DescriptorBuilder::AddNotDefinedError
               (DescriptorBuilder *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *local_b8;
  int local_b4;
  undefined4 auStack_b0 [4];
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *local_88;
  int local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (*(int *)(param_1 + 0x54) == 0) {
    std::operator+((char *)&local_58,(string *)0xa43ac);
    if (0x3fffffffU - local_54 < 0x11) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0134);
    puVar3 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar3) {
      local_38 = *puVar3;
      uStack_34 = puVar1[3];
      uStack_30 = puVar1[4];
      uStack_2c = puVar1[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar1[2];
      local_40 = (undefined4 *)*puVar1;
    }
    local_3c = puVar1[1];
    *puVar1 = puVar3;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    AddError(param_1,param_2,param_3,param_4,&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    local_b8 = local_58;
    if (local_58 == &local_50) {
      return;
    }
  }
  else {
    std::operator+((char *)&local_b8,(string *)0xa43ac);
    if (0x3fffffffU - local_b4 < 0x1a) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_b8,0xa0148);
    puVar3 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar3) {
      local_98 = *puVar3;
      uStack_94 = puVar1[3];
      uStack_90 = puVar1[4];
      uStack_8c = puVar1[5];
      local_a0 = &local_98;
    }
    else {
      local_98 = puVar1[2];
      local_a0 = (undefined4 *)*puVar1;
    }
    *(undefined1 *)(puVar1 + 2) = 0;
    local_9c = puVar1[1];
    puVar2 = (uint *)**(undefined4 **)(param_1 + 0x54);
    *puVar1 = puVar3;
    puVar1[1] = 0;
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a0,*puVar2);
    puVar3 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar3) {
      local_80 = *puVar3;
      uStack_7c = puVar1[3];
      uStack_78 = puVar1[4];
      uStack_74 = puVar1[5];
      local_88 = &local_80;
    }
    else {
      local_80 = puVar1[2];
      local_88 = (undefined4 *)*puVar1;
    }
    local_84 = puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[1] = 0;
    *puVar1 = puVar3;
    if (0x3fffffffU - local_84 < 0x1d) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,0xa0164);
    puVar3 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar3) {
      local_68 = *puVar3;
      uStack_64 = puVar1[3];
      uStack_60 = puVar1[4];
      uStack_5c = puVar1[5];
      local_70 = &local_68;
    }
    else {
      local_68 = puVar1[2];
      local_70 = (undefined4 *)*puVar1;
    }
    local_6c = puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar3;
    puVar1[1] = 0;
    puVar1 = (undefined4 *)
             std::__cxx11::string::_M_append((char *)&local_70,*(uint *)(param_1 + 0x1c));
    puVar3 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar3) {
      local_50 = *puVar3;
      uStack_4c = puVar1[3];
      uStack_48 = puVar1[4];
      uStack_44 = puVar1[5];
      local_58 = &local_50;
    }
    else {
      local_50 = puVar1[2];
      local_58 = (undefined4 *)*puVar1;
    }
    local_54 = puVar1[1];
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar3;
    if (0x3fffffffU - local_54 < 0x34) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0184);
    puVar3 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar3) {
      local_38 = *puVar3;
      uStack_34 = puVar1[3];
      uStack_30 = puVar1[4];
      uStack_2c = puVar1[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar1[2];
      local_40 = (undefined4 *)*puVar1;
    }
    local_3c = puVar1[1];
    *puVar1 = puVar3;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    AddError(param_1,param_2,param_3,param_4,&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (local_70 != &local_68) {
      operator_delete(local_70);
    }
    if (local_88 != &local_80) {
      operator_delete(local_88);
    }
    if (local_a0 != &local_98) {
      operator_delete(local_a0);
    }
    if (local_b8 == auStack_b0) {
      return;
    }
  }
  operator_delete(local_b8);
  return;
}
