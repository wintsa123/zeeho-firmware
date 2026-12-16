// 功能：实现 GenerateStaticVariableInitializers：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::GenerateStaticVariableInitializers、std::__cxx11::string::_M_construct<char_const*>、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、FUN_0005bbd0，使用字…
// 名称：GenerateStaticVariableInitializers
// 地址：0x5cabc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateStaticVariableInitializers(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateStaticVariableInitializers
          (MessageGenerator *this,Printer *param_1)

{
  size_t sVar1;
  _Rb_tree_node *p_Var2;
  FieldDescriptor *pFVar3;
  java *pjVar4;
  _Rb_tree_node *p_Var5;
  undefined4 uVar6;
  size_t __n;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  _Rb_tree_node *p_Var11;
  uint uVar12;
  _Rb_tree_node *p_Var13;
  bool bVar14;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_b4;
  FieldDescriptor *local_b0;
  java *local_ac;
  _Rb_tree_node **local_a8;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_a0 [4];
  undefined4 local_9c;
  _Rb_tree_node *local_98;
  _Rb_tree_node *local_94;
  _Rb_tree_node *local_90;
  undefined4 local_8c;
  _Rb_tree_node *local_88;
  size_t local_84;
  undefined4 local_80 [4];
  _Rb_tree_node *local_70;
  size_t local_6c;
  undefined4 local_68 [4];
  FieldDescriptor *local_58;
  size_t local_54;
  undefined4 local_50 [4];
  java *local_40;
  uint local_3c;
  undefined4 local_38 [5];

  iVar7 = *(int *)this;
  if (*(int *)(*(int *)(*(int *)(iVar7 + 8) + 0x44) + 0x28) == 3) goto LAB_0005cad2;
  p_Var13 = (_Rb_tree_node *)&local_9c;
  local_9c = 0;
  local_98 = (_Rb_tree_node *)0x0;
  local_8c = 0;
  local_94 = p_Var13;
  local_90 = p_Var13;
  local_40 = (java *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((FieldDescriptor *)&local_40,"identifier","",0);
  uVar12 = local_3c;
  pjVar4 = local_40;
  p_Var5 = p_Var13;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0005cf74:
    local_58 = (FieldDescriptor *)&local_40;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_a0,p_Var5,&DAT_00083918,&local_58,&local_70);
  }
  else {
    p_Var2 = local_98;
    do {
      uVar8 = *(uint *)(p_Var2 + 0x14);
      uVar9 = uVar8;
      if (uVar12 <= uVar8) {
        uVar9 = uVar12;
      }
      if ((uVar9 == 0) || (iVar7 = memcmp(*(void **)(p_Var2 + 0x10),pjVar4,uVar9), iVar7 == 0)) {
        iVar7 = uVar8 - uVar12;
      }
      if (iVar7 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var5 = p_Var2;
      }
      p_Var2 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var5 == p_Var13) goto LAB_0005cf74;
    uVar8 = *(uint *)(p_Var5 + 0x14);
    uVar9 = uVar12;
    if (uVar8 <= uVar12) {
      uVar9 = uVar8;
    }
    if ((uVar9 == 0) || (iVar7 = memcmp(pjVar4,*(void **)(p_Var5 + 0x10),uVar9), iVar7 == 0)) {
      if ((int)(uVar12 - uVar8) < 0) goto LAB_0005cf74;
    }
    else if (iVar7 < 0) goto LAB_0005cf74;
  }
  local_b4 = a_Stack_a0;
  FUN_0005bbd0(&local_88,*(undefined4 *)this);
  p_Var2 = *(_Rb_tree_node **)(p_Var5 + 0x28);
  if (local_88 == (_Rb_tree_node *)local_80) {
    if (local_84 != 0) {
      if (local_84 == 1) {
        *p_Var2 = local_80[0]._0_1_;
        p_Var2 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
      else {
        memcpy(p_Var2,(_Rb_tree_node *)local_80,local_84);
        p_Var2 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
    }
    *(size_t *)(p_Var5 + 0x2c) = local_84;
    p_Var2[local_84] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var5 + 0x28) = local_88;
    *(size_t *)(p_Var5 + 0x2c) = local_84;
    if (p_Var2 == p_Var5 + 0x30) {
      *(undefined4 *)(p_Var5 + 0x30) = local_80[0];
    }
    else {
      uVar6 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_80[0];
      if (p_Var2 != (_Rb_tree_node *)0x0) {
        local_88 = p_Var2;
        local_80[0] = uVar6;
        goto LAB_0005cbfa;
      }
    }
    local_88 = (_Rb_tree_node *)local_80;
  }
LAB_0005cbfa:
  local_84 = 0;
  *local_88 = (_Rb_tree_node)0x0;
  if (local_88 != (_Rb_tree_node *)local_80) {
    operator_delete(local_88);
  }
  if (local_40 != (java *)local_38) {
    operator_delete(local_40);
  }
  local_40 = (java *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((FieldDescriptor *)&local_40,"index","",0);
  uVar12 = local_3c;
  pjVar4 = local_40;
  p_Var5 = p_Var13;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0005cf36:
    local_58 = (FieldDescriptor *)&local_40;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (local_b4,p_Var5,&DAT_00083918,&local_58,&local_70);
  }
  else {
    p_Var2 = local_98;
    do {
      uVar8 = *(uint *)(p_Var2 + 0x14);
      uVar9 = uVar8;
      if (uVar12 <= uVar8) {
        uVar9 = uVar12;
      }
      if ((uVar9 == 0) || (iVar7 = memcmp(*(void **)(p_Var2 + 0x10),pjVar4,uVar9), iVar7 == 0)) {
        iVar7 = uVar8 - uVar12;
      }
      if (iVar7 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var5 = p_Var2;
      }
      p_Var2 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var5 == p_Var13) goto LAB_0005cf36;
    uVar8 = *(uint *)(p_Var5 + 0x14);
    uVar9 = uVar12;
    if (uVar8 <= uVar12) {
      uVar9 = uVar8;
    }
    if ((uVar9 == 0) || (iVar7 = memcmp(pjVar4,*(void **)(p_Var5 + 0x10),uVar9), iVar7 == 0)) {
      iVar7 = uVar12 - uVar8;
    }
    if (iVar7 < 0) goto LAB_0005cf36;
  }
  local_a8 = &local_70;
  google::protobuf::SimpleItoa_abi_cxx11_((int)local_a8);
  p_Var2 = *(_Rb_tree_node **)(p_Var5 + 0x28);
  if (local_70 == (_Rb_tree_node *)local_68) {
    if (local_6c != 0) {
      if (local_6c == 1) {
        *p_Var2 = local_68[0]._0_1_;
        p_Var2 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
      else {
        memcpy(p_Var2,(_Rb_tree_node *)local_68,local_6c);
        p_Var2 = *(_Rb_tree_node **)(p_Var5 + 0x28);
      }
    }
    *(size_t *)(p_Var5 + 0x2c) = local_6c;
    p_Var2[local_6c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var5 + 0x28) = local_70;
    if (p_Var2 == p_Var5 + 0x30) {
      *(size_t *)(p_Var5 + 0x2c) = local_6c;
      *(undefined4 *)(p_Var5 + 0x30) = local_68[0];
    }
    else {
      *(size_t *)(p_Var5 + 0x2c) = local_6c;
      uVar6 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_68[0];
      if (p_Var2 != (_Rb_tree_node *)0x0) {
        local_70 = p_Var2;
        local_68[0] = uVar6;
        goto LAB_0005ccf2;
      }
    }
    local_70 = (_Rb_tree_node *)local_68;
  }
LAB_0005ccf2:
  local_6c = 0;
  *local_70 = (_Rb_tree_node)0x0;
  if (local_70 != (_Rb_tree_node *)local_68) {
    operator_delete(local_70);
  }
  if (local_40 != (java *)local_38) {
    operator_delete(local_40);
  }
  local_40 = (java *)local_38;
  std::__cxx11::string::_M_construct<char_const*>((FieldDescriptor *)&local_40,"classname","",0);
  uVar12 = local_3c;
  pjVar4 = local_40;
  p_Var5 = p_Var13;
  if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0005cf0c:
    local_58 = (FieldDescriptor *)&local_40;
    p_Var5 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (local_b4,p_Var5,&DAT_00083918,&local_58,local_a8);
  }
  else {
    p_Var2 = local_98;
    do {
      uVar8 = *(uint *)(p_Var2 + 0x14);
      uVar9 = uVar8;
      if (uVar12 <= uVar8) {
        uVar9 = uVar12;
      }
      if ((uVar9 == 0) || (iVar7 = memcmp(*(void **)(p_Var2 + 0x10),pjVar4,uVar9), iVar7 == 0)) {
        iVar7 = uVar8 - uVar12;
      }
      if (iVar7 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var5 = p_Var2;
      }
      p_Var2 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var5 == p_Var13) goto LAB_0005cf0c;
    uVar8 = *(uint *)(p_Var5 + 0x14);
    uVar9 = uVar12;
    if (uVar8 <= uVar12) {
      uVar9 = uVar8;
    }
    if ((uVar9 == 0) || (iVar7 = memcmp(pjVar4,*(void **)(p_Var5 + 0x10),uVar9), iVar7 == 0)) {
      if ((int)(uVar12 - uVar8) < 0) goto LAB_0005cf0c;
    }
    else if (iVar7 < 0) goto LAB_0005cf0c;
  }
  local_ac = (java *)&local_58;
  ClassName_abi_cxx11_(local_ac,*(Descriptor **)this);
  pFVar3 = *(FieldDescriptor **)(p_Var5 + 0x28);
  if (local_58 == (FieldDescriptor *)local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *pFVar3 = local_50[0]._0_1_;
        pFVar3 = *(FieldDescriptor **)(p_Var5 + 0x28);
      }
      else {
        memcpy(pFVar3,(FieldDescriptor *)local_50,local_54);
        pFVar3 = *(FieldDescriptor **)(p_Var5 + 0x28);
      }
    }
    *(size_t *)(p_Var5 + 0x2c) = local_54;
    pFVar3[local_54] = (FieldDescriptor)0x0;
  }
  else {
    *(FieldDescriptor **)(p_Var5 + 0x28) = local_58;
    if (pFVar3 == (FieldDescriptor *)(p_Var5 + 0x30)) {
      *(size_t *)(p_Var5 + 0x2c) = local_54;
      *(undefined4 *)(p_Var5 + 0x30) = local_50[0];
    }
    else {
      *(size_t *)(p_Var5 + 0x2c) = local_54;
      uVar6 = *(undefined4 *)(p_Var5 + 0x30);
      *(undefined4 *)(p_Var5 + 0x30) = local_50[0];
      if (pFVar3 != (FieldDescriptor *)0x0) {
        local_58 = pFVar3;
        local_50[0] = uVar6;
        goto LAB_0005cde0;
      }
    }
    local_58 = (FieldDescriptor *)local_50;
  }
