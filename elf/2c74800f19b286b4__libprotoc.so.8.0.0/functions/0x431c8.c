// 功能：实现 GenerateDefinition：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ExtensionGenerator::GenerateDefinition、ClassName_abi_cxx11_、std::__throw_length_error、std::__cxx11::string::_M_append、operator_delete，使用字符串 "basic_string::append"，并访问全局量 LAB_00043df8，根据条件分支处理。
// 名称：GenerateDefinition
// 地址：0x431c8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ExtensionGenerator::GenerateDefinition(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::ExtensionGenerator::GenerateDefinition
          (ExtensionGenerator *this,Printer *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  size_t sVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  _Rb_tree_node *p_Var11;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *unaff_r8;
  _Rb_tree_node *unaff_r10;
  _Rb_tree_node *local_104;
  uint *local_fc;
  undefined1 *local_f8;
  uint *local_e8;
  uint local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 *local_d0 [2];
  undefined1 auStack_c8 [16];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_b8 [4];
  undefined4 local_b4;
  _Rb_tree_node *local_b0;
  _Rb_tree_node *local_ac;
  _Rb_tree_node *p_Stack_a8;
  undefined4 local_a4;
  undefined4 *local_a0;
  size_t local_9c;
  undefined4 local_98 [4];
  _Rb_tree_node *local_88;
  size_t local_84;
  undefined4 local_80 [4];
  _Rb_tree_node *local_70;
  size_t local_6c;
  undefined4 local_68 [4];
  _Rb_tree_node *local_58;
  size_t local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  undefined1 local_49;
  _Rb_tree_node *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c;
  undefined1 local_2b;

  puVar8 = *(undefined4 **)this;
  if ((Descriptor *)puVar8[10] == (Descriptor *)0x0) {
    puVar4 = &local_e0;
    local_e0 = local_e0 & 0xffffff00;
    local_e8 = puVar4;
  }
  else {
    ClassName_abi_cxx11_((cpp *)&local_40,(Descriptor *)puVar8[10],false);
    if (0x3fffffff - local_3c < 2) {
      std::__throw_length_error("basic_string::append");
      goto LAB_00043df8;
    }
    puVar8 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_40,0x7a1c0);
    local_e8 = &local_e0;
    puVar4 = puVar8 + 2;
    if ((uint *)*puVar8 == puVar4) {
      local_e0 = *puVar4;
      uStack_dc = puVar8[3];
      uStack_d8 = puVar8[4];
      uStack_d4 = puVar8[5];
    }
    else {
      local_e0 = puVar8[2];
      local_e8 = (uint *)*puVar8;
    }
    iVar3 = puVar8[1];
    *(undefined1 *)(puVar8 + 2) = 0;
    *puVar8 = puVar4;
    puVar8[1] = 0;
    if (local_40 != (_Rb_tree_node *)&local_38) {
      operator_delete(local_40);
    }
    puVar8 = *(undefined4 **)this;
    puVar4 = (uint *)(iVar3 + (int)local_e8);
  }
  local_fc = &local_e0;
  local_f8 = auStack_c8;
  puVar9 = (uint *)*puVar8;
  local_d0[0] = local_f8;
  std::__cxx11::string::_M_construct<char*>((string *)local_d0,local_e8,puVar4,0);
  std::__cxx11::string::_M_append((char *)local_d0,*puVar9);
  unaff_r8 = a_Stack_b8;
  local_38._0_1_ = (_Rb_tree_node)0x65;
  local_38._1_1_ = 'x';
  local_38._2_1_ = 't';
  local_38._3_1_ = 'e';
  local_34._0_1_ = 'n';
  local_34._1_1_ = 'd';
  local_34._2_1_ = 'e';
  local_34._3_1_ = 'e';
  local_b4 = 0;
  local_b0 = (_Rb_tree_node *)0x0;
  local_a4 = 0;
  local_30 = local_30 & 0xffffff00;
  local_3c = 8;
  local_ac = (_Rb_tree_node *)&local_b4;
  p_Stack_a8 = (_Rb_tree_node *)&local_b4;
  local_58 = (_Rb_tree_node *)&local_40;
  local_40 = (_Rb_tree_node *)&local_38;
  iVar3 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (unaff_r8,(_Rb_tree_node *)&local_b4,&DAT_00073ca8,(string *)&local_58,
                     (cpp *)&local_70);
  ClassName_abi_cxx11_((cpp *)&local_a0,*(Descriptor **)(*(int *)this + 0x24),true);
  puVar8 = *(undefined4 **)(iVar3 + 0x28);
  if (local_a0 == local_98) {
    if (local_9c != 0) {
      if (local_9c == 1) {
        *(undefined1 *)puVar8 = (undefined1)local_98[0];
        puVar8 = *(undefined4 **)(iVar3 + 0x28);
      }
      else {
        memcpy(puVar8,local_98,local_9c);
        puVar8 = *(undefined4 **)(iVar3 + 0x28);
      }
    }
    *(size_t *)(iVar3 + 0x2c) = local_9c;
    *(undefined1 *)((int)puVar8 + local_9c) = 0;
  }
  else {
    *(undefined4 **)(iVar3 + 0x28) = local_a0;
    *(size_t *)(iVar3 + 0x2c) = local_9c;
    if (puVar8 == (undefined4 *)(iVar3 + 0x30)) {
      *(undefined4 *)(iVar3 + 0x30) = local_98[0];
    }
    else {
      uVar5 = *(undefined4 *)(iVar3 + 0x30);
      *(undefined4 *)(iVar3 + 0x30) = local_98[0];
      if (puVar8 != (undefined4 *)0x0) {
        local_a0 = puVar8;
        local_98[0] = uVar5;
        goto LAB_000432fc;
      }
    }
    local_a0 = local_98;
  }
