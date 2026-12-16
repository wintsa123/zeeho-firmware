// 功能：实现 GenerateDescriptorInitializer：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::EnumGenerator::GenerateDescriptorInitializer、std::tuple<std::__cxx11::string&&>,std::tuple<>>、std::__cxx11::string::_M_assign、operator_delete、SUB43，操作全局量 DAT_00072560、LAB_00040d2c…
// 名称：GenerateDescriptorInitializer
// 地址：0x40b84
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EnumGenerator::GenerateDescriptorInitializer(google::protobuf::io::Printer*,
   int) */

void google::protobuf::compiler::cpp::EnumGenerator::GenerateDescriptorInitializer
               (Printer *param_1,int param_2)

{
  int iVar1;
  cpp *__dest;
  int iVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  size_t sVar5;
  undefined4 uVar6;
  uint uVar7;
  _Rb_tree_node *p_Var8;
  undefined1 auStack_74 [4];
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_70 [4];
  undefined4 local_6c;
  _Rb_tree_node *local_68;
  _Rb_tree_node *local_64;
  _Rb_tree_node *local_60;
  undefined4 local_5c;
  cpp *local_58;
  size_t local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  _Rb_tree_node *local_40;
  size_t local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;

  local_38._0_1_ = (_Rb_tree_node)0x63;
  local_38._1_1_ = 'l';
  local_38._2_1_ = 'a';
  local_38._3_1_ = 's';
  local_34._0_1_ = 's';
  local_34._1_1_ = 'n';
  local_34._2_1_ = 'a';
  local_34._3_1_ = 'm';
  local_30 = 0x65;
  local_6c = 0;
  local_68 = (_Rb_tree_node *)0x0;
  local_5c = 0;
  local_2f = 0;
  local_3c = 9;
  local_64 = (_Rb_tree_node *)&local_6c;
  local_60 = (_Rb_tree_node *)&local_6c;
  local_58 = (cpp *)&local_40;
  local_40 = (_Rb_tree_node *)&local_38;
  iVar1 = std::
          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                    (a_Stack_70,(_Rb_tree_node *)&local_6c,&DAT_00072560,(_Rb_tree_node *)&local_58,
                     auStack_74);
  std::__cxx11::string::_M_assign((string *)(iVar1 + 0x28));
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (_Rb_tree_node *)&local_38;
  local_3c = 5;
  local_34._1_3_ = SUB43(local_34,1) & 0xffff00;
  local_38._0_1_ = (_Rb_tree_node)0x69;
  local_38._1_1_ = 'n';
  local_38._2_1_ = 'd';
  local_38._3_1_ = 'e';
  local_34 = CONCAT31(local_34._1_3_,0x78);
  p_Var4 = (_Rb_tree_node *)&local_6c;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_00040d2c:
    local_58 = (cpp *)&local_40;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var4,&DAT_00072560,(_Rb_tree_node *)&local_58,auStack_74);
  }
  else {
    p_Var3 = local_68;
    do {
      uVar7 = *(uint *)(p_Var3 + 0x14);
      if (uVar7 < 6) {
        if (uVar7 != 0) {
          iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(_Rb_tree_node *)&local_38,uVar7);
          goto joined_r0x00040c44;
        }
LAB_00040c22:
        iVar1 = uVar7 - 5;
      }
      else {
        iVar1 = memcmp(*(void **)(p_Var3 + 0x10),(_Rb_tree_node *)&local_38,5);
joined_r0x00040c44:
        if (iVar1 == 0) goto LAB_00040c22;
      }
      if (iVar1 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var4 == (_Rb_tree_node *)&local_6c) goto LAB_00040d2c;
    uVar7 = *(uint *)(p_Var4 + 0x14);
    if (uVar7 < 5) {
      if (uVar7 != 0) {
        sVar5 = uVar7;
        goto LAB_00040c6a;
      }
LAB_00040c72:
      iVar1 = 5 - uVar7;
    }
    else {
      sVar5 = 5;
LAB_00040c6a:
      iVar1 = memcmp((_Rb_tree_node *)&local_38,*(void **)(p_Var4 + 0x10),sVar5);
      if (iVar1 == 0) goto LAB_00040c72;
    }
    if (iVar1 < 0) goto LAB_00040d2c;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_58);
  __dest = *(cpp **)(p_Var4 + 0x28);
  if (local_58 == (cpp *)&local_50) {
    if (local_54 != 0) {
      if (local_54 == 1) {
        *__dest = local_50._0_1_;
        __dest = *(cpp **)(p_Var4 + 0x28);
      }
      else {
        memcpy(__dest,(cpp *)&local_50,local_54);
        __dest = *(cpp **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_54;
    __dest[local_54] = (cpp)0x0;
  }
  else {
    *(cpp **)(p_Var4 + 0x28) = local_58;
    if (__dest == (cpp *)(p_Var4 + 0x30)) {
      *(size_t *)(p_Var4 + 0x2c) = local_54;
      *(undefined4 *)(p_Var4 + 0x30) = local_50;
    }
    else {
      *(size_t *)(p_Var4 + 0x2c) = local_54;
      uVar6 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_50;
      if (__dest != (cpp *)0x0) {
        local_58 = __dest;
        local_50 = uVar6;
        goto LAB_00040cac;
      }
    }
    local_58 = (cpp *)&local_50;
  }
LAB_00040cac:
  local_54 = 0;
  *local_58 = (cpp)0x0;
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  iVar1 = *(int *)param_1;
  if (*(int *)(iVar1 + 0xc) == 0) {
    google::protobuf::io::Printer::Print((map *)param_2,(char *)a_Stack_70);
    goto LAB_00040de6;
  }
  local_54 = 6;
  local_58 = (cpp *)&local_50;
  local_4a = 0;
  local_50._0_1_ = (cpp)0x70;
  local_50._1_1_ = 'a';
  local_50._2_1_ = 'r';
  local_50._3_1_ = 'e';
  local_4c = 0x746e;
  p_Var4 = (_Rb_tree_node *)&local_6c;
  if (local_68 == (_Rb_tree_node *)0x0) {
LAB_00040dfc:
    local_40 = (_Rb_tree_node *)&local_58;
    p_Var4 = (_Rb_tree_node *)
             std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                       (a_Stack_70,p_Var4,&DAT_00072560,(cpp *)&local_40,auStack_74);
    iVar1 = *(int *)param_1;
  }
  else {
    p_Var3 = local_68;
    do {
      uVar7 = *(uint *)(p_Var3 + 0x14);
      if (uVar7 < 7) {
        if (uVar7 != 0) {
          iVar2 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_50,uVar7);
          goto joined_r0x00040d28;
        }
LAB_00040d06:
        iVar2 = uVar7 - 6;
      }
      else {
        iVar2 = memcmp(*(void **)(p_Var3 + 0x10),(cpp *)&local_50,6);
joined_r0x00040d28:
        if (iVar2 == 0) goto LAB_00040d06;
      }
      if (iVar2 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var3 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node **)(p_Var3 + 8);
        p_Var4 = p_Var3;
      }
      p_Var3 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node *)0x0);
    if (p_Var4 == (_Rb_tree_node *)&local_6c) goto LAB_00040dfc;
    uVar7 = *(uint *)(p_Var4 + 0x14);
    if (uVar7 < 6) {
      if (uVar7 != 0) {
        sVar5 = uVar7;
        goto LAB_00040d80;
      }
LAB_00040df4:
      iVar2 = 6 - uVar7;
    }
    else {
      sVar5 = 6;
LAB_00040d80:
      iVar2 = memcmp((cpp *)&local_50,*(void **)(p_Var4 + 0x10),sVar5);
      if (iVar2 == 0) goto LAB_00040df4;
    }
    if (iVar2 < 0) goto LAB_00040dfc;
  }
  ClassName_abi_cxx11_((cpp *)&local_40,*(Descriptor **)(iVar1 + 0xc),false);
  p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
  if (local_40 == (_Rb_tree_node *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *p_Var3 = local_38._0_1_;
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
      else {
        memcpy(p_Var3,(_Rb_tree_node *)&local_38,local_3c);
        p_Var3 = *(_Rb_tree_node **)(p_Var4 + 0x28);
      }
    }
    *(size_t *)(p_Var4 + 0x2c) = local_3c;
    p_Var3[local_3c] = (_Rb_tree_node)0x0;
  }
  else {
    *(_Rb_tree_node **)(p_Var4 + 0x28) = local_40;
    if (p_Var3 == p_Var4 + 0x30) {
      *(size_t *)(p_Var4 + 0x2c) = local_3c;
      *(undefined4 *)(p_Var4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(p_Var4 + 0x2c) = local_3c;
      uVar6 = *(undefined4 *)(p_Var4 + 0x30);
      *(undefined4 *)(p_Var4 + 0x30) = local_38;
      if (p_Var3 != (_Rb_tree_node *)0x0) {
        local_40 = p_Var3;
        local_38 = uVar6;
        goto LAB_00040dc0;
      }
    }
    local_40 = (_Rb_tree_node *)&local_38;
  }
LAB_00040dc0:
  local_3c = 0;
  *local_40 = (_Rb_tree_node)0x0;
  if (local_40 != (_Rb_tree_node *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  google::protobuf::io::Printer::Print((map *)param_2,(char *)a_Stack_70);
LAB_00040de6:
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase(a_Stack_70,local_68);
  return;
}
