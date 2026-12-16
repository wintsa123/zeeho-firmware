// 功能：实现 GenerateRegistration：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ExtensionGenerator::GenerateRegistration、std::tuple<std::__cxx11::string&&>,std::tuple<>>、ClassName_abi_cxx11_、memcpy、operator_delete，使用字符串 "d_ty"，并访问全局量 DAT_00073ca8，根据条件分支处理。
// 名称：GenerateRegistration
// 地址：0x42b54
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ExtensionGenerator::GenerateRegistration(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::ExtensionGenerator::GenerateRegistration
          (ExtensionGenerator *this,Printer *param_1)

{
  int iVar1;
  undefined4 *__dest;
  cpp *__dest_00;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *p_Var3;
  size_t sVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  _Rb_tree_node *p_Var8;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_88 [4];
  undefined4 local_84;
  _Rb_tree_node *local_80;
  _Rb_tree_node *local_7c;
  _Rb_tree_node *local_78;
  undefined4 local_74;
  undefined4 *local_70;
  size_t local_6c;
  undefined4 local_68 [4];
  cpp *local_58;
  size_t local_54;
  undefined4 local_50;
  char acStack_4c [4];
  undefined2 local_48;
  undefined1 local_46;
  _Rb_tree_node *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined4 local_34;
  ushort local_30;
  undefined1 local_2e;
  undefined1 local_2d;

  local_38._0_1_ = (_Rb_tree_node)0x65;
  local_38._1_1_ = 'x';
  local_38._2_1_ = 't';
  local_38._3_1_ = 'e';
  local_34._0_1_ = 'n';
  local_34._1_1_ = 'd';
  local_34._2_1_ = 'e';
  local_34._3_1_ = 'e';
  local_84 = 0;
  local_80 = (_Rb_tree_node *)0x0;
  local_74 = 0;
  local_30 = local_30 & 0xff00;
  local_3c = 8;
  local_7c = (_Rb_tree_node *)&local_84;
  local_78 = (_Rb_tree_node *)&local_84;
  local_58 = (cpp *)&local_40;
  local_40 = (_Rb_tree_node *)&local_38;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (a_Stack_88,(_Rb_tree_node *)&local_84,&DAT_00073ca8,(_Rb_tree_node *)&local_58,
                     (cpp *)&local_70);
  ClassName_abi_cxx11_((cpp *)&local_70,*(Descriptor **)(*(int *)this + 0x24),true);
  __dest = *(undefined4 **)(iVar1 + 0x28);
  if (local_70 == local_68) {
    if (local_6c != 0) {
      if (local_6c == 1) {
        *(undefined1 *)__dest = (undefined1)local_68[0];
        __dest = *(undefined4 **)(iVar1 + 0x28);
      }
      else {
        memcpy(__dest,local_68,local_6c);
        __dest = *(undefined4 **)(iVar1 + 0x28);
      }
    }
    *(size_t *)(iVar1 + 0x2c) = local_6c;
    *(undefined1 *)((int)__dest + local_6c) = 0;
  }
  else {
    *(undefined4 **)(iVar1 + 0x28) = local_70;
    if (__dest == (undefined4 *)(iVar1 + 0x30)) {
      *(size_t *)(iVar1 + 0x2c) = local_6c;
      *(undefined4 *)(iVar1 + 0x30) = local_68[0];
    }
    else {
      *(size_t *)(iVar1 + 0x2c) = local_6c;
      uVar5 = *(undefined4 *)(iVar1 + 0x30);
      *(undefined4 *)(iVar1 + 0x30) = local_68[0];
      if (__dest != (undefined4 *)0x0) {
        local_70 = __dest;
        local_68[0] = uVar5;
        goto LAB_00042bec;
      }
    }
    local_70 = local_68;
  }
LAB_00042bec:
  local_6c = 0;
  *(undefined1 *)local_70 = 0;
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_3c = 6;
  local_34._2_2_ = SUB42(local_34,2) & 0xff00;
  local_38._0_1_ = (_Rb_tree_node)0x6e;
  local_38._1_1_ = 'u';
  local_38._2_1_ = 'm';
  local_38._3_1_ = 'b';
  local_34 = CONCAT22(local_34._2_2_,0x7265);
  p_Var3 = (_Rb_tree_node *)&local_84;
  p_Var2 = local_80;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00042ff6:
    local_58 = (cpp *)&local_40;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var3,&DAT_00073ca8,(_Rb_tree_node *)&local_58,(cpp *)&local_70)
    ;
  }
  else {
    do {
      uVar7 = *(uint *)(p_Var2 + 0x14);
      if (uVar7 < 7) {
        if (uVar7 != 0) {
          iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar7);
          goto joined_r0x00042c54;
        }
LAB_00042c32:
        iVar1 = uVar7 - 6;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,6);
joined_r0x00042c54:
        if (iVar1 == 0) goto LAB_00042c32;
      }
      if (iVar1 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var3 = p_Var2;
      }
      p_Var2 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_00042ff6;
    uVar7 = *(uint *)(p_Var3 + 0x14);
    if (uVar7 < 6) {
      if (uVar7 != 0) {
        sVar4 = uVar7;
        goto LAB_00042c8a;
      }
LAB_00042c92:
      iVar1 = 6 - uVar7;
    }
    else {
      sVar4 = 6;
LAB_00042c8a:
      iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
      if (iVar1 == 0) goto LAB_00042c92;
    }
    if (iVar1 < 0) goto LAB_00042ff6;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_58);
  __dest_00 = *(cpp **)(p_Var3 + 0x28);
  if (local_58 == (cpp *)&local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *__dest_00 = local_50._0_1_;
        __dest_00 = *(cpp **)(p_Var3 + 0x28);
      }
      else {
        memcpy(__dest_00,(cpp *)&local_50,local_54);
        __dest_00 = *(cpp **)(p_Var3 + 0x28);
      }
    }
    *(size_t *)(p_Var3 + 0x2c) = local_54;
    __dest_00[local_54] = (cpp)0x0;
  }
  else {
    *(cpp **)(p_Var3 + 0x28) = local_58;
    if (__dest_00 == (cpp *)(p_Var3 + 0x30)) {
      *(size_t *)(p_Var3 + 0x2c) = local_54;
      *(undefined4 *)(p_Var3 + 0x30) = local_50;
    }
    else {
      *(size_t *)(p_Var3 + 0x2c) = local_54;
      uVar5 = *(undefined4 *)(p_Var3 + 0x30);
      *(undefined4 *)(p_Var3 + 0x30) = local_50;
      if (__dest_00 != (cpp *)0x0) {
        local_58 = __dest_00;
        local_50 = uVar5;
        goto LAB_00042cd6;
      }
    }
    local_58 = (cpp *)&local_50;
  }