LAB_000432fc:
  local_9c = 0;
  *(undefined1 *)local_a0 = 0;
  if (local_a0 != local_98) {
    operator_delete(local_a0);
  }
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_38._0_1_ = (_Rb_tree_node)0x74;
  local_38._1_1_ = 'y';
  local_38._2_1_ = 'p';
  local_38._3_1_ = 'e';
  local_34._0_1_ = '_';
  local_34._1_1_ = 't';
  local_34._2_1_ = 'r';
  local_34._3_1_ = 'a';
  local_3c = 0xb;
  local_30 = 0x737469;
  p_Var1 = local_b0;
  p_Var2 = (_Rb_tree_node *)&local_b4;
  if (local_b0 == (_Rb_tree_node *)0x0) {
LAB_0004397e:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (unaff_r8,p_Var2,&DAT_00073ca8,(string *)&local_58,(cpp *)&local_70);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var1 + 0x14);
      if (uVar10 < 0xc) {
        if (uVar10 != 0) {
          iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,uVar10);
          goto joined_r0x00043370;
        }
LAB_0004334c:
        iVar3 = uVar10 - 0xb;
      }
      else {
        iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,0xb);
joined_r0x00043370:
        if (iVar3 == 0) goto LAB_0004334c;
      }
      if (iVar3 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 8);
        p_Var2 = p_Var1;
      }
      p_Var1 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var2 == (_Rb_tree_node *)&local_b4) goto LAB_0004397e;
    uVar10 = *(uint *)(p_Var2 + 0x14);
    if (uVar10 < 0xb) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_000433a4;
      }
LAB_000433ac:
      iVar3 = 0xb - uVar10;
    }
    else {
      sVar6 = 0xb;
LAB_000433a4:
      iVar3 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var2 + 0x10),sVar6);
      if (iVar3 == 0) goto LAB_000433ac;
    }
    if (iVar3 < 0) goto LAB_0004397e;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var2 + 0x28));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_38 = 0x656d616e;
  local_3c = 4;
  local_34 = local_34 & 0xffffff00;
  p_Var1 = local_b0;
  p_Var2 = (_Rb_tree_node *)&local_b4;
  if (local_b0 == (_Rb_tree_node *)0x0) {
LAB_00043962:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (unaff_r8,p_Var2,&DAT_00073ca8,(string *)&local_58,(cpp *)&local_70);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var1 + 0x14);
      if (uVar10 < 5) {
        if (uVar10 != 0) {
          iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,uVar10);
          goto joined_r0x00043412;
        }
LAB_000433f0:
        iVar3 = uVar10 - 4;
      }
      else {
        iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,4);
