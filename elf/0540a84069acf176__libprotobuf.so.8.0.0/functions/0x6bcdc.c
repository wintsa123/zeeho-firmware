// 功能：实现 ValidateMapKey：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorBuilder::ValidateMapKey、std::__cxx11::string::_M_construct<char_const*>、AddError、std::__cxx11::string::_M_construct<char*>、std::__throw_length_error，使用字符串 "Could not find field type."，并访问全局量 …
// 名称：ValidateMapKey
// 地址：0x6bcdc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::ValidateMapKey(google::protobuf::FieldDescriptor*,
   google::protobuf::FieldDescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::ValidateMapKey
          (DescriptorBuilder *this,FieldDescriptor *param_1,FieldDescriptorProto *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int local_90;
  int local_8c;
  undefined4 *local_88;
  int local_84;
  undefined4 auStack_80 [4];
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

  if (*(int *)(param_1 + 0x1c) == 3) {
    if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_1 + 0x18) * 4) == 10) {
      iVar3 = *(int *)(param_1 + 0x2c);
      if (iVar3 == 0) {
        local_40 = &local_38;
        uVar4 = *(undefined4 *)(param_1 + 4);
        std::__cxx11::string::_M_construct<char_const*>(&local_40,"Could not find field type.","");
        AddError(this,uVar4,param_2,2,&local_40);
      }
      else {
        puVar5 = *(uint **)(*(int *)(param_1 + 0x38) + 0x28);
        iVar2 = **(int **)(iVar3 + 4);
        local_58 = &local_50;
        std::__cxx11::string::_M_construct<char*>
                  (&local_58,iVar2,(*(int **)(iVar3 + 4))[1] + iVar2,0);
        if (local_54 == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_58,0xa533c);
        puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,*puVar5);
        puVar6 = puVar1 + 2;
        if ((undefined4 *)*puVar1 == puVar6) {
          local_38 = *puVar6;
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
        *puVar1 = puVar6;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
        FUN_0006b6b8(&local_90,this,puVar5,&local_40,0,0);
        if (local_40 != &local_38) {
          operator_delete(local_40);
        }
        if (local_58 != &local_50) {
          operator_delete(local_58);
        }
        if ((local_90 == 0) || (*(char *)(local_8c + 0x20) != '\0')) {
          uVar4 = *(undefined4 *)(param_1 + 4);
          std::operator+((char *)&local_88,(string *)"Could not find field named \"");
          if (0x3fffffffU - local_84 < 0xb) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,0xa1404);
          puVar6 = puVar1 + 2;
          if ((undefined4 *)*puVar1 == puVar6) {
            local_68 = *puVar6;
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
          puVar5 = *(uint **)(iVar3 + 4);
          *puVar1 = puVar6;
          puVar1[1] = 0;
          puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,*puVar5);
          puVar6 = puVar1 + 2;
          if ((undefined4 *)*puVar1 == puVar6) {
            local_50 = *puVar6;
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
          *puVar1 = puVar6;
          if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
          puVar6 = puVar1 + 2;
          if ((undefined4 *)*puVar1 == puVar6) {
            local_38 = *puVar6;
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
          *puVar1 = puVar6;
          puVar1[1] = 0;
          *(undefined1 *)(puVar1 + 2) = 0;
          AddError(this,uVar4,param_2,2,&local_40);
          if (local_40 != &local_38) {
            operator_delete(local_40);
          }
          if (local_58 != &local_50) {
            operator_delete(local_58);
          }
          if (local_70 != &local_68) {
            operator_delete(local_70);
          }
          if (local_88 == auStack_80) {
            return;
          }
          goto LAB_0006be3a;
        }
        if (*(int *)(local_8c + 0x1c) == 3) {
          uVar4 = *(undefined4 *)(param_1 + 4);
          local_40 = &local_38;
          std::__cxx11::string::_M_construct<char_const*>
                    (&local_40,"map_key must not name a repeated field.","",0);
          AddError(this,uVar4,param_2,2,&local_40);
        }
        else {
          if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(local_8c + 0x18) * 4) != 10) {
            *(int *)(param_1 + 0x34) = local_8c;
            return;
          }
          uVar4 = *(undefined4 *)(param_1 + 4);
          local_40 = &local_38;
          std::__cxx11::string::_M_construct<char_const*>
                    (&local_40,"map key must name a scalar or string field.","",0);
          AddError(this,uVar4,param_2,2,&local_40);
        }
      }
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 4);
      local_40 = &local_38;
      std::__cxx11::string::_M_construct<char_const*>
                (&local_40,"map type is only allowed for fields with a message type.","",0);
      AddError(this,uVar4,param_2,2,&local_40);
    }
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 4);
    local_40 = &local_38;
    std::__cxx11::string::_M_construct<char_const*>
              (&local_40,"map type is only allowed for repeated fields.","",0);
    AddError(this,uVar4,param_2,2,&local_40);
  }
  local_88 = local_40;
  if (local_40 == &local_38) {
    return;
  }
LAB_0006be3a:
  operator_delete(local_88);
  return;
}
