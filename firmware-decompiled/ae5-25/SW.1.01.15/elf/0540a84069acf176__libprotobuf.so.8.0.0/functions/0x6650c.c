// 功能：实现 BuildEnumValue：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::BuildEnumValue、DescriptorPool::Tables::AllocateString、std::__cxx11::string::resize、std::__cxx11::string::_M_append、ValidateSymbolName，使用字符串 "basic_string::append"，并访问全局量 LAB_000667ca，根据条件分支处理。
// 名称：BuildEnumValue
// 地址：0x6650c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::BuildEnumValue(google::protobuf::EnumValueDescriptorProto
   const&, google::protobuf::EnumDescriptor const*, google::protobuf::EnumValueDescriptor*) */

void __thiscall
google::protobuf::DescriptorBuilder::BuildEnumValue
          (DescriptorBuilder *this,EnumValueDescriptorProto *param_1,EnumDescriptor *param_2,
          EnumValueDescriptor *param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  string *psVar6;
  EnumValueDescriptor *pEVar7;
  OptionsType *pOVar8;
  uint *puVar9;
  undefined4 *puVar10;
  EnumDescriptor *pEVar11;
  EnumDescriptor *pEVar12;
  EnumDescriptor *local_d0;
  uint local_cc;
  uint local_c8 [4];
  undefined1 *local_b8;
  int local_b4;
  undefined1 auStack_b0 [16];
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
  EnumValueDescriptor *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  EnumDescriptor *local_40;
  EnumValueDescriptor *local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar4 = DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),*(string **)(param_1 + 8));
  psVar6 = *(string **)(param_2 + 4);
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 0x10);
  *(EnumDescriptor **)(param_3 + 0xc) = param_2;
  *(undefined4 *)param_3 = uVar4;
  psVar6 = (string *)DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),psVar6);
  std::__cxx11::string::resize
            ((uint)psVar6,
             (char)*(undefined4 *)(psVar6 + 4) - (char)*(undefined4 *)(*(int *)param_2 + 4));
  std::__cxx11::string::_M_append((char *)psVar6,**(uint **)param_3);
  *(string **)(param_3 + 4) = psVar6;
  ValidateSymbolName(this,*(string **)(param_1 + 8),psVar6,(Message *)param_1);
  if ((*(uint *)(param_1 + 0x18) & 4) == 0) {
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  else {
    pOVar8 = *(OptionsType **)(param_1 + 0xc);
    if (pOVar8 == (OptionsType *)0x0) {
      pOVar8 = *(OptionsType **)(EnumValueDescriptorProto::default_instance_ + 0xc);
    }
    AllocateOptionsImpl<google::protobuf::EnumValueDescriptor>
              (this,*(string **)(param_3 + 4),*(string **)(param_3 + 4),pOVar8,param_3);
  }
  local_40 = (EnumDescriptor *)0x4;
  local_3c = param_3;
  bVar2 = FUN_00062058(this,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_2 + 0xc),
                       *(undefined4 *)param_3,param_1);
  local_58 = (undefined4 *)0x4;
  local_3c = (EnumValueDescriptor *)**(undefined4 **)param_3;
  local_54 = param_3;
  local_40 = param_2;
  bVar3 = FUN_0005f018(*(undefined4 *)(this + 0x38),&local_40,&local_58);
  if ((bVar3 & (bVar2 ^ 1)) == 0) goto LAB_000667ca;
  local_cc = 0;
  local_c8[0] = local_c8[0] & 0xffffff00;
  local_d0 = (EnumDescriptor *)local_c8;
  if (*(int *)(param_2 + 0xc) == 0) {
    std::__cxx11::string::_M_assign((string *)&local_d0);
    if (local_cc != 0) goto LAB_000667ea;
LAB_00066606:
    std::__cxx11::string::_M_replace((uint)&local_d0,local_cc,(char *)local_cc,0xa07bc);
  }
  else {
    std::__cxx11::string::_M_assign((string *)&local_d0);
    if (local_cc == 0) goto LAB_00066606;
LAB_000667ea:
    std::operator+((char *)&local_58,(string *)0xa43ac);
    if (local_54 == (EnumValueDescriptor *)0x3fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa43ac);
    uVar1 = local_c8[0];
    pEVar11 = local_d0;
    pEVar12 = (EnumDescriptor *)(puVar5 + 2);
    if ((EnumDescriptor *)*puVar5 == pEVar12) {
      local_38 = *(uint *)pEVar12;
      uStack_34 = puVar5[3];
      uStack_30 = puVar5[4];
      uStack_2c = puVar5[5];
      local_40 = (EnumDescriptor *)&local_38;
    }
    else {
      local_38 = puVar5[2];
      local_40 = (EnumDescriptor *)*puVar5;
    }
    local_3c = (EnumValueDescriptor *)puVar5[1];
    *puVar5 = pEVar12;
    *(undefined1 *)(puVar5 + 2) = 0;
    puVar5[1] = 0;
    if (local_40 == (EnumDescriptor *)&local_38) {
      pEVar7 = local_3c;
      if (local_3c != (EnumValueDescriptor *)0x0) {
        if (local_3c == (EnumValueDescriptor *)0x1) {
          *local_d0 = local_38._0_1_;
          pEVar7 = local_3c;
        }
        else {
          memcpy(local_d0,(EnumDescriptor *)&local_38,(size_t)local_3c);
          pEVar7 = local_3c;
        }
      }
      local_d0[(int)pEVar7] = (EnumDescriptor)0x0;
      local_cc = (uint)pEVar7;
    }
    else {
      local_cc = (uint)local_3c;
      if (local_d0 != (EnumDescriptor *)local_c8) {
        local_d0 = local_40;
        local_c8[0] = local_38;
        if (pEVar11 != (EnumDescriptor *)0x0) {
          local_40 = pEVar11;
          local_38 = uVar1;
          goto LAB_0006685e;
        }
      }
      local_c8[0] = local_38;
      local_d0 = local_40;
      local_40 = (EnumDescriptor *)&local_38;
    }
LAB_0006685e:
    local_3c = (EnumValueDescriptor *)0x0;
    *local_40 = (EnumDescriptor)0x0;
    if (local_40 != (EnumDescriptor *)&local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
  }
  uVar4 = *(undefined4 *)(param_3 + 4);
  std::operator+((char *)&local_b8,
                 (string *)
                 "Note that enum values use C++ scoping rules, meaning that enum values are siblings of their type, not children of it.  Therefore, \""
                );
  if (0x3fffffffU - local_b4 < 0x18) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_b8,0xa0854);
  puVar10 = puVar5 + 2;
  if ((undefined4 *)*puVar5 == puVar10) {
    local_98 = *puVar10;
    uStack_94 = puVar5[3];
    uStack_90 = puVar5[4];
    uStack_8c = puVar5[5];
    local_a0 = &local_98;
  }
  else {
    local_98 = puVar5[2];
    local_a0 = (undefined4 *)*puVar5;
  }
  local_9c = puVar5[1];
  *(undefined1 *)(puVar5 + 2) = 0;
  *puVar5 = puVar10;
  puVar5[1] = 0;
  puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a0,(uint)local_d0);
  puVar10 = puVar5 + 2;
  if ((undefined4 *)*puVar5 == puVar10) {
    local_80 = *puVar10;
    uStack_7c = puVar5[3];
    uStack_78 = puVar5[4];
    uStack_74 = puVar5[5];
    local_88 = &local_80;
  }
  else {
    local_80 = puVar5[2];
    local_88 = (undefined4 *)*puVar5;
  }
  local_84 = puVar5[1];
  *(undefined1 *)(puVar5 + 2) = 0;
  puVar5[1] = 0;
  *puVar5 = puVar10;
  if (0x3fffffffU - local_84 < 0x13) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,0xa0870);
  puVar10 = puVar5 + 2;
  if ((undefined4 *)*puVar5 == puVar10) {
    local_68 = *puVar10;
    uStack_64 = puVar5[3];
    uStack_60 = puVar5[4];
    uStack_5c = puVar5[5];
    local_70 = &local_68;
  }
  else {
    local_68 = puVar5[2];
    local_70 = (undefined4 *)*puVar5;
  }
  *(undefined1 *)(puVar5 + 2) = 0;
  local_6c = puVar5[1];
  puVar9 = *(uint **)param_2;
  *puVar5 = puVar10;
  puVar5[1] = 0;
  puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,*puVar9);
  puVar10 = puVar5 + 2;
  if ((undefined4 *)*puVar5 == puVar10) {
    local_50 = *puVar10;
    uStack_4c = puVar5[3];
    uStack_48 = puVar5[4];
    uStack_44 = puVar5[5];
    local_58 = &local_50;
  }
  else {
    local_50 = puVar5[2];
    local_58 = (undefined4 *)*puVar5;
  }
  local_54 = (EnumValueDescriptor *)puVar5[1];
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  *puVar5 = puVar10;
  if (0x3fffffffU - (int)local_54 < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
  pEVar11 = (EnumDescriptor *)(puVar5 + 2);
  if ((EnumDescriptor *)*puVar5 == pEVar11) {
    local_38 = *(uint *)pEVar11;
    uStack_34 = puVar5[3];
    uStack_30 = puVar5[4];
    uStack_2c = puVar5[5];
    local_40 = (EnumDescriptor *)&local_38;
  }
  else {
    local_38 = puVar5[2];
    local_40 = (EnumDescriptor *)*puVar5;
  }
  local_3c = (EnumValueDescriptor *)puVar5[1];
  *puVar5 = pEVar11;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  AddError(this,uVar4,param_1,0,&local_40);
  if (local_40 != (EnumDescriptor *)&local_38) {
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
  if (local_b8 != auStack_b0) {
    operator_delete(local_b8);
  }
  if (local_d0 != (EnumDescriptor *)local_c8) {
    operator_delete(local_d0);
  }
LAB_000667ca:
  FileDescriptorTables::AddEnumValueByNumber(*(FileDescriptorTables **)(this + 0x38),param_3);
  return;
}