joined_r0x00043412:
        if (iVar3 == 0) goto LAB_000433f0;
      }
      if (iVar3 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 8);
        p_Var2 = p_Var1;
      }
      p_Var1 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var2 == (_Rb_tree_node *)&local_b4) goto LAB_00043962;
    uVar10 = *(uint *)(p_Var2 + 0x14);
    if (uVar10 < 4) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_0004343a;
      }
LAB_00043442:
      iVar3 = 4 - uVar10;
    }
    else {
      sVar6 = 4;
LAB_0004343a:
      iVar3 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var2 + 0x10),sVar6);
      if (iVar3 == 0) goto LAB_00043442;
    }
    if (iVar3 < 0) goto LAB_00043962;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var2 + 0x28));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_38._0_1_ = (_Rb_tree_node)0x63;
  local_38._1_1_ = 'o';
  local_38._2_1_ = 'n';
  local_38._3_1_ = 's';
  local_34._0_1_ = 't';
  local_34._1_1_ = 'a';
  local_34._2_1_ = 'n';
  local_34._3_1_ = 't';
  local_30._0_1_ = '_';
  local_30._1_1_ = 'n';
  local_30._2_1_ = 'a';
  local_30._3_1_ = 'm';
  local_2c = 0x65;
  local_3c = 0xd;
  local_2b = 0;
  p_Var2 = (_Rb_tree_node *)&local_b4;
  if (local_b0 == (_Rb_tree_node *)0x0) {
LAB_00043946:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (unaff_r8,p_Var2,&DAT_00073ca8,(string *)&local_58,(cpp *)&local_70);
  }
  else {
    p_Var1 = local_b0;
    do {
      uVar10 = *(uint *)(p_Var1 + 0x14);
      if (uVar10 < 0xe) {
        if (uVar10 != 0) {
          iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,uVar10);
          goto joined_r0x000434bc;
        }
LAB_00043498:
        iVar3 = uVar10 - 0xd;
      }
      else {
        iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,0xd);
joined_r0x000434bc:
        if (iVar3 == 0) goto LAB_00043498;
      }
      if (iVar3 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 8);
        p_Var2 = p_Var1;
      }
      p_Var1 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var2 == (_Rb_tree_node *)&local_b4) goto LAB_00043946;
    uVar10 = *(uint *)(p_Var2 + 0x14);
    if (uVar10 < 0xd) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_000434e8;
      }
LAB_000434f0:
      iVar3 = 0xd - uVar10;
    }
    else {
      sVar6 = 0xd;
LAB_000434e8:
      iVar3 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var2 + 0x10),sVar6);
      if (iVar3 == 0) goto LAB_000434f0;
    }
    if (iVar3 < 0) goto LAB_00043946;
  }
  FieldConstantName_abi_cxx11_((cpp *)&local_88,*(FieldDescriptor **)this);
  p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
  if (local_88 == (_Rb_tree_node *)local_80) {
    if (local_84 != 0) {
      if (local_84 == 1) {
        *p_Var1 = local_80[0]._0_1_;
        p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      }
      else {
        memcpy(p_Var1,(_Rb_tree_node *)local_80,local_84);
        p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      }
    }
    *(size_t *)(p_Var2 + 0x2c) = local_84;
    p_Var1[local_84] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var2 + 0x28) = local_88;
    if (p_Var1 == p_Var2 + 0x30) {
      *(size_t *)(p_Var2 + 0x2c) = local_84;
      *(undefined4 *)(p_Var2 + 0x30) = local_80[0];
    }
    else {
      *(size_t *)(p_Var2 + 0x2c) = local_84;
      uVar5 = *(undefined4 *)(p_Var2 + 0x30);
      *(undefined4 *)(p_Var2 + 0x30) = local_80[0];
      if (p_Var1 != (_Rb_tree_node *)0x0) {
        local_88 = p_Var1;
        local_80[0] = uVar5;
        goto LAB_00043534;
      }
    }
    local_88 = (_Rb_tree_node *)local_80;
  }
