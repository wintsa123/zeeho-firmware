// 功能：实现 CrossLinkField：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::CrossLinkField、FieldOptions::default_instance、FUN_0006b6b8、AddNotDefinedError、std::__throw_length_error，使用字符串 "basic_string::append"，并访问全局量 LAB_0006c888，根据条件分支处理。
// 名称：CrossLinkField
// 地址：0x6c604
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::CrossLinkField(google::protobuf::FieldDescriptor*,
   google::protobuf::FieldDescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::CrossLinkField
          (DescriptorBuilder *this,FieldDescriptor *param_1,FieldDescriptorProto *param_2)

{
  Descriptor DVar1;
  FieldDescriptor FVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int local_1d8;
  Descriptor *local_1d4;
  undefined1 *local_1d0 [2];
  undefined1 auStack_1c8 [16];
  char *local_1b8;
  size_t local_1b4;
  char acStack_1b0 [32];
  char *local_190;
  size_t local_18c;
  char acStack_188 [32];
  undefined4 *local_168;
  undefined4 local_164;
  undefined4 *local_140;
  undefined4 local_13c;
  undefined4 *local_118;
  undefined4 local_114;
  undefined4 *local_f0;
  int local_ec;
  undefined4 *local_c8;
  int local_c4;
  undefined4 auStack_c0 [8];
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *local_78;
  int local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;

  if (*(int *)(param_1 + 0x38) == 0) {
    uVar9 = FieldOptions::default_instance();
    *(undefined4 *)(param_1 + 0x38) = uVar9;
  }
  uVar4 = *(uint *)(param_2 + 0x2c);
  if ((int)(uVar4 << 0x1a) < 0) {
    FUN_0006b6b8(&local_1d8,this,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_1 + 4),2,0);
    if (local_1d8 == 0) {
      AddNotDefinedError(this,*(undefined4 *)(param_1 + 4),param_2,3,*(undefined4 *)(param_2 + 0x18)
                        );
      return;
    }
    if (local_1d8 != 1) {
      uVar9 = *(undefined4 *)(param_1 + 4);
      std::operator+((char *)&local_78,(string *)0xa43ac);
      if (0x3fffffffU - local_74 < 0x18) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar7 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_78,0xa1340);
      local_50 = &local_48;
      puVar8 = puVar7 + 2;
      if ((undefined4 *)*puVar7 == puVar8) {
        local_48 = *puVar8;
        uStack_44 = puVar7[3];
        uStack_40 = puVar7[4];
        uStack_3c = puVar7[5];
      }
      else {
        local_48 = puVar7[2];
        local_50 = (undefined4 *)*puVar7;
      }
      local_4c = puVar7[1];
      *puVar7 = puVar8;
      puVar7[1] = 0;
      *(undefined1 *)(puVar7 + 2) = 0;
      AddError(this,uVar9,param_2,3,&local_50);
      goto LAB_0006c888;
    }
    *(Descriptor **)(param_1 + 0x24) = local_1d4;
    puVar7 = (undefined4 *)Descriptor::IsExtensionNumber(local_1d4,*(int *)(param_1 + 0x14));
    if (puVar7 == (undefined4 *)0x0) {
      uVar9 = *(undefined4 *)(param_1 + 4);
      local_1b8 = (char *)**(undefined4 **)(*(int *)(param_1 + 0x24) + 4);
      local_1b4 = (*(undefined4 **)(*(int *)(param_1 + 0x24) + 4))[1];
      local_190 = (char *)FastInt32ToBuffer(*(int *)(param_1 + 0x14),acStack_188);
      local_18c = strlen(local_190);
      local_164 = 0xffffffff;
      local_114 = 0xffffffff;
      local_ec = -1;
      local_c4 = -1;
      local_9c = 0xffffffff;
      local_74 = -1;
      local_4c = 0xffffffff;
      local_13c = 0xffffffff;
      local_168 = puVar7;
      local_140 = puVar7;
      local_118 = puVar7;
      local_f0 = puVar7;
      local_c8 = puVar7;
      local_a0 = puVar7;
      local_78 = puVar7;
      local_50 = puVar7;
      strings::Substitute_abi_cxx11_
                ((strings *)local_1d0,"\"$0\" does not declare $1 as an extension number.",
                 (SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,(SubstituteArg *)&local_168
                 ,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118,(SubstituteArg *)&local_f0
                 ,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78,
                 (SubstituteArg *)&local_50);
      AddError(this,uVar9,param_2,1,(strings *)local_1d0);
      if (local_1d0[0] != auStack_1c8) {
        operator_delete(local_1d0[0]);
      }
    }
    uVar4 = *(uint *)(param_2 + 0x2c);
  }
  if ((int)(uVar4 << 0x1b) < 0) {
    if ((*(int *)(param_2 + 0x24) == 0xe) || ((uVar4 & 0x40) != 0)) {
      uVar5 = *(undefined4 *)(param_1 + 4);
      uVar9 = 1;
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 4);
      uVar9 = 0;
    }
    FUN_0006b6b8(&local_1d8,this,*(undefined4 *)(param_2 + 0x14),uVar5,uVar9,1);
    if (local_1d8 == 0) {
      AddNotDefinedError(this,*(undefined4 *)(param_1 + 4),param_2,2,*(undefined4 *)(param_2 + 0x14)
                        );
      return;
    }
    if (*(int *)(param_2 + 0x2c) << 0x1c < 0) {
      if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_1 + 0x18) * 4) == 10) {
        if (local_1d8 != 1) {
          uVar9 = *(undefined4 *)(param_1 + 4);
          std::operator+((char *)&local_78,(string *)0xa43ac);
          if (0x3fffffffU - local_74 < 0x18) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          puVar7 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_78,0xa1340);
          local_50 = &local_48;
          puVar8 = puVar7 + 2;
          if ((undefined4 *)*puVar7 == puVar8) {
            local_48 = *puVar8;
            uStack_44 = puVar7[3];
            uStack_40 = puVar7[4];
            uStack_3c = puVar7[5];
          }
          else {
            local_48 = puVar7[2];
            local_50 = (undefined4 *)*puVar7;
          }
          local_4c = puVar7[1];
          *puVar7 = puVar8;
          puVar7[1] = 0;
          *(undefined1 *)(puVar7 + 2) = 0;
          AddError(this,uVar9,param_2,2,&local_50);
LAB_0006c888:
          if (local_50 != &local_48) {
            operator_delete(local_50);
          }
          if (local_78 == &local_70) {
            return;
          }
          operator_delete(local_78);
          return;
        }
        goto LAB_0006cb14;
      }
      if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_1 + 0x18) * 4) != 8) {
        uVar9 = *(undefined4 *)(param_1 + 4);
        local_50 = &local_48;
        std::__cxx11::string::_M_construct<char_const*>
                  (&local_50,"Field with primitive type has type_name.","",0);
        AddError(this,uVar9,param_2,2,&local_50);
        goto LAB_0006c6ea;
      }
      if (local_1d8 != 3) {
        uVar9 = *(undefined4 *)(param_1 + 4);
        std::operator+((char *)&local_78,(string *)0xa43ac);
        if (0x3fffffffU - local_74 < 0x16) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar7 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_78,0xa170c);
        local_50 = &local_48;
        puVar8 = puVar7 + 2;
        if ((undefined4 *)*puVar7 == puVar8) {
          local_48 = *puVar8;
          uStack_44 = puVar7[3];
          uStack_40 = puVar7[4];
          uStack_3c = puVar7[5];
        }
        else {
          local_48 = puVar7[2];
          local_50 = (undefined4 *)*puVar7;
        }
        local_4c = puVar7[1];
        *puVar7 = puVar8;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        AddError(this,uVar9,param_2,2,&local_50);
        goto LAB_0006c888;
      }
    }
    else {
      if (local_1d8 == 1) {
        *(undefined4 *)(param_1 + 0x18) = 0xb;
LAB_0006cb14:
        *(Descriptor **)(param_1 + 0x2c) = local_1d4;
        if (param_1[0x3c] != (FieldDescriptor)0x0) {
          uVar9 = *(undefined4 *)(param_1 + 4);
          local_50 = &local_48;
          std::__cxx11::string::_M_construct<char_const*>
                    (&local_50,"Messages can\'t have default values.","",0);
          AddError(this,uVar9,param_2,4,&local_50);
          goto LAB_0006c6ea;
        }
        goto LAB_0006c640;
      }
      if (local_1d8 != 3) {
        uVar9 = *(undefined4 *)(param_1 + 4);
        std::operator+((char *)&local_78,(string *)0xa43ac);
        if (0x3fffffffU - local_74 < 0x10) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar7 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_78,0xa16f8);
        local_50 = &local_48;
        puVar8 = puVar7 + 2;
        if ((undefined4 *)*puVar7 == puVar8) {
          local_48 = *puVar8;
          uStack_44 = puVar7[3];
          uStack_40 = puVar7[4];
          uStack_3c = puVar7[5];
        }
        else {
          local_48 = puVar7[2];
          local_50 = (undefined4 *)*puVar7;
        }
        local_4c = puVar7[1];
        *puVar7 = puVar8;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        AddError(this,uVar9,param_2,2,&local_50);
        goto LAB_0006c888;
      }
      *(undefined4 *)(param_1 + 0x18) = 0xe;
    }
    DVar1 = local_1d4[0x14];
    *(Descriptor **)(param_1 + 0x30) = local_1d4;
    if (DVar1 == (Descriptor)0x0) {
      if (param_1[0x3c] != (FieldDescriptor)0x0) {
        FUN_0006b47c(&local_f0,this,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(local_1d4 + 4),0
                    );
        if ((local_f0 == (undefined4 *)0x4) &&
           (*(int *)(param_1 + 0x30) == *(int *)(local_ec + 0xc))) {
          *(int *)(param_1 + 0x40) = local_ec;
        }
        else {
          uVar9 = *(undefined4 *)(param_1 + 4);
          std::operator+((char *)&local_c8,(string *)"Enum type \"");
          if (0x3fffffffU - local_c4 < 0x16) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          puVar7 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_c8,0xa0db4);
          puVar8 = puVar7 + 2;
          if ((undefined4 *)*puVar7 == puVar8) {
            local_98 = *puVar8;
            uStack_94 = puVar7[3];
            uStack_90 = puVar7[4];
            uStack_8c = puVar7[5];
            local_a0 = &local_98;
          }
          else {
            local_98 = puVar7[2];
            local_a0 = (undefined4 *)*puVar7;
          }
          local_9c = puVar7[1];
          *(undefined1 *)(puVar7 + 2) = 0;
          puVar6 = *(uint **)(param_2 + 0x1c);
          *puVar7 = puVar8;
          puVar7[1] = 0;
          puVar7 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a0,*puVar6);
          puVar8 = puVar7 + 2;
          if ((undefined4 *)*puVar7 == puVar8) {
            local_70 = *puVar8;
            uStack_6c = puVar7[3];
            uStack_68 = puVar7[4];
            uStack_64 = puVar7[5];
            local_78 = &local_70;
          }
          else {
            local_70 = puVar7[2];
            local_78 = (undefined4 *)*puVar7;
          }
          local_74 = puVar7[1];
          puVar7[1] = 0;
          *(undefined1 *)(puVar7 + 2) = 0;
          *puVar7 = puVar8;
          if (0x3fffffffU - local_74 < 2) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          puVar7 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_78,0xa0ab4);
          puVar8 = puVar7 + 2;
          if ((undefined4 *)*puVar7 == puVar8) {
            local_48 = *puVar8;
            uStack_44 = puVar7[3];
            uStack_40 = puVar7[4];
            uStack_3c = puVar7[5];
            local_50 = &local_48;
          }
          else {
            local_48 = puVar7[2];
            local_50 = (undefined4 *)*puVar7;
          }
          local_4c = puVar7[1];
          puVar7[1] = 0;
          *(undefined1 *)(puVar7 + 2) = 0;
          *puVar7 = puVar8;
          AddError(this,uVar9,param_2,4,&local_50);
          if (local_50 != &local_48) {
            operator_delete(local_50);
          }
          if (local_78 != &local_70) {
            operator_delete(local_78);
          }
          if (local_a0 != &local_98) {
            operator_delete(local_a0);
          }
          puVar7 = local_c8;
          if (local_c8 != auStack_c0) goto LAB_0006c6f0;
        }
        goto LAB_0006c640;
      }
    }
    else {
      param_1[0x3c] = (FieldDescriptor)0x0;
    }
    if (0 < *(int *)(local_1d4 + 0x18)) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(local_1d4 + 0x1c);
    }