LAB_0005cde0:
  local_b0 = (FieldDescriptor *)local_50;
  local_54 = 0;
  *local_58 = (FieldDescriptor)0x0;
  if (local_58 != local_b0) {
    operator_delete(local_58);
  }
  if (local_40 != (java *)local_38) {
    operator_delete(local_40);
  }
  if (*(int *)(*(int *)this + 0xc) == 0) {
LAB_0005cf90:
    google::protobuf::io::Printer::Print((map *)param_1,(char *)local_b4);
  }
  else {
    local_58 = local_b0;
    std::__cxx11::string::_M_construct<char_const*>(local_ac,"parent","",0);
    sVar1 = local_54;
    pFVar3 = local_58;
    if (local_98 == (_Rb_tree_node *)0x0) {
LAB_0005d068:
      local_40 = local_ac;
      p_Var5 = (_Rb_tree_node *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (local_b4,p_Var13,&DAT_00083918,(FieldDescriptor *)&local_40,local_a8);
    }
    else {
      p_Var2 = local_98;
      p_Var5 = p_Var13;
      do {
        uVar9 = *(uint *)(p_Var2 + 0x14);
        uVar12 = uVar9;
        if (sVar1 <= uVar9) {
          uVar12 = sVar1;
        }
        if ((uVar12 == 0) || (iVar7 = memcmp(*(void **)(p_Var2 + 0x10),pFVar3,uVar12), iVar7 == 0))
        {
          iVar7 = uVar9 - sVar1;
        }
        if (iVar7 < 0) {
          p_Var11 = *(_Rb_tree_node **)(p_Var2 + 0xc);
        }
        else {
          p_Var11 = *(_Rb_tree_node **)(p_Var2 + 8);
          p_Var5 = p_Var2;
        }
        p_Var2 = p_Var11;
      } while (p_Var11 != (_Rb_tree_node *)0x0);
      bVar14 = p_Var5 == p_Var13;
      p_Var13 = p_Var5;
      if (bVar14) goto LAB_0005d068;
      uVar12 = *(uint *)(p_Var5 + 0x14);
      __n = sVar1;
      if (uVar12 <= sVar1) {
        __n = uVar12;
      }
      if ((__n == 0) || (iVar7 = memcmp(pFVar3,*(void **)(p_Var5 + 0x10),__n), iVar7 == 0)) {
        iVar7 = sVar1 - uVar12;
      }
      if (iVar7 < 0) goto LAB_0005d068;
    }
    FUN_0005bbd0((FieldDescriptor *)&local_40,*(undefined4 *)(*(int *)this + 0xc));
    pjVar4 = *(java **)(p_Var5 + 0x28);
    if (local_40 == (java *)local_38) {
      if (local_3c != 0) {
        if (local_3c == 1) {
          *pjVar4 = local_38[0]._0_1_;
          pjVar4 = *(java **)(p_Var5 + 0x28);
        }
        else {
          memcpy(pjVar4,(java *)local_38,local_3c);
          pjVar4 = *(java **)(p_Var5 + 0x28);
        }
      }
      *(uint *)(p_Var5 + 0x2c) = local_3c;
      pjVar4[local_3c] = (java)0x0;
    }
    else {
      *(java **)(p_Var5 + 0x28) = local_40;
      if (pjVar4 == (java *)(p_Var5 + 0x30)) {
        *(uint *)(p_Var5 + 0x2c) = local_3c;
        *(undefined4 *)(p_Var5 + 0x30) = local_38[0];
      }
      else {
        *(uint *)(p_Var5 + 0x2c) = local_3c;
        uVar6 = *(undefined4 *)(p_Var5 + 0x30);
        *(undefined4 *)(p_Var5 + 0x30) = local_38[0];
        if (pjVar4 != (java *)0x0) {
          local_40 = pjVar4;
          local_38[0] = uVar6;
          goto LAB_0005ceca;
        }
      }
      local_40 = (java *)local_38;
    }
LAB_0005ceca:
    local_3c = 0;
    *local_40 = (java)0x0;
    if (local_40 != (java *)local_38) {
      operator_delete(local_40);
    }
    if (local_58 != local_b0) {
      operator_delete(local_58);
    }
    if (*(int *)(*(int *)this + 0xc) == 0) goto LAB_0005cf90;
    google::protobuf::io::Printer::Print((map *)param_1,(char *)local_b4);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)local_b4);
  if (0 < *(int *)(*(int *)this + 0x18)) {
    iVar7 = 0;
    do {
      UnderscoresToCapitalizedCamelCase_abi_cxx11_((FieldDescriptor *)&local_40);
      google::protobuf::io::Printer::Print((char *)param_1,"\"$field_name$\", ",(string *)0x81d7c);
      if (local_40 != (java *)local_38) {
        operator_delete(local_40);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(*(int *)this + 0x18));
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(local_b4,local_98);
  iVar7 = *(int *)this;
LAB_0005cad2:
  if (0 < *(int *)(iVar7 + 0x20)) {
    iVar10 = 0;
    do {
      MessageGenerator((MessageGenerator *)&local_40,
                       (Descriptor *)(*(int *)(iVar7 + 0x24) + iVar10 * 0x40));
      GenerateStaticVariableInitializers((MessageGenerator *)&local_40,param_1);
      iVar10 = iVar10 + 1;
      ~MessageGenerator((MessageGenerator *)&local_40);
      iVar7 = *(int *)this;
    } while (iVar10 < *(int *)(iVar7 + 0x20));
  }
  return;
}