LAB_00043534:
  local_84 = 0;
  *local_88 = (_Rb_tree_node)0x0;
  if (local_88 != (_Rb_tree_node *)local_80) {
    operator_delete(local_88);
  }
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_3c = 7;
  local_38._0_1_ = (_Rb_tree_node)0x64;
  local_38._1_1_ = 'e';
  local_38._2_1_ = 'f';
  local_38._3_1_ = 'a';
  local_34 = 0x746c75;
  p_Var2 = (_Rb_tree_node *)&local_b4;
  if (local_b0 == (_Rb_tree_node *)0x0) {
LAB_0004392a:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (unaff_r8,p_Var2,&DAT_00073ca8,(string *)&local_58,(cpp *)&local_70);
  }
  else {
    p_Var1 = local_b0;
    do {
      uVar10 = *(uint *)(p_Var1 + 0x14);
      if (uVar10 < 8) {
        if (uVar10 != 0) {
          iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,uVar10);
          goto joined_r0x000435aa;
        }
LAB_00043588:
        iVar3 = uVar10 - 7;
      }
      else {
        iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,7);
joined_r0x000435aa:
        if (iVar3 == 0) goto LAB_00043588;
      }
      if (iVar3 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 8);
        p_Var2 = p_Var1;
      }
      p_Var1 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var2 == (_Rb_tree_node *)&local_b4) goto LAB_0004392a;
    uVar10 = *(uint *)(p_Var2 + 0x14);
    if (uVar10 < 7) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_000435d6;
      }
LAB_000435de:
      iVar3 = 7 - uVar10;
    }
    else {
      sVar6 = 7;
LAB_000435d6:
      iVar3 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var2 + 0x10),sVar6);
      if (iVar3 == 0) goto LAB_000435de;
    }
    if (iVar3 < 0) goto LAB_0004392a;
  }
  DefaultValue_abi_cxx11_((cpp *)&local_70,*(FieldDescriptor **)this);
  p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
  if (local_70 == (_Rb_tree_node *)local_68) {
    if (local_6c != 0) {
      if (local_6c == 1) {
        *p_Var1 = local_68[0]._0_1_;
        p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      }
      else {
        memcpy(p_Var1,(_Rb_tree_node *)local_68,local_6c);
        p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      }
    }
    *(size_t *)(p_Var2 + 0x2c) = local_6c;
    p_Var1[local_6c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var2 + 0x28) = local_70;
    if (p_Var1 == p_Var2 + 0x30) {
      *(size_t *)(p_Var2 + 0x2c) = local_6c;
      *(undefined4 *)(p_Var2 + 0x30) = local_68[0];
    }
    else {
      *(size_t *)(p_Var2 + 0x2c) = local_6c;
      uVar5 = *(undefined4 *)(p_Var2 + 0x30);
      *(undefined4 *)(p_Var2 + 0x30) = local_68[0];
      if (p_Var1 != (_Rb_tree_node *)0x0) {
        local_70 = p_Var1;
        local_68[0] = uVar5;
        goto LAB_0004361e;
      }
    }
    local_70 = (_Rb_tree_node *)local_68;
  }
LAB_0004361e:
  local_104 = (_Rb_tree_node *)local_68;
  local_6c = 0;
  *local_70 = (_Rb_tree_node)0x0;
  if (local_70 != local_104) {
    operator_delete(local_70);
  }
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_38._0_1_ = (_Rb_tree_node)0x66;
  local_38._1_1_ = 'i';
  local_38._2_1_ = 'e';
  local_38._3_1_ = 'l';
  local_34._0_1_ = 'd';
  local_34._1_1_ = '_';
  local_34._2_1_ = 't';
  local_34._3_1_ = 'y';
  local_30 = CONCAT13(local_30._3_1_,0x6570);
  local_3c = 10;
  p_Var2 = (_Rb_tree_node *)&local_b4;
  if (local_b0 == (_Rb_tree_node *)0x0) {
LAB_0004390e:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (unaff_r8,p_Var2,&DAT_00073ca8,(string *)&local_58,(cpp *)&local_70);
  }
  else {
    p_Var1 = local_b0;
    do {
      uVar10 = *(uint *)(p_Var1 + 0x14);
      if (uVar10 < 0xb) {
        if (uVar10 != 0) {
          iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,uVar10);
          goto joined_r0x00043694;
        }
LAB_00043670:
        iVar3 = uVar10 - 10;
      }
      else {
        iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,10);
joined_r0x00043694:
        if (iVar3 == 0) goto LAB_00043670;
      }
      if (iVar3 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 8);
        p_Var2 = p_Var1;
      }
      p_Var1 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var2 == (_Rb_tree_node *)&local_b4) goto LAB_0004390e;
    uVar10 = *(uint *)(p_Var2 + 0x14);
    if (uVar10 < 10) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_000436c0;
      }