LAB_00042cd6:
  local_54 = 0;
  *local_58 = (cpp)0x0;
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_58 = (cpp *)&local_50;
  local_50._0_1_ = (cpp)0x66;
  local_50._1_1_ = 'i';
  local_50._2_1_ = 'e';
  local_50._3_1_ = 'l';
  builtin_strncpy(acStack_4c,"d_ty",4);
  local_48 = 0x6570;
  local_46 = 0;
  local_54 = 10;
  p_Var3 = (_Rb_tree_node *)&local_84;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00042fdc:
    local_40 = (_Rb_tree_node *)&local_58;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var3,&DAT_00073ca8,(cpp *)&local_40,(cpp *)&local_70);
  }
  else {
    p_Var2 = local_80;
    do {
      uVar7 = *(uint *)(p_Var2 + 0x14);
      if (uVar7 < 0xb) {
        if (uVar7 != 0) {
          iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(cpp *)&local_50,uVar7);
          goto joined_r0x00042d4a;
        }
LAB_00042d26:
        iVar1 = uVar7 - 10;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(cpp *)&local_50,10);
joined_r0x00042d4a:
        if (iVar1 == 0) goto LAB_00042d26;
      }
      if (iVar1 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var3 = p_Var2;
      }
      p_Var2 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_00042fdc;
    uVar7 = *(uint *)(p_Var3 + 0x14);
    if (uVar7 < 10) {
      if (uVar7 != 0) {
        sVar4 = uVar7;
        goto LAB_00042d78;
      }
LAB_00042d80:
      iVar1 = 10 - uVar7;
    }
    else {
      sVar4 = 10;
LAB_00042d78:
      iVar1 = memcmp((cpp *)&local_50,*(void **)(p_Var3 + 0x10),sVar4);
      if (iVar1 == 0) goto LAB_00042d80;
    }
    if (iVar1 < 0) goto LAB_00042fdc;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
  p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
  if (local_40 == (_Rb_tree_node *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *p_Var2 = local_38._0_1_;
        p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      }
      else {
        memcpy(p_Var2,(_Rb_tree_node *)&local_38,local_3c);
        p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0x28);
      }
    }
    *(size_t *)(p_Var3 + 0x2c) = local_3c;
    p_Var2[local_3c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var3 + 0x28) = local_40;
    if (p_Var2 == p_Var3 + 0x30) {
      *(size_t *)(p_Var3 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var3 + 0x30) = local_38;
    }
    else {
      *(size_t *)(p_Var3 + 0x2c) = local_3c;
      uVar5 = *(undefined4 *)(p_Var3 + 0x30);
      *(undefined4 *)(p_Var3 + 0x30) = local_38;
      if (p_Var2 != (_Rb_tree_node *)0x0) {
        local_40 = p_Var2;
        local_38 = uVar5;
        goto LAB_00042dc0;
      }
    }
    local_40 = (_Rb_tree_node *)&local_38;
  }