LAB_0006c640:
    iVar3 = FileDescriptorTables::AddFieldByNumber(*(FileDescriptorTables **)(this + 0x38),param_1);
  }
  else {
    if ((*(uint *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_1 + 0x18) * 4) & 0xfffffffd)
        != 8) goto LAB_0006c640;
    uVar9 = *(undefined4 *)(param_1 + 4);
    local_50 = &local_48;
    std::__cxx11::string::_M_construct<char_const*>
              (&local_50,"Field with message or enum type missing type_name.","",0);
    AddError(this,uVar9,param_2,2,&local_50);
LAB_0006c6ea:
    puVar7 = local_50;
    if (local_50 == &local_48) goto LAB_0006c640;
LAB_0006c6f0:
    operator_delete(puVar7);
    iVar3 = FileDescriptorTables::AddFieldByNumber(*(FileDescriptorTables **)(this + 0x38),param_1);
  }
  if (iVar3 == 0) {
    local_50 = *(undefined4 **)(param_1 + 0x24);
    local_4c = *(undefined4 *)(param_1 + 0x14);
    iVar3 = FUN_0005ed7c(*(int *)(this + 0x38) + 0x54,(SubstituteArg *)&local_50);
    puVar7 = (undefined4 *)0x0;
    if (iVar3 != 0) {
      puVar7 = *(undefined4 **)(iVar3 + 0xc);
    }
    puVar8 = (undefined4 *)(uint)(byte)param_1[0x20];
    if (puVar8 == (undefined4 *)0x0) {
      uVar9 = *(undefined4 *)(param_1 + 4);
      local_1b8 = (char *)FastInt32ToBuffer(*(int *)(param_1 + 0x14),acStack_1b0);
      local_1b4 = strlen(local_1b8);
      local_190 = (char *)**(undefined4 **)(*(int *)(param_1 + 0x24) + 4);
      local_18c = (*(undefined4 **)(*(int *)(param_1 + 0x24) + 4))[1];
      local_168 = *(undefined4 **)*puVar7;
      local_164 = ((undefined4 *)*puVar7)[1];
      local_13c = 0xffffffff;
      local_114 = 0xffffffff;
      local_ec = -1;
      local_c4 = -1;
      local_9c = 0xffffffff;
      local_74 = -1;
      local_4c = 0xffffffff;
      local_140 = puVar8;
      local_118 = puVar8;
      local_f0 = puVar8;
      local_c8 = puVar8;
      local_a0 = puVar8;
      local_78 = puVar8;
      local_50 = puVar8;
      strings::Substitute_abi_cxx11_
                ((strings *)local_1d0,
                 "Field number $0 has already been used in \"$1\" by field \"$2\".",
                 (SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,(SubstituteArg *)&local_168
                 ,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118,(SubstituteArg *)&local_f0
                 ,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78,
                 (SubstituteArg *)&local_50);
      AddError(this,uVar9,param_2,1,(strings *)local_1d0);
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 4);
      local_1b8 = (char *)FastInt32ToBuffer(*(int *)(param_1 + 0x14),acStack_1b0);
      local_1b4 = strlen(local_1b8);
      local_190 = (char *)**(undefined4 **)(*(int *)(param_1 + 0x24) + 4);
      local_18c = (*(undefined4 **)(*(int *)(param_1 + 0x24) + 4))[1];
      local_168 = *(undefined4 **)puVar7[1];
      local_164 = ((undefined4 *)puVar7[1])[1];
      local_118 = (undefined4 *)0x0;
      local_140 = (undefined4 *)0x0;
      local_13c = 0xffffffff;
      local_f0 = (undefined4 *)0x0;
      local_c8 = (undefined4 *)0x0;
      local_a0 = (undefined4 *)0x0;
      local_78 = (undefined4 *)0x0;
      local_50 = (undefined4 *)0x0;
      local_114 = 0xffffffff;
      local_ec = -1;
      local_c4 = -1;
      local_9c = 0xffffffff;
      local_74 = -1;
      local_4c = 0xffffffff;
      strings::Substitute_abi_cxx11_
                ((strings *)local_1d0,
                 "Extension number $0 has already been used in \"$1\" by extension \"$2\".",
                 (SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,(SubstituteArg *)&local_168
                 ,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118,(SubstituteArg *)&local_f0
                 ,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78,
                 (SubstituteArg *)&local_50);
      AddError(this,uVar9,param_2,1,(strings *)local_1d0);
    }
    if (local_1d0[0] != auStack_1c8) {
      operator_delete(local_1d0[0]);
      FVar2 = param_1[0x20];
      goto joined_r0x0006c7e2;
    }
  }
  FVar2 = param_1[0x20];
joined_r0x0006c7e2:
  if (FVar2 != (FieldDescriptor)0x0) {
    DescriptorPool::Tables::AddExtension(*(Tables **)(this + 4),param_1);
  }
  FileDescriptorTables::AddFieldByStylizedNames(*(FileDescriptorTables **)(this + 0x38),param_1);
  return;
}