LAB_000436c8:
      iVar3 = 10 - uVar10;
    }
    else {
      sVar6 = 10;
LAB_000436c0:
      iVar3 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var2 + 0x10),sVar6);
      if (iVar3 == 0) goto LAB_000436c8;
    }
    if (iVar3 < 0) goto LAB_0004390e;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_58);
  p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
  if (local_58 == (_Rb_tree_node *)&local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *p_Var1 = local_50._0_1_;
        p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      }
      else {
        memcpy(p_Var1,(_Rb_tree_node *)&local_50,local_54);
        p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      }
    }
    *(size_t *)(p_Var2 + 0x2c) = local_54;
    p_Var1[local_54] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var2 + 0x28) = local_58;
    if (p_Var1 == p_Var2 + 0x30) {
      *(size_t *)(p_Var2 + 0x2c) = local_54;
      *(undefined4 *)(p_Var2 + 0x30) = local_50;
    }
    else {
      *(size_t *)(p_Var2 + 0x2c) = local_54;
      uVar5 = *(undefined4 *)(p_Var2 + 0x30);
      *(undefined4 *)(p_Var2 + 0x30) = local_50;
      if (p_Var1 != (_Rb_tree_node *)0x0) {
        local_58 = p_Var1;
        local_50 = uVar5;
        goto LAB_0004370a;
      }
    }
    local_58 = (_Rb_tree_node *)&local_50;
  }
LAB_0004370a:
  unaff_r10 = (_Rb_tree_node *)&local_50;
  local_54 = 0;
  *local_58 = (_Rb_tree_node)0x0;
  if (local_58 != unaff_r10) {
    operator_delete(local_58);
  }
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_3c = 6;
  local_34._2_2_ = SUB42(local_34,2) & 0xff00;
  local_38._0_1_ = (_Rb_tree_node)0x70;
  local_38._1_1_ = 'a';
  local_38._2_1_ = 'c';
  local_38._3_1_ = 'k';
  local_34 = CONCAT22(local_34._2_2_,0x6465);
  p_Var1 = local_b0;
  p_Var2 = (_Rb_tree_node *)&local_b4;
  if (local_b0 == (_Rb_tree_node *)0x0) {
LAB_000438f2:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (unaff_r8,p_Var2,&DAT_00073ca8,(string *)&local_58,(cpp *)&local_70);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var1 + 0x14);
      if (uVar10 < 7) {
        if (uVar10 != 0) {
          iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,uVar10);
          goto joined_r0x00043774;
        }
LAB_00043752:
        iVar3 = uVar10 - 6;
      }
      else {
        iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,6);
joined_r0x00043774:
        if (iVar3 == 0) goto LAB_00043752;
      }
      if (iVar3 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 8);
        p_Var2 = p_Var1;
      }
      p_Var1 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var2 == (_Rb_tree_node *)&local_b4) goto LAB_000438f2;
    uVar10 = *(uint *)(p_Var2 + 0x14);
    if (uVar10 < 6) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_0004379e;
      }
LAB_000437a6:
      iVar3 = 6 - uVar10;
    }
    else {
      sVar6 = 6;
LAB_0004379e:
      iVar3 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var2 + 0x10),sVar6);
      if (iVar3 == 0) goto LAB_000437a6;
    }
    if (iVar3 < 0) goto LAB_000438f2;
  }
  if (*(char *)(*(int *)(*(int *)this + 0x38) + 0x24) == '\0') {
    pcVar7 = "false";
  }
  else {
    pcVar7 = "true";
  }
  std::__cxx11::string::_M_replace((uint)(p_Var2 + 0x28),0,*(char **)(p_Var2 + 0x2c),(uint)pcVar7);
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_3c = 5;
  local_34._1_3_ = (uint3)(local_34 >> 8) & 0xffff00;
  local_38._0_1_ = (_Rb_tree_node)0x73;
  local_38._1_1_ = 'c';
  local_38._2_1_ = 'o';
  local_38._3_1_ = 'p';
  local_34._0_1_ = 'e';
  p_Var1 = local_b0;
  p_Var2 = (_Rb_tree_node *)&local_b4;
  if (local_b0 == (_Rb_tree_node *)0x0) {
LAB_000438d6:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (unaff_r8,p_Var2,&DAT_00073ca8,(string *)&local_58,(cpp *)&local_70);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var1 + 0x14);
      if (uVar10 < 6) {
        if (uVar10 != 0) {
          iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,uVar10);
          goto joined_r0x0004382e;
        }