LAB_00042dc0:
  local_3c = 0;
  *local_40 = (_Rb_tree_node)0x0;
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_38._0_1_ = (_Rb_tree_node)0x69;
  local_38._1_1_ = 's';
  local_38._2_1_ = '_';
  local_38._3_1_ = 'r';
  local_34._0_1_ = 'e';
  local_34._1_1_ = 'p';
  local_34._2_1_ = 'e';
  local_34._3_1_ = 'a';
  local_30 = 0x6574;
  local_2e = 100;
  local_2d = 0;
  local_3c = 0xb;
  p_Var2 = local_80;
  p_Var3 = (_Rb_tree_node *)&local_84;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00042fac:
    local_58 = (cpp *)&local_40;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var3,&DAT_00073ca8,(_Rb_tree_node *)&local_58,(cpp *)&local_70)
    ;
    p_Var2 = p_Var3 + 0x28;
    if (*(int *)(*(int *)this + 0x1c) != 3) goto LAB_00042e7a;
LAB_00042fd4:
    pcVar6 = "true";
  }
  else {
    do {
      uVar7 = *(uint *)(p_Var2 + 0x14);
      if (uVar7 < 0xc) {
        if (uVar7 != 0) {
          iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar7);
          goto joined_r0x00042e30;
        }
LAB_00042e0c:
        iVar1 = uVar7 - 0xb;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,0xb);
joined_r0x00042e30:
        if (iVar1 == 0) goto LAB_00042e0c;
      }
      if (iVar1 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var3 = p_Var2;
      }
      p_Var2 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_00042fac;
    uVar7 = *(uint *)(p_Var3 + 0x14);
    if (uVar7 < 0xb) {
      if (uVar7 != 0) {
        sVar4 = uVar7;
        goto LAB_00042e58;
      }
LAB_00042e60:
      iVar1 = 0xb - uVar7;
    }
    else {
      sVar4 = 0xb;
LAB_00042e58:
      iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
      if (iVar1 == 0) goto LAB_00042e60;
    }
    if (iVar1 < 0) goto LAB_00042fac;
    p_Var2 = p_Var3 + 0x28;
    if (*(int *)(*(int *)this + 0x1c) == 3) goto LAB_00042fd4;