LAB_0004380c:
        iVar3 = uVar10 - 5;
      }
      else {
        iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,5);
joined_r0x0004382e:
        if (iVar3 == 0) goto LAB_0004380c;
      }
      if (iVar3 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 8);
        p_Var2 = p_Var1;
      }
      p_Var1 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var2 == (_Rb_tree_node *)&local_b4) goto LAB_000438d6;
    uVar10 = *(uint *)(p_Var2 + 0x14);
    if (uVar10 < 5) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_00043856;
      }
LAB_0004385e:
      iVar3 = 5 - uVar10;
    }
    else {
      sVar6 = 5;
LAB_00043856:
      iVar3 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var2 + 0x10),sVar6);
      if (iVar3 == 0) goto LAB_0004385e;
    }
    if (iVar3 < 0) goto LAB_000438d6;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var2 + 0x28));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  iVar3 = *(int *)this;
  if ((&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(iVar3 + 0x18)] != 9) goto LAB_00043890;
  local_3c = 1;
  local_54 = 2;
  local_50 = CONCAT13(local_50._3_1_,0x3a3a);
  local_38 = CONCAT22(local_38._2_2_,0x5f);
  local_58 = unaff_r10;
  local_40 = (_Rb_tree_node *)&local_38;
  google::protobuf::StringReplace
            ((string *)&local_70,(string *)local_d0,(string *)&local_58,
             SUB41((_Rb_tree_node *)&local_40,0));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != unaff_r10) {
    operator_delete(local_58);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_38._0_1_ = (_Rb_tree_node)0x67;
  local_38._1_1_ = 'l';
  local_38._2_1_ = 'o';
  local_38._3_1_ = 'b';
  local_34._0_1_ = 'a';
  local_34._1_1_ = 'l';
  local_34._2_1_ = '_';
  local_34._3_1_ = 'n';
  local_3c = 0xb;
  local_30 = 0x656d61;
  p_Var1 = local_b0;
  p_Var2 = (_Rb_tree_node *)&local_b4;
  if (local_b0 == (_Rb_tree_node *)0x0) {
LAB_00043b74:
    local_58 = (_Rb_tree_node *)&local_40;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (unaff_r8,p_Var2,&DAT_00073ca8,(string *)&local_58,(cpp *)&local_88);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var1 + 0x14);
      if (uVar10 < 0xc) {
        if (uVar10 != 0) {
          iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,uVar10);
          goto joined_r0x00043b4a;
        }
LAB_00043b26:
        iVar3 = uVar10 - 0xb;
      }
      else {
        iVar3 = memcmp(*(void **)(p_Var1 + 0x10),(_Rb_tree_node *)&local_38,0xb);
joined_r0x00043b4a:
        if (iVar3 == 0) goto LAB_00043b26;
      }
      if (iVar3 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 8);
        p_Var2 = p_Var1;
      }
      p_Var1 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var2 == (_Rb_tree_node *)&local_b4) goto LAB_00043b74;
    uVar10 = *(uint *)(p_Var2 + 0x14);
    if (uVar10 < 0xb) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_00043b64;
      }
LAB_00043b6c:
      iVar3 = 0xb - uVar10;
    }
    else {
      sVar6 = 0xb;
LAB_00043b64:
      iVar3 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var2 + 0x10),sVar6);
      if (iVar3 == 0) goto LAB_00043b6c;
    }
    if (iVar3 < 0) goto LAB_00043b74;
  }
  std::__cxx11::string::_M_assign((string *)(p_Var2 + 0x28));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)unaff_r8);
  local_58 = unaff_r10;
  local_54 = 7;
  local_49 = 0;
  local_50._0_1_ = (_Rb_tree_node)0x64;
  local_50._1_1_ = 'e';
  local_50._2_1_ = 'f';
  local_50._3_1_ = 'a';
  local_4c = 0x6c75;
  local_4a = 0x74;
  p_Var1 = local_b0;
  p_Var2 = (_Rb_tree_node *)&local_b4;
  if (local_b0 == (_Rb_tree_node *)0x0) {
LAB_00043ce2:
    local_40 = (_Rb_tree_node *)&local_58;
    p_Var2 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (unaff_r8,p_Var2,&DAT_00073ca8,(_Rb_tree_node *)&local_40,(cpp *)&local_88);
  }
  else {
    do {
      uVar10 = *(uint *)(p_Var1 + 0x14);
      if (uVar10 < 8) {
        if (uVar10 != 0) {
          iVar3 = memcmp(*(void **)(p_Var1 + 0x10),unaff_r10,uVar10);
          goto joined_r0x00043c04;
        }
LAB_00043be2:
        iVar3 = uVar10 - 7;
      }
      else {
        iVar3 = memcmp(*(void **)(p_Var1 + 0x10),unaff_r10,7);
joined_r0x00043c04:
        if (iVar3 == 0) goto LAB_00043be2;
      }
      if (iVar3 < 0) {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 0xc);
      }
      else {
        p_Var11 = *(_Rb_tree_node **)(p_Var1 + 8);
        p_Var2 = p_Var1;
      }
      p_Var1 = p_Var11;
    } while (p_Var11 != (_Rb_tree_node *)0x0);
    if (p_Var2 == (_Rb_tree_node *)&local_b4) goto LAB_00043ce2;
    uVar10 = *(uint *)(p_Var2 + 0x14);
    if (uVar10 < 7) {
      if (uVar10 != 0) {
        sVar6 = uVar10;
        goto LAB_00043c3a;
      }
LAB_00043c42:
      iVar3 = 7 - uVar10;
    }
    else {
      sVar6 = 7;
LAB_00043c3a:
      iVar3 = memcmp(unaff_r10,*(void **)(p_Var2 + 0x10),sVar6);
      if (iVar3 == 0) goto LAB_00043c42;
    }
    if (iVar3 < 0) goto LAB_00043ce2;
  }
  local_40 = (_Rb_tree_node *)&local_38;
  std::__cxx11::string::_M_construct<char*>
            ((_Rb_tree_node *)&local_40,local_70,local_70 + local_6c,0);
  if (0x3fffffff - local_3c < 8) {
LAB_00043df8:
    std::__throw_length_error("basic_string::append");
    if (local_58 != unaff_r10) {
      operator_delete(local_58);
    }
    if (local_70 != local_104) {
      operator_delete(local_70);
    }
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::_M_erase(unaff_r8,local_b0);
    if (local_d0[0] != local_f8) {
      operator_delete(local_d0[0]);
    }
    if (local_e8 != local_fc) {
      operator_delete(local_e8);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  std::__cxx11::string::_M_append((char *)&local_40,0x73ac4);
  p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
  if (local_40 == (_Rb_tree_node *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *p_Var1 = local_38._0_1_;
        p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      }
      else {
        memcpy(p_Var1,(_Rb_tree_node *)&local_38,local_3c);
        p_Var1 = *(_Rb_tree_node **)(p_Var2 + 0x28);
      }
    }
    *(size_t *)(p_Var2 + 0x2c) = local_3c;
    p_Var1[local_3c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var2 + 0x28) = local_40;
    if (p_Var1 == p_Var2 + 0x30) {
      *(size_t *)(p_Var2 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var2 + 0x30) = local_38;
    }
    else {
      *(size_t *)(p_Var2 + 0x2c) = local_3c;
      uVar5 = *(undefined4 *)(p_Var2 + 0x30);
      *(undefined4 *)(p_Var2 + 0x30) = local_38;
      if (p_Var1 != (_Rb_tree_node *)0x0) {
        local_40 = p_Var1;
        local_38 = uVar5;
        goto LAB_00043ca8;
      }
    }
    local_40 = (_Rb_tree_node *)&local_38;
  }
LAB_00043ca8:
  local_3c = 0;
  *local_40 = (_Rb_tree_node)0x0;
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != unaff_r10) {
    operator_delete(local_58);
  }
  if (local_70 != local_104) {
    operator_delete(local_70);
  }
  iVar3 = *(int *)this;
LAB_00043890:
  if (*(int *)(iVar3 + 0x28) != 0) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)unaff_r8);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)unaff_r8);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(unaff_r8,local_b0);
  if (local_d0[0] != local_f8) {
    operator_delete(local_d0[0]);
  }
  if (local_e8 != local_fc) {
    operator_delete(local_e8);
  }
  return;
}