LAB_00042e7a:
    pcVar6 = "false";
  }
  std::__cxx11::string::_M_replace((uint)p_Var2,0,*(char **)(p_Var3 + 0x2c),(uint)pcVar6);
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_38._0_1_ = (_Rb_tree_node)0x69;
  local_38._1_1_ = 's';
  local_38._2_1_ = '_';
  local_38._3_1_ = 'p';
  local_34._0_1_ = 'a';
  local_34._1_1_ = 'c';
  local_34._2_1_ = 'k';
  local_34._3_1_ = 'e';
  local_30 = 100;
  local_3c = 9;
  p_Var2 = local_80;
  p_Var3 = (_Rb_tree_node *)&local_84;
  if (local_80 == (_Rb_tree_node *)0x0) {
LAB_00042f72:
    local_58 = (cpp *)&local_40;
    p_Var3 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_88,p_Var3,&DAT_00073ca8,(_Rb_tree_node *)&local_58,(cpp *)&local_70)
    ;
    iVar1 = *(int *)this;
    p_Var2 = p_Var3 + 0x28;
    if (*(int *)(iVar1 + 0x1c) != 3) goto LAB_00042f26;
LAB_00042f98:
    if (*(char *)(*(int *)(iVar1 + 0x38) + 0x24) == '\0') {
      pcVar6 = "false";
    }
    else {
      pcVar6 = "true";
    }
  }
  else {
    do {
      uVar7 = *(uint *)(p_Var2 + 0x14);
      if (uVar7 < 10) {
        if (uVar7 != 0) {
          iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,uVar7);
          goto joined_r0x00042ee2;
        }
LAB_00042ebe:
        iVar1 = uVar7 - 9;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var2 + 0x10),(_Rb_tree_node *)&local_38,9);
joined_r0x00042ee2:
        if (iVar1 == 0) goto LAB_00042ebe;
      }
      if (iVar1 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var2 + 8);
        p_Var3 = p_Var2;
      }
      p_Var2 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var3 == (_Rb_tree_node *)&local_84) goto LAB_00042f72;
    uVar7 = *(uint *)(p_Var3 + 0x14);
    if (uVar7 < 9) {
      if (uVar7 != 0) {
        sVar4 = uVar7;
        goto LAB_00042f08;
      }
LAB_00042f10:
      iVar1 = 9 - uVar7;
    }
    else {
      sVar4 = 9;
LAB_00042f08:
      iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var3 + 0x10),sVar4);
      if (iVar1 == 0) goto LAB_00042f10;
    }
    if (iVar1 < 0) goto LAB_00042f72;
    iVar1 = *(int *)this;
    p_Var2 = p_Var3 + 0x28;
    if (*(int *)(iVar1 + 0x1c) == 3) goto LAB_00042f98;
LAB_00042f26:
    pcVar6 = "false";
  }
  std::__cxx11::string::_M_replace((uint)p_Var2,0,*(char **)(p_Var3 + 0x2c),(uint)pcVar6);
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  if ((&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(*(int *)this + 0x18)] == 8) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
    ClassName_abi_cxx11_((cpp *)&local_40,*(EnumDescriptor **)(*(int *)this + 0x30),true);
    google::protobuf::io::Printer::Print((char *)param_1,"  &$type$_IsValid);\n",(string *)0x86f6c);
  }
  else {
    if ((&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(*(int *)this + 0x18)] != 10) {
      google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
      goto LAB_00042f64;
    }
    google::protobuf::io::Printer::Print((map *)param_1,(char *)a_Stack_88);
    ClassName_abi_cxx11_((cpp *)&local_40,*(Descriptor **)(*(int *)this + 0x2c),true);
    google::protobuf::io::Printer::Print
              ((char *)param_1,"  &$type$::default_instance());\n",(string *)0x86f6c);
  }
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
LAB_00042f64:
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_88,local_80);
  return;
}
